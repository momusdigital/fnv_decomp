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
#include "../../../include/BSSimpleArray.h"
#include "../../../include/Tile.h"
#include "../../../include/MemoryManager.h"
#include "../../../include/InventoryChanges.h"
#include "../../../include/ListBoxBase.h"
#include "../../../include/SL.h"
#include "../../../include/TESBoundObject.h"
#include "../../../include/TESFullName.h"
#include "../../../include/Menu.h"


// src/fallout/interface/listbox_ob1_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /GF /Ob1 (unit src/fallout/interface/listbox.cpp lists /MT /Od /Oy- /GS /EHsc /Gy /GF). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/fallout/interface/listbox.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/listbox.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
struct G2
{
    void AddHead(int**);
};
extern G2 g_kInterfaceGlobalList;
void AddToHeadList(int* arg);
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool bClear);
};
extern int BSSimpleArray_PAVSpecialBookTextItem_SPECIALBookMenu_vtable;
struct DestroySpecialBookTextItemArray_Class : ConstructNavMeshArray_GlobalObject
{
    void DestroySpecialBookTextItemArray();
};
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
void __cdecl _Deallocate(void*);
struct Destroy_Class
{
    void __thiscall DestroyListBoxRemovingAll_Class();
    void* __thiscall Destroy(unsigned int flags);
};
struct ListBox_TESChallenge_Class
{
    void ListBox_TESChallenge_Destruct();
};
void _Deallocate(void* p);
struct ScalarDeletingDestructor_Class_007a61f0
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
struct InitializeListBoxItem_Class_007a62e0
{
    int a;
    int b;
    char c;
    InitializeListBoxItem_Class_007a62e0* __thiscall InitializeListBoxItem(int param2, int* param3);
};
struct RecursiveLock;
struct NiAVObject;
struct NiNode;
struct TileShaderProperty;
struct MenuValueDescriptor;
struct BGSSaveLoadFileEntry;
// Exe 0x00a09130: unit-local ListBox view; declarations and layout are preserved.
struct ListboxSelectionCallView
{
    bool SetSelection(Tile* apItem, int apSelect);
    bool SetSelection_Thunk(Tile* apSelectItem);
};
struct ScalarDeletingDestructor_Class_007d8e80
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
void __fastcall ListBox_StartMenu_Option(void*);
void __cdecl _Deallocate(void*);
struct ScalarDeletingDestructor_Class_007d8eb0
{
    void __thiscall ListBox_BGSSaveLoadFileEntry_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl _Deallocate(void*);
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
extern "C" char str_0Br[];
struct BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024 : AX
{
    int* vtable;
    BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024* __thiscall BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024_Construct();
};
struct Constructor_Class : AX
{
    int* vtable;
    Constructor_Class* Constructor();
};
extern int BSSimpleArray_PAVLoveTesterButton_LoveTesterMenu_vtable;
struct DestroyLoveTesterButtonArray_Class : ConstructNavMeshArray_GlobalObject
{
    void DestroyLoveTesterButtonArray();
};
struct BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024_View : DestroySpecialBookTextItemArray_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct BSSimpleArray_LoveTesterMenu_LoveTesterButton_1024
{
    void __thiscall DestroyLoveTesterButtonArray();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ListBox_unsigned_int_GetFlag_Class
{
    bool __thiscall ListBox_unsigned_int_GetFlag(unsigned int flags);
};
int GetTileValueID(const char*, int);
extern int numFiltered_011d8cd8;
extern int g_iListBoxReservedValue;
void __cdecl Synchronize();
struct Sort_Class_00721bc0
{
    int x;
    void __thiscall SortEntriesAndRefresh(int(__cdecl* apCompareFn)(void*, void*));
    void __thiscall Synchronize();
};
struct ListBox_StartMenu_Option_Holder
{
    int _p0;
    int _p1;
    int _p2;
    Tile* _t;
    bool IsTileMenu(Menu* p);
};
struct Synchronize_Class_00725aa0
{
    void __thiscall ProcessSlots();
};
struct Sort_Class_00723310
{
    ListBoxSortList list;
    void __thiscall SortListAndProcessSlots(int(__cdecl* apCompareFn)(void*, void*));
};
struct Sort_Class_00723ac0
{
    void __thiscall ListBox_unsigned_int_Synchronize();
    void __thiscall ListBox_unsigned_int_Sort(void* apCompareFn);
};
struct BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024 : AX
{
    int* vtable;
    BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024* __thiscall BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024_Construct();
};
struct DestroyLoveTesterTextItemArray_Class : ConstructNavMeshArray_GlobalObject
{
    void __thiscall DestroyLoveTesterTextItemArray();
};
struct ScalarDeletingDestructor_Class_00724090
{
    void __thiscall ListBox_enum_ActorValue_Index_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct CleanupMember_Class
{
    void __thiscall ListBox_PerkRankData();
};
struct ScalarDeletingDestructor_Class_007240e0
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ListBox_MiscStatManager_MiscStatID
{
    void __thiscall DestroyListBoxWithCleanup();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ListBox_TESReputation
{
    void __thiscall DestroyReputationListBox_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ScalarDeletingDestructor_Class_007241a0
{
    void __thiscall BelongsTo();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct DestroyLoveTesterTextItemArray_Helper
{
    void __thiscall DestroyLoveTesterTextItemArray();
};
struct BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct BSSimpleArray_LoveTesterMenu_LoveTesterLightBulbGlows_1024
{
    void __thiscall ResetVirtualTableAndClear();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct MessageMenu_Member
{
    ~MessageMenu_Member();
};
struct ListBox_int_p07 : MessageMenu_Member
{
    MessageMenu_Member* __thiscall DestroySelf(unsigned int flags);
};
struct ListBoxSortList;
struct Synchronize_Class_007a6480
{
    void __thiscall ListBox_TESQuest_Synchronize();
};
struct Sort_Class_007a22a0
{
    void __thiscall Sort(int(__cdecl* apCompareFn)(void*, void*));
};
struct GetTileAt_Holder
{
    int* __thiscall FindNodeValue(int, unsigned char);
    int __thiscall ListBox_ItemChange_GetTileAt(int, unsigned char);
};
struct Synchronize_Class_007a80e0
{
    int* __thiscall ListBox_TESChallenge_Synchronize();
};
struct Sort_Class_007a5700
{
    int* __thiscall SortEntriesAndInitializeSceneNodes(int(__cdecl* apCompareFn)(void*, void*));
};
struct BSSimpleArray_BSStringT_char_1024
{
    void BSSimpleArray_BSStringT_char_1024_dtor();
};
struct BSSimpleArray_BSStringT_char_1024_View : BSSimpleArray_BSStringT_char_1024
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ScalarDeletingDestructor_Class
{
    void __thiscall ListBox_TESQuest_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ListBox_TESObjectREFR_Owner
{
    void __thiscall ListBox_TESObjectREFR();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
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
struct AllocateArrayStorage_Class
{
    void __thiscall AllocateArrayStorage(unsigned int requested, unsigned int savedSize);
    void __thiscall ConstructElements(int, unsigned int);
};
struct SetSelection_Class
{
    void __thiscall ApplySelectionAction(int a, int b);
};
struct ListBox_StartMenu_Option_Select_Class
{
    void __thiscall ListBox_StartMenu_Option_Select(int a);
};
void __cdecl UpdateSaveLoadList();
struct Sort_Class_007d8420
{
    ListBoxSortList list;
    void __thiscall SortList(int(__cdecl* apCompareFn)(void*, void*));
    void __thiscall UpdateSaveLoadList();
};
struct FindNodeValue_Class
{
    int* __thiscall FindNodeValue(int* a, unsigned char b);
};
struct GetDataAt_Class
{
    int* __thiscall ListBox_BGSSaveLoadFileEntry_GetDataAt(int* apItem, unsigned char apSelect);
};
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
struct SetEnabled_Class_007d8810
{
    void* m0;
    void* m4;
    void* m8;
    Tile* mC;
    void __thiscall ListBox_BGSSaveLoadFileEntry_SetEnabled(bool abVal);
};
extern int numFiltered_011d95ac;
extern int g_iInterfaceReservedValueA;
extern int numFiltered_011dac94;
extern int g_iInterfaceReservedValueC;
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
struct ListBox_BGSNote
{
    char _base[0x0c];
    Tile* m_pListTile;
    bool __thiscall HasEnabledTrait();
};
struct ListBox_BGSQuestObjective
{
    char _pad[12];
    Tile* m_pListTile;
    bool __thiscall HasEnabledTrait();
};
struct EntryProperty
{
    int GetFlags_0044ddc0_2();
};
struct Entry
{
    int id;
    EntryProperty* property;
};
// Exe 0x00a09130: unit-local ListNode view; declarations and layout are preserved.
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
void __cdecl InterfaceManager_UnregisterListBox(void* apLB);
struct ListBox_enum_ActorValue_Index_SubObject
{
    ~ListBox_enum_ActorValue_Index_SubObject();
};
struct ListBox_enum_ActorValue_Index_View
{
    virtual ~ListBox_enum_ActorValue_Index_View();
    ListBox_enum_ActorValue_Index_SubObject m_04;

    void __thiscall ListBox_enum_ActorValue_Index_RemoveAll();
};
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
struct CleanupMember_CleanupMember
{
    ~CleanupMember_CleanupMember();
};
struct ListBox_PerkRankData
{
    virtual ~ListBox_PerkRankData();
    CleanupMember_CleanupMember cleanup;
    void __thiscall RemoveAll();
};
void __cdecl InterfaceManager_UnregisterListBox(void* apLB);
void __cdecl InterfaceManager_UnregisterListBox(void* apLB);
struct DestroyListBoxWithCleanup_SubObj
{
    int unk00;
    ~DestroyListBoxWithCleanup_SubObj();
};
class ListBox_enum_MiscStatManager_MiscStatID_View
{
  public:
    DestroyListBoxWithCleanup_SubObj m_sub04;

    void Cleanup();
    virtual ~ListBox_enum_MiscStatManager_MiscStatID_View();
};
extern bool _s_bAllowDetach_011d8909;
struct LBExtraObj
{
    ~LBExtraObj();
};
struct LBItem
{
    Tile* tile;
    LBExtraObj* extra;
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
// ListBox_StatsMenu_StatusEffect::ListBox_StatsMenu_StatusEffect: constructor of a object with a base (vptr), a member sub-object
// with its own ctor/dtor (state -1..0 EH frame), a few int/word/float fields and
// a post-init call on this followed by a cdecl call with this.
struct ListBox_StatsMenu_StatusEffect_sub
{
    int unk00;
    int unk04;
    ListBox_StatsMenu_StatusEffect_sub();
    ~ListBox_StatsMenu_StatusEffect_sub();
};
struct ListBox_StatsMenu_StatusEffect_target
{
    void __thiscall ListBox_ItemChange_SetFlag(int, int);
};
struct ListBox_StatsMenu_StatusEffect_Class : ListBoxBase_View
{
    ListBox_StatsMenu_StatusEffect_sub sub;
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
struct DestroyListBoxRemovingAll_Member
{
    ~DestroyListBoxRemovingAll_Member();
};
DestroyListBoxRemovingAll_Member::~DestroyListBoxRemovingAll_Member()
{}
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
    DestroyListBoxRemovingAll_Member member4;
};
struct DestroySimpleList_Class
{
    ~DestroySimpleList_Class();
};
struct DestroyReputationListBox_Class
{
    virtual ~DestroyReputationListBox_Class();
    DestroySimpleList_Class cleanupMember;
    void RemoveAll();
};
void __cdecl InterfaceManager_UnregisterListBox(DestroyReputationListBox_Class* apLB);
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
void __cdecl InterfaceManager_UnregisterListBox(void* apLB);
class ListBox_unsigned_int_Member
{
  public:
    ~ListBox_unsigned_int_Member();
};
class ListBox_unsigned_int_View
{
  public:
    virtual ~ListBox_unsigned_int_View();
    void Reset();
    ListBox_unsigned_int_Member m_04;
};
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
struct IsEnabled_Class
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_0c;
    unsigned char HasEnabledTrait();
};
int __cdecl Tile_AddUserTrait(const char* name, int len);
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
struct Parent
{
    void* vptr;
    Parent();
};
struct Section
{
    unsigned int count;
    unsigned int capacity;
    Section();
    ~Section();
};
struct ListBox_ItemChange : Parent
{
    Section section;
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
struct Tile_inner
{
    bool IsTraitNonZero(void* apKey);
};
struct ListBox_ItemChange_View
{
    int m_00;
    int m_04;
    int m_08;
    Tile_inner* m_0c;
    bool ListBox_ItemChange_IsEnabled();
};
int __cdecl Tile_AddUserTrait(const char* s, int n);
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
class B7A27F0Base
{
  public:
    B7A27F0Base();
    virtual void VFunc00();
};
class B7A27F0List
{
  public:
    B7A27F0List();
    ~B7A27F0List();

    void* m_pvItem;
    B7A27F0List* m_pkNext;
};
void __cdecl AddToHeadList(void* pvListBox);
class ConstructListBox_Class : public B7A27F0Base, public B7A27F0List
{
  public:
    ConstructListBox_Class();
    virtual void VFunc00();

    void SetSelectedTile(Tile* pkTile, bool bFlag);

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
extern int _ListBox_PAVTESObjectREFR_vtable;
struct ListBox_TESObjectREFR_m4
{
    int m_00;
    ListBox_TESObjectREFR_m4();
    ~ListBox_TESObjectREFR_m4();
};
struct ListBox_TESObjectREFR_View : ListBoxBase_View
{
    ListBox_TESObjectREFR_m4 m_04;
    int m_08;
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
int Tile_AddUserTrait(const char* name, int len);
struct IsEnabled_Class_007a7330
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_0c;

    unsigned char IsEnabled();
};
struct ListBox_TESChallenge_View
{
    int m_00;
    int m_04;
    int m_08;
    Tile* m_0c;
    bool IsEnabled();
};
int __cdecl Tile_AddUserTrait(const char* s, int n);
extern int _ListBox_PAVBGSSaveLoadFileEntry_vtable;
struct ConstructListBoxBase_Base
{
    const void* vtbl00;
    ConstructListBoxBase_Base();
};
struct Init_List
{
    int unk00;
    int unk04;
    Init_List();
    ~Init_List()
    {}
};
void __cdecl AddToHeadList(void* p);
struct ListBox_BGSSaveLoadFileEntry : ConstructListBoxBase_Base
{
    Init_List list04;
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
struct DestroySimpleList_Member
{
    ~DestroySimpleList_Member();
};
DestroySimpleList_Member::~DestroySimpleList_Member()
{}
void __cdecl InterfaceManager_UnregisterListBox(void*);
struct ListBox_BGSSaveLoadFileEntry_View
{
    DestroySimpleList_Member m;
    void ListBox_BGSSaveLoadFileEntry_RemoveAll();
    virtual ~ListBox_BGSSaveLoadFileEntry_View();
};
void** __fastcall GetItem_Class_006815c0(void* node);
void* __fastcall BSstrcat_00726070(void* node);
struct DeselectAll_Class
{
    void ListBox_BGSSaveLoadFileEntry_DeselectAll(bool abUnfilteredOnly);
};
int __cdecl Tile_AddUserTrait(const char*, int);
struct SelectionList
{
    bool ListBox_StartMenu_Option_IsEnabled();
    bool ContainsKey(Tile*);
    bool ApplySelectionAction(Tile* item, int action);
};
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
int __cdecl strcpy_s(char*, unsigned int, const char*);
int __cdecl strcat_s(char*, unsigned int, const char*);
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
struct RemovalItem
{
    Tile* tile;
    LBExtraObj* extra;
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
struct ItemS
{
    Tile* curNode;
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
int __cdecl LBGetTraitID(const char* apName);
struct LBClearList : LBListBox
{
    void SetTotalListHeight();
    void UpdateTraitDisplay();
    void RemoveAll();
};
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
struct ListBox_StatsMenu_StatusEffect_ListBox : LBListBox
{
    void ListBox_StatsMenu_StatusEffect_SetTotalListHeight();
    void UpdateSpeechChallengeTrait();
    void ListBox_StatsMenu_StatusEffect_FreeAllTiles();
};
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
int __cdecl Tile_AddUserTrait(const char*, int);
extern "C" char str_Right[], str_Left[], str_Bottom[], str_Top[], str_LbHighlightBox[], str_SelectedHeight[],
    str_HighlightY[];
Tile* __cdecl FindNamedTile(Tile*, const char*);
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
struct ListBox_StatsMenu_StatusEffect_View
{
    int unk00;
    int unk04;
    int unk08;
    Tile* container;
    Tile* selected;
    void UpdateSpeechChallengeTrait();
};
struct IsEnabled_Class_00725b70
{
    int m_00;
    int m_04;
    int m_08;
    Tile* m_0c;
    bool IsEnabled();
};
int __cdecl Tile_AddUserTrait(const char* s, int n);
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
struct Value050
{
    void RemoveFromReactions();
    void Tile_Value_AddRefValueAction(int, Tile*, int);
    void AppendFloatAction(int, float);
    void Tile_Value_SetFloat(int);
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
struct ItemValue
{
    void RemoveFromReactions();
    void Tile_Value_AddRefValueAction(int, Tile*, int);
    void AppendFloatAction(int, float);
    void Tile_Value_SetFloat(int);
};
struct ItemMenu
{
    Tile* Create(Tile*, const char*, int);
};
struct BoxItem
{
    Tile* tile;
    int data;
    char flag;
    BoxItem(Tile*, int*);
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
    Tile* container;
    int unk10;
    int unk14;
    const char* templateName;
    unsigned short nextIndex;
    bool ListBox_unsigned_int_GetFlag(unsigned int);
    void Synchronize();
    void AccumulateTileHeight(Tile*);
    void Update();
    int __thiscall Count();
    Tile* ListBox_int_AddItem(int, const char*, int(__cdecl*)(BoxItem*, BoxItem*), const char*);
};
extern bool _s_bAllowDetach_011d8909;
extern "C" char str_NumFiltered[];
int Tile_TextToTrait(const char*);
struct ClearExtra
{
    ~ClearExtra();
};
struct ClearTileExtraPair
{
    Tile* tile;
    ClearExtra* extra;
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
struct ListBox_int_Item
{
    Tile* m_pkTile;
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
    void AddTile(Tile* pkTile);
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
struct ListBox_int_View
{
    int unk00;
    int unk04;
    int unk08;
    Tile* highlightTile;
    Tile* selectedTile;

    void __thiscall UpdateHighlightTile();
};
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
struct ListBox_TESQuest_ListBox
{
    int unk00;
    int unk04;
    int unk08;
    Tile* highlightTile;
    Tile* selectedTile;

    void __thiscall UpdateHighlightBoxPos();
};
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
extern "C" char str_NumFiltered[];
struct P240Item
{
    Tile* tile;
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
    virtual Tile* v5(int, bool);
};
struct P240Owner : P240Base, P240List
{
    Tile* container;
    Tile* selected;
    Tile* scrollbar;
    const char* templateName;
    unsigned short count;
    float height;
    void AccumulateTileHeight(Tile*);
    void ListBox_BGSSaveLoadFileEntry_SetTotalListHeight();
    Tile* SelectLast();
    void ListBox_BGSSaveLoadFileEntry_UpdateHighlightBoxPos();
    void ApplyFilter(bool(__cdecl* apFilterFn)(void*));
};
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
struct ListBoxX
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pListTile;
    Tile* m_pSelectedTile;
    void ListBox_BGSSaveLoadFileEntry_UpdateHighlightBoxPos();
};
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


extern MemoryManager g_memoryManager_011f6238_2;
class AGListItem
{
  public:
    virtual ~AGListItem();
    int m_iIndex;
    AGListItem* m_pNext;
    AGListItem() : m_iIndex(2000), m_pNext(0)
    {}
    static void* operator new(unsigned int uiSize)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(uiSize);
    }
    static void operator delete(void* p);
};
class Tile_RefValueAction : public AGListItem // src: EXE 0x01094c44 (vtable; old: AGValueItem)
{
  public:
    virtual ~Tile_RefValueAction();
    TileValue* m_pIntegerData;
    Tile_RefValueAction()
    {}
};
void __cdecl Tile_AddReaction(TileValue* apRefVal, void* apDependantVal);
class AGOwner
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    Tile_RefValueAction* m_pHead;
    void Tile_Value_AddRefValueAction(int aiActionType, Tile* apSourceTile, int aeSourceTrait);
};

// @fnv 0x00a09130
// src: XBOX_RETAIL_PDB 0x00a09130
// pdb: Tile::Value::AddAction | Tile.obj | retail, call graph, high
// pdb params: aiActionType, afActionVal
// pdb locals: ptail, pnewAction
void AGOwner::Tile_Value_AddRefValueAction(int aiActionType, Tile* apSourceTile, int aeSourceTrait)
{
    Tile_RefValueAction* pLast = m_pHead;
    Tile_RefValueAction* pItem = new Tile_RefValueAction;
    pItem->m_iIndex = aiActionType;
    pItem->m_pIntegerData = (TileValue*)apSourceTile->GetOrCreateTraitValue(aeSourceTrait);
    if (pLast)
    {
        while (pLast->m_pNext)
            pLast = (Tile_RefValueAction*)pLast->m_pNext;
        pLast->m_pNext = pItem;
    }
    else
    {
        m_pHead = pItem;
    }
    Tile_AddReaction(pItem->m_pIntegerData, this);
}
