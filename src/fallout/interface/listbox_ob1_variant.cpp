// ExtraObj_listbox: local type (was include/ExtraObj.h, which had no evidence of one real class); its methods are 0x00418770 ExtraDataList::GetCount, 0x00418800 ExtraDataList::GetScript, 0x004459e0 ItemChange::`scalar deleting destructor'
class PkgObj;
class FormObj;

class ExtraObj_listbox
{
public:
    PkgObj* ExtraDataList_GetPackageExtra();
    FormObj* ExtraDataList_GetScript();
    short ExtraDataList_GetCount();
    void* ItemChange_ScalarDeletingDestructor(unsigned int flags);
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


// src/fallout/interface/listbox_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/interface/listbox.cpp
struct G2
{
    void AddHead(int**);
};
extern G2 g_011d8b54;
void AddToHeadList(int* arg);
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool bClear);
};
extern int DAT_010703b4;
struct BSSimpleArray_View383 : BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x829d8058 (confidence: medium) (old: FUN_00723f30_shell)
{
    void BSSimpleArray_Destructor_34();
};
struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
extern int DAT_010703c8;
struct FUN_00723f50_shell : AX
{
    int* vtable;
    AX* InitializeArrayView();
};
void __cdecl _Deallocate(void*);
struct ListBox_View48 // src: XBOX_DEBUG_PDB 0x829d56f0 (old: FUN_00724140_shell)
{
    void __thiscall ListBox_Destructor_4();
    void* __thiscall Destroy(unsigned int flags);
};
struct ListBox_View165 // src: XBOX_DEBUG_PDB 0x82a81568 (old: FUN_007a51c0_shell)
{
    void ListBox_Destructor_16();
};
void _Deallocate(void* p);
struct ListBox_View170 // src: XBOX_RETAIL_PDB 0x825681f0 (old: FUN_007a61f0_shell)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
struct FUN_007a62e0_shell
{
    int a;
    int b;
    char c;
    FUN_007a62e0_shell* __thiscall ListBoxItem_Constructor(int param2, int* param3);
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
struct ListBox_View191 // src: XBOX_DEBUG_PDB 0x82ac5768 (old: FUN_007d8e80_shell)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
void __fastcall ListBox_Destructor_17(void*);
void __cdecl _Deallocate(void*);
struct ListBox_View98 // src: XBOX_DEBUG_PDB 0x82ac38e8 (old: FUN_007d8eb0_shell)
{
    void __thiscall ListBox_Destructor_18();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl _Deallocate(void*);
struct ListBoxSortList
{
    void __thiscall Sort(int(__cdecl* cmp)(void*, void*));
};
struct ListBox_View37 // src: XBOX_RETAIL_PDB 0x824ff078 (old: FUN_00721410_class)
{
    ListBoxSortList list;
    void __thiscall ListBox_enum_ActorValue_Index_Synchronize();
    void __thiscall ListBox_enum_ActorValue_Index_Sort(void* apCompareFn);
};
extern "C" char str_010703dc[];
struct BSSimpleArray_View387 : AX // src: XBOX_DEBUG_PDB 0x829d8280 (old: FUN_00723fa0_shell)
{
    int* vtable;
    BSSimpleArray_View387* __thiscall BSSimpleArray_Constructor_18();
};
struct FUN_00723ff0_shell : AX
{
    int* vtable;
    FUN_00723ff0_shell* Constructor();
};
extern int DAT_01070404;
struct FUN_00724070_shell : BSSimpleArray_View
{
    void SetVtableAndProcessState_00724070();
};
struct BSSimpleArray_View390 : BSSimpleArray_View383 // src: XBOX_RETAIL_PDB 0x824fcbf8 (old: FUN_007241d0_shell)
{
    void* __thiscall BSSimpleArray_ScalarDeletingDestructor_77(unsigned int flags);
};
struct BSSimpleArray_View151 // src: XBOX_RETAIL_PDB 0x824fcd98 (old: FUN_00724290_shell)
{
    void __thiscall SetVtableAndProcessState_00724070();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct FUN_007242c0_shell
{
    bool __thiscall ListBox_unsigned_int_GetFlag(unsigned int flags);
};
int GetTileValueID(const char*, int);
extern int DAT_011d8cd8;
extern int DAT_011d8cdc;
void __cdecl Synchronize();
struct ListBox_View39 // src: XBOX_RETAIL_PDB 0x824ff0b0 (old: FUN_00721bc0_shell)
{
    int x;
    void __thiscall SortEntriesAndRefresh(int(__cdecl* apCompareFn)(void*, void*));
    void __thiscall Synchronize();
};
struct ListBox_View125 // src: XBOX_RETAIL_PDB 0x82506ad8 (old: FUN_00723030_Holder)
{
    int _p0;
    int _p1;
    int _p2;
    Tile* _t;
    bool IsTileMenu(Menu* p);
};
struct ListBox_View130 // src: XBOX_RETAIL_PDB 0x824fe4f0 (old: FUN_00725aa0_shell)
{
    void __thiscall ProcessSlots();
};
struct ListBox_View126 // src: XBOX_RETAIL_PDB 0x824ff158 (old: FUN_00723310_shell)
{
    ListBoxSortList list;
    void __thiscall SortListAndProcessSlots(int(__cdecl* apCompareFn)(void*, void*));
};
struct ListBox_View45 // src: XBOX_RETAIL_PDB 0x824ff190 (old: FUN_00723ac0_shell)
{
    void __thiscall ListBox_unsigned_int_Synchronize();
    void __thiscall ListBox_unsigned_int_Sort(void* apCompareFn);
};
struct BSSimpleArray_View382 : AX // src: XBOX_DEBUG_PDB 0x829d8010 (old: FUN_00723f00_shell)
{
    int* vtable;
    BSSimpleArray_View382* __thiscall BSSimpleArray_Constructor_17();
};
struct BSSimpleArray_View389 : BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x829d82c8 (confidence: medium) (old: FUN_00723fd0_shell)
{
    void __thiscall BSSimpleArray_Destructor_36();
};
struct ListBox_View46 // src: XBOX_DEBUG_PDB 0x829d2a60 (old: FUN_00724090_shell)
{
    void __thiscall ListBox_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ListBox_View119 // src: XBOX_DEBUG_PDB 0x829d3a70 (old: FUN_00721920_shell)
{
    void __thiscall ListBox_Destructor_2();
};
struct ListBox_View127 // src: XBOX_RETAIL_PDB 0x824ff248 (old: FUN_007240e0_shell)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ListBox_View47 // src: XBOX_DEBUG_PDB 0x829d48b0 (old: FUN_00724110_This)
{
    void __thiscall ListBox_Destructor_3();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ListBox_View105 // src: XBOX_RETAIL_PDB 0x824ff3c8 (old: S_00724170)
{
    void __thiscall ListBox_Destructor_5();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ListBox_View49 // src: XBOX_RETAIL_PDB 0x824ff448 (old: FUN_007241a0_shell)
{
    void __thiscall FUN_00723820();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct BSSimpleArray_View485 // src: XBOX_DEBUG_PDB 0x829d82c8 (confidence: medium) (old: Helper_00723fd0)
{
    void __thiscall BSSimpleArray_Destructor_36();
};
struct BSSimpleArray_View391 // src: XBOX_RETAIL_PDB 0x824fccc8 (old: FUN_00724230_shell)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct BSSimpleArray_View150 // src: XBOX_RETAIL_PDB 0x824fcd30 (old: FUN_00724260_shell)
{
    void __thiscall ResetVirtualTableAndClear_00724020();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ListBox_View206 // src: XBOX_DEBUG_PDB 0x82a2d888 (old: Member_007a8b10)
{
    ~ListBox_View206();
};
struct ListBox_View149 : ListBox_View206 // src: XBOX_RETAIL_PDB 0x82533c70 (old: FUN_007643c0_p07)
{
    ListBox_View206* __thiscall DestroySelf(unsigned int flags);
};
struct ListBoxSortList;
struct ListBox_View172 // src: XBOX_RETAIL_PDB 0x825682d0 (old: FUN_007a6480_shell)
{
    void __thiscall ListBox_TESQuest_Synchronize();
};
struct ListBox_View158 // src: XBOX_RETAIL_PDB 0x82569510 (old: FUN_007a22a0_shell)
{
    void __thiscall ListBox_Sort_2(int(__cdecl* apCompareFn)(void*, void*));
};
struct ListBox_View81 // src: XBOX_RETAIL_PDB 0x824fc588 (old: FUN_007a30a0_Holder)
{
    int* __thiscall FindNodeValue(int, unsigned char);
    int __thiscall ListBox_ItemChange_GetTileAt(int, unsigned char);
};
struct ListBox_View179 // src: XBOX_RETAIL_PDB 0x82565ed0 (old: FUN_007a80e0_shell)
{
    int* __thiscall ListBox_TESChallenge_Synchronize();
};
struct ListBox_View166 // src: XBOX_RETAIL_PDB 0x82567e08 (old: FUN_007a5700_shell)
{
    int* __thiscall SortEntriesAndInitializeSceneNodes(int(__cdecl* apCompareFn)(void*, void*));
};
struct BSSimpleArray_View396 // src: XBOX_RETAIL_PDB 0x8256b6f8 (old: FUN_007a1aa0_shell)
{
    void BSSimpleArray_BSStringT_char_1024_dtor();
};
struct BSSimpleArray_View400 : BSSimpleArray_View396 // src: XBOX_RETAIL_PDB 0x8256b768 (old: FUN_007a6100_shell)
{
    void* __thiscall BSSimpleArray_ScalarDeletingDestructor_85(unsigned int flags);
};
struct ListBox_View86 // src: XBOX_DEBUG_PDB 0x82a7b660 (old: FUN_007a6130_This)
{
    void __thiscall ListBox_Destructor_12();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ListBox_View87 // src: XBOX_DEBUG_PDB 0x82a7e5d8 (old: FUN_007a6190Owner)
{
    void __thiscall ListBox_Destructor_14();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct BSStringT_View62 // src: XBOX_DEBUG_PDB 0x82a88d98 (old: FUN_007a86b0_Item)
{
    int a;
    int b;
    void __thiscall BSStringT_ScalarDeletingDestructor(int);
};
struct BSSimpleArray_View401 // src: XBOX_RETAIL_PDB 0x82568270 (old: FUN_007a63b0_holder)
{
    void __thiscall BSSimpleArray_BSStringT_char_1024_DestructItems(BSStringT_View62*, unsigned int);
};
struct BSSimpleArray_View154 // src: XBOX_DEBUG_PDB 0x82a838f8 (old: FUN_007a63f0_shell)
{
    void __thiscall BSSimpleArray__InitialSetup_10(unsigned int requested, unsigned int savedSize);
    void __thiscall ConstructElements(int, unsigned int);
};
struct ListBox_View193 // src: XBOX_RETAIL_PDB 0x8258c9d0 (old: FUN_007d9000_shell)
{
    void __thiscall ApplySelectionAction(int a, int b);
};
struct ListBox_View185 // src: XBOX_DEBUG_PDB 0x82ac3288 (old: FUN_007d7a80_shell)
{
    void __thiscall ListBox_StartMenu_Option_Select(int a);
};
void __cdecl UpdateSaveLoadList();
struct ListBox_View97 // src: XBOX_RETAIL_PDB 0x8258f600 (old: FUN_007d8420_shell)
{
    ListBoxSortList list;
    void __thiscall SortList(int(__cdecl* apCompareFn)(void*, void*));
    void __thiscall UpdateSaveLoadList();
};
struct FUN_007a6fa0_shell
{
    int* __thiscall FindNodeValue(int* a, unsigned char b);
};
struct ListBox_View187 // src: XBOX_DEBUG_PDB 0x82ac47a0 (old: FUN_007d86c0_shell)
{
    int* __thiscall ListBox_BGSSaveLoadFileEntry_GetDataAt(int* apItem, unsigned char apSelect);
};
float __cdecl FUN_004e4430(float);
int __cdecl BSMAX_00647b70(int, int);
int Tile_TextToTrait(const char*);
struct ListBox_View204 : ListBoxBase // src: XBOX_RETAIL_PDB 0x824f5cf8 (old: ListBox_71ad30)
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
struct ListBox_View189 // src: XBOX_RETAIL_PDB 0x8258bab8 (old: FUN_007d8810_shell)
{
    void* m0;
    void* m4;
    void* m8;
    Tile* mC;
    void __thiscall ListBox_BGSSaveLoadFileEntry_SetEnabled(bool abVal);
};
extern int DAT_011d95ac;
extern int DAT_011d95b0;
extern int DAT_011dac94;
extern int DAT_011dac98;
struct ListBoxBase_View // src: XBOX_DEBUG_PDB 0x829d8670 (old: FUN_007240c0)
{
    int* vptr;
    ListBoxBase_View();
};
struct ListBox_SetSelectedTile_shell
{
    void __thiscall SetSelectedTile(Tile* apItem, bool apSelect);
};
extern int ListBox_vftable; // src: EXE 0x01070220 (old: DAT_01070220)
extern unsigned int _data_011c16bc;
struct ListBox_View117 : ListBoxBase_View // src: XBOX_RETAIL_PDB 0x824fa8b8 (old: FUN_00721060)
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

    ListBox_View117();
};
struct TileValue;
Tile* __cdecl FindNamedTile(Tile* apTarget, const char* apName);
extern "C" char str_0106f87c[];
extern "C" char str_0106f884[];
extern "C" char str_0106f88c[];
extern "C" char str_0106f894[];
extern "C" char str_0106f898[];
extern "C" char str_0106f8ac[];
extern "C" char str_0106f8c0[];
struct ListBox_View132 // src: XBOX_RETAIL_PDB 0x824f96d8 (old: FUN_00725c20_shell)
{
    char padding_000[0x0c];
    Tile* highlightTile;
    Tile* selectedTile;

    void __thiscall UpdateHighlightTiles();
};
struct ListBox_View174 // src: XBOX_RETAIL_PDB 0x82563bf0 (old: FUN_007a6bd0_shell)
{
    char _base[0x0c];
    Tile* m_pListTile;
    bool __thiscall HasEnabledTrait();
};
struct ListBox_View177 // src: XBOX_RETAIL_PDB 0x82564b48 (old: FUN_007a79b0_shell)
{
    char _pad[12];
    Tile* m_pListTile;
    bool __thiscall HasEnabledTrait();
};
struct EntryProperty
{
    int FUN_0044ddc0();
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
    Entry** FUN_006815c0();
    ListboxListNodeView* FUN_00726070();
};
struct TemporaryList : ListboxListNodeView
{
    TemporaryList();
    ~TemporaryList();
    void FUN_005ae3d0(Entry** item);
    void FUN_00470470();
};
struct FunctionOwner
{
    int unk00;
    ListboxListNodeView entries;
    void ListBox_ItemChange_RemoveItem(int apItem);
    void ListBox_ItemChange_RemoveItemGroup(int entryType);
};
void __cdecl InterfaceManager_UnregisterListBox(void* apLB);
struct SubObject_00721150
{
    ~SubObject_00721150();
};
struct ListBox_View36 // src: XBOX_DEBUG_PDB 0x829d2a60 (old: FUN_00721150_cls)
{
    virtual ~ListBox_View36();
    SubObject_00721150 m_04;

    void __thiscall ListBox_enum_ActorValue_Index_RemoveAll();
};
extern "C" char str_01070244[];
int __cdecl Tile_AddUserTrait(const char*, int);
struct ListBox_View6 // src: XBOX_RETAIL_PDB 0x824fad28 (old: FUN_00721440_class)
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
extern int g_ListBox_vftable; // src: EXE 0x010702ec (old: DAT_010702ec)
struct FUN_00721850_shell
{
    void __thiscall ListBox_ItemChange_SetFlag(int a, int b);
};
struct ListBox_View118 : ListBoxBase_View // src: XBOX_RETAIL_PDB 0x824fae08 (old: FUN_00721850_cls)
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

    ListBox_View118();
};
struct CleanupMember_00721920
{
    ~CleanupMember_00721920();
};
struct ListBox_View38 // src: XBOX_DEBUG_PDB 0x829d3a70 (old: FUN_00721920)
{
    virtual ~ListBox_View38();
    CleanupMember_00721920 cleanup;
    void __thiscall ListBox_RemoveAll();
};
void __cdecl InterfaceManager_UnregisterListBox(void* apLB);
void __cdecl InterfaceManager_UnregisterListBox(void* apLB);
struct SubObj_007220d0
{
    int unk00;
    ~SubObj_007220d0();
};
class ListBox_View41 // src: XBOX_DEBUG_PDB 0x829d48b0 (old: FUN_007220d0_cls)
{
  public:
    SubObj_007220d0 m_sub04;

    void Cleanup();
    virtual ~ListBox_View41();
};
extern bool bClosingAllSupportMenus; // src: XBOX_RETAIL_PDB 0x83071765 (old: DAT_011d8909)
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
    void FUN_006ecd40(unsigned int flags);
    ~LBNode();
};
LBNode* __fastcall FUN_00726070(LBNode* node);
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
extern "C" char _DAT_01070244[];
int __cdecl Tile_AddUserTrait(const char*, int);
struct ListBox_View24 // src: XBOX_RETAIL_PDB 0x824fb9f8 (old: ListBox_7223a0)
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
// FUN_007227b0: constructor of a object with a base (vptr), a member sub-object
// with its own ctor/dtor (state -1..0 EH frame), a few int/word/float fields and
// a post-init call on this followed by a cdecl call with this.
struct FUN_007227b0_sub
{
    int unk00;
    int unk04;
    FUN_007227b0_sub();
    ~FUN_007227b0_sub();
};
struct FUN_007227b0_target
{
    void __thiscall ListBox_ItemChange_SetFlag(int, int);
};
struct ListBox_View121 : ListBoxBase_View // src: XBOX_RETAIL_PDB 0x824fbad8 (old: FUN_007227b0_cls)
{
    FUN_007227b0_sub sub;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    unsigned short w1c;
    float f20;
    float f24;
    float f28;
    unsigned short w2c;

    ListBox_View121();
};
struct Member_00722880
{
    ~Member_00722880();
};
Member_00722880::~Member_00722880()
{}
struct ListBox_View194 // src: XBOX_RETAIL_PDB 0x824fdc48 (old: Helper_007228f0)
{
    void __thiscall Call();
};
void ListBox_View194::Call()
{}
void __cdecl InterfaceManager_UnregisterListBox(void*);
struct ListBox_View122 // src: XBOX_DEBUG_PDB 0x829d56f0 (old: FUN_00722880)
{
    virtual ~ListBox_View122();
    Member_00722880 member4;
};
struct FUN_0046ffb0
{
    ~FUN_0046ffb0();
};
struct ListBox_View42 // src: XBOX_RETAIL_PDB 0x824fde20 (old: FUN_00723070)
{
    virtual ~ListBox_View42();
    FUN_0046ffb0 cleanupMember;
    void ListBox_RemoveAll_2();
};
void __cdecl InterfaceManager_UnregisterListBox(ListBox_View42* apLB);
extern char ListBox_vftable_4; // src: EXE 0x0107038c (old: DAT_0107038c)
struct ListBox_View43 : ListBoxBase_View, SL // src: XBOX_RETAIL_PDB 0x824fc6a8 (old: FUN_00723750)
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

    ListBox_View43();
    void ListBox_ItemChange_SetFlag(int a, int b);
};
void __cdecl InterfaceManager_UnregisterListBox(void* apLB);
class Member_00723820
{
  public:
    ~Member_00723820();
};
class ListBox_View44 // src: XBOX_RETAIL_PDB 0x824fdff8 (old: FUN_00723820_cls)
{
  public:
    virtual ~ListBox_View44();
    void Reset();
    Member_00723820 m_04;
};
extern "C" const char kListBoxEnabled[];
int __cdecl Tile_AddUserTrait(const char* pcTrait, int iIndex);
class ListBox_View3 // src: XBOX_RETAIL_PDB 0x824fcb18 (old: B23AF0ListBox)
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
    ListItem** FUN_006815c0();
    ListLink* FUN_00726070();
};
struct ListOwner
{
    int unknown00;
    ListLink head;
    bool ContainsKey(int key);
};
struct NiPoint3_View96 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_00724360_Item)
{
    int** FUN_006815c0();
    void* FUN_00726070();
};
struct ListBox_View8 // src: XBOX_RETAIL_PDB 0x824fe1d0 (old: FUN_00724360_cls)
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
extern "C" char str_01070244[];
int __cdecl Tile_AddUserTrait(const char* name, int value);
struct ListBox_View207 // src: XBOX_RETAIL_PDB 0x824fa940 (old: Owner_00724430)
{
    int unk00;
    int unk04;
    int unk08;
    Tile* item;
    bool __thiscall ListBox_enum_ActorValue_Index_IsEnabled();
};
struct Item00724930
{
    Tile* unk00;
    int unk04;
    unsigned char flag08;
};
struct Node00724930
{
    Item00724930** __thiscall FUN_006815c0();
    Node00724930* __thiscall FUN_00726070();
};
struct ListBox_View9 // src: XBOX_RETAIL_PDB 0x824fe298 (old: FUN_00724930_cls)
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
    void __thiscall ListBox_SetTotalListHeight();
    void __thiscall UpdateTraitDisplay();
    void Synchronize();
};
float __cdecl FUN_004e4430(float);
int __cdecl BSMAX_00647b70(int, int);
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
    void ListBox_SetTotalListHeight();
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
struct ListBox_View129 // src: XBOX_RETAIL_PDB 0x824fbb60 (old: FUN_007255a0_cls)
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_0c;
    unsigned char HasEnabledTrait();
};
int __cdecl Tile_AddUserTrait(const char* name, int len);
extern "C" char str_0106f90c[];
extern "C" char str_0106f8f8[];
struct ListBox_View104 // src: XBOX_RETAIL_PDB 0x824fd220 (old: S725970)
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
    void ListBox_SetTotalListHeight_2();
};
extern "C" const char kListBoxEnabled[];
int __cdecl Tile_AddUserTrait(const char* pcTrait, int iIndex);
class ListBox_View109 // src: XBOX_RETAIL_PDB 0x824fc730 (old: B726160Menu)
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
struct ListBox_View64 : Parent // src: XBOX_RETAIL_PDB 0x82506a50 (old: FUN_00730810)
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
    ListBox_View64();
    void __thiscall ListBox_ItemChange_SetFlag(int, int);
};
extern void* ListBox_vftable_7; // src: EXE 0x01070890 (old: DAT_01070890)
void __cdecl AddToHeadList(ListBox_View64*);
struct Tile_View9 // src: XBOX_RETAIL_PDB 0x827e8930 (old: FUN_00730e20_inner)
{
    bool IsTraitNonZero(void* apKey);
};
struct ListBox_View141 // src: XBOX_RETAIL_PDB 0x82505ba0 (old: FUN_00730e20_cls)
{
    int m_00;
    int m_04;
    int m_08;
    Tile_View9* m_0c;
    bool ListBox_ItemChange_IsEnabled();
};
int __cdecl Tile_AddUserTrait(const char* s, int n);
extern "C" char _DAT_01070244[];
int __cdecl Tile_AddUserTrait(const char*, int);
struct ListBox_View112 // src: XBOX_RETAIL_PDB 0x82533048 (old: Cls_764e40)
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
    Item** __thiscall FUN_006815c0();
    Node* __thiscall FUN_00726070();
};
struct Owner
{
    int unk00;
    Node head;
    int* __thiscall FindItemData(int* key);
};
extern "C" char str_01070244[];
struct ListBox_View16 // src: XBOX_RETAIL_PDB 0x82563a88 (old: FUN_007a23e0_cls)
{
    int unk00[4];
    Tile* m_10;
    bool HasEnabledTrait();
    bool __thiscall ContainsKey(Tile* arg);
    void ListBox_UpdateHighlightBoxPos_3();
    bool ListBox_TESQuest_Destroy(Tile* apHighlightItem);
};
int __cdecl Tile_AddUserTrait(const char* name, int len);
class ListBoxBase_View2 // src: XBOX_DEBUG_PDB 0x829d8670 (old: B7A27F0Base)
{
  public:
    ListBoxBase_View2();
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
class ListBox_View79 : public ListBoxBase_View2, public B7A27F0List // src: XBOX_RETAIL_PDB 0x82563b68 (old: FUN_007a27f0_cls)
{
  public:
    ListBox_View79();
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
extern int ListBox_vftable_8; // src: EXE 0x01075594 (old: DAT_01075594)
struct FUN_007a36e0_m4
{
    int m_00;
    FUN_007a36e0_m4();
    ~FUN_007a36e0_m4();
};
struct ListBox_View82 : ListBoxBase_View // src: XBOX_RETAIL_PDB 0x82564398 (old: FUN_007a36e0_cls)
{
    FUN_007a36e0_m4 m_04;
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

    ListBox_View82();
};
struct BSStringT_View61 // src: XBOX_DEBUG_PDB 0x824a5118 (old: FUN_007a6310_Elem8)
{
    int a;
    int b;
    BSStringT_View61();
};
void* __cdecl operator new(unsigned int size, void* where);
void __cdecl operator delete(void* p, void* where);
struct FUN_007a6310_cls
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void __thiscall ConstructElements(int arr, unsigned int count);
};
extern "C" char str_01070244[];
int __cdecl Tile_AddUserTrait(const char*, int);
struct ListBox_View173 // src: XBOX_RETAIL_PDB 0x825636a0 (old: FUN_007a6550_shell)
{
    int unk00;
    int unk04;
    int unk08;
    Tile* target;

    bool __thiscall HasEnabledTrait();
};
int Tile_AddUserTrait(const char* name, int len);
struct ListBox_View176 // src: XBOX_RETAIL_PDB 0x82564420 (old: FUN_007a7330_cls)
{
    int unk00;
    int unk04;
    int unk08;
    Tile* m_0c;

    unsigned char IsEnabled();
};
struct ListBox_View180 // src: XBOX_RETAIL_PDB 0x82565340 (old: FUN_007a81b0_cls)
{
    int m_00;
    int m_04;
    int m_08;
    Tile* m_0c;
    bool IsEnabled();
};
int __cdecl Tile_AddUserTrait(const char* s, int n);
extern int ListBox_vftable_10; // src: EXE 0x01077094 (old: DAT_01077094)
struct ListBoxBase_View4 // src: XBOX_DEBUG_PDB 0x829d8670 (old: FUN_007240c0_Base)
{
    const void* vtbl00;
    ListBoxBase_View4();
};
struct FUN_0096a2d0_List
{
    int unk00;
    int unk04;
    FUN_0096a2d0_List();
    ~FUN_0096a2d0_List()
    {}
};
void __cdecl AddToHeadList(void* p);
struct ListBox_View94 : ListBoxBase_View4 // src: XBOX_RETAIL_PDB 0x8258d458 (old: FUN_007d7c60)
{
    FUN_0096a2d0_List list04;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    short unk1C;
    float unk20;
    float unk24;
    float unk28;
    short unk2C;
    ListBox_View94();
    void ListBox_ItemChange_SetFlag(void* tile, bool flag);
};
struct Member_0046ffb0
{
    ~Member_0046ffb0();
};
Member_0046ffb0::~Member_0046ffb0()
{}
void __cdecl InterfaceManager_UnregisterListBox(void*);
struct ListBox_View95 // src: XBOX_DEBUG_PDB 0x82ac38e8 (old: FUN_007d7d30)
{
    Member_0046ffb0 m;
    void ListBox_BGSSaveLoadFileEntry_RemoveAll();
    virtual ~ListBox_View95();
};
void** __fastcall FUN_006815c0(void* node);
void* __fastcall FUN_00726070(void* node);
struct ListBox_View190 // src: XBOX_DEBUG_PDB 0x82ac5518 (old: FUN_007d8da0_cls)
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
extern "C" char str_0106f90c[];
extern "C" char str_0106f8f8[];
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
    unsigned int __thiscall ListBox_NumUnfiltered_4();
    void __thiscall ListBox_StartMenu_Option_SetTotalListHeight();
};
float __cdecl FUN_004e4430(float);
int __cdecl BSMAX_00647b70(int, int);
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
    OwnedRecord** FUN_006815c0();
    OwnedRecordList* FUN_00726070();
    void FUN_00470470();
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
    int FUN_00726070();
    TESBoundObject* GetObject();
    bool ItemChange_GetModSlots();
    void ItemChange_Copy2(InventoryEntry*);
    void FUN_006ecd40(int);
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
    RemovalNode* FUN_00726070();
    void FUN_006ecd40(RemovalNode* next);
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
extern "C" char str_0106f8d0[];
struct Menu_View7 // src: XBOX_RETAIL_PDB 0x827ef990 (old: MenuBase_71f700)
{
    virtual ~Menu_View7();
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
struct StatsMenu_HealingOption // src: XBOX_DEBUG_PDB 0x829d0cb0 (old: Elem_71f700)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ~StatsMenu_HealingOption();
};
struct StatsMenu_NamedEffectsList_View4 // src: XBOX_DEBUG_PDB 0x829d09d8 (confidence: medium) (old: List68_71f700)
{
    int unk00;
    int unk04;
    int unk08;
    ~StatsMenu_NamedEffectsList_View4();
};
struct StatsMenu_StatusEffect_View3 // src: XBOX_DEBUG_PDB 0x829d0e40 (old: Owned_71f700)
{
    int unk00;
    ~StatsMenu_StatusEffect_View3();
};
struct StatsMenu_StatusEffectList_View // src: XBOX_DEBUG_PDB 0x829d0a68 (confidence: medium) (old: Effects_71f700)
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
    ~StatsMenu_StatusEffectList_View();
};
struct ListBox_View198 // src: XBOX_DEBUG_PDB 0x829d2a60 (old: ListBoxA_71f700)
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
    ~ListBox_View198();
};
struct ListBox_View199 // src: XBOX_DEBUG_PDB 0x829d3a70 (old: ListBoxB_71f700)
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
    ~ListBox_View199();
};
struct ListBox_View200 // src: XBOX_DEBUG_PDB 0x829d48b0 (old: ListBoxC_71f700)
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
    ~ListBox_View200();
};
struct ListBox_View201 // src: XBOX_DEBUG_PDB 0x829d56f0 (old: ListBoxD_71f700)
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
    ~ListBox_View201();
};
struct ListBox_View202 // src: XBOX_DEBUG_PDB 0x829d6530 (confidence: medium) (old: ListBoxE_71f700)
{
    ~ListBox_View202();
};
extern int StatsMenu_pMe; // src: XBOX_RETAIL_PDB 0x83073608 (old: DAT_011dace0)
void StatsMenu_BodyPartController_DeleteInstance();
struct StatsMenu_View2 : Menu_View7 // src: EXE 0x0106ffd4 (old: FUN_0071f700)
{
    StatsMenu_HealingOption elems[4];
    StatsMenu_NamedEffectsList_View4 list68;
    StatsMenu_StatusEffect_View3* p74;
    StatsMenu_StatusEffect_View3* p78;
    StatsMenu_StatusEffect_View3* p7c;
    StatsMenu_StatusEffect_View3* p80;
    StatsMenu_StatusEffectList_View effects;
    ListBox_View198 list180;
    ListBox_View198 list1b0;
    ListBox_View199 list1e0;
    ListBox_View200 list210;
    ListBox_View201 list240;
    ListBox_View202 list270;
    virtual ~StatsMenu_View2();
};
struct ItemS
{
    Tile* curNode;
    ExtraObj_listbox* extra;
};
struct NodeS
{
    ItemS** FUN_006815c0();
    NodeS* FUN_00726070();
    void FUN_006ecd40(unsigned int flags);
    void* BSSimpleList_ScalarDeletingDestructor(unsigned int flags);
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
    NavigationItem** FUN_006815c0();
    NavigationNode* FUN_00726070();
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
float __cdecl BSRoundToNearest(float value, float step);
int __cdecl LBGetTraitID(const char* apName);
struct LBClearList : LBListBox
{
    void ListBox_SetTotalListHeight();
    void UpdateTraitDisplay();
    void ListBox_RemoveAll();
};
float __cdecl BSRoundToNearest(float a, float b);
struct Item_721c60
{
    Tile* tile;
};
struct NiPoint3_View137 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Node_721c60)
{
    Item_721c60* item;
    NiPoint3_View137* next;
    Item_721c60** FUN_006815c0();
    NiPoint3_View137* FUN_00726070();
};
struct Base_721c60
{
    virtual void VFunc00();
    virtual void VFunc04();
    virtual void VFunc08();
    virtual void VFunc0C();
    virtual void VFunc10();
    virtual Tile* VFunc14(int index, bool flag);
};
struct ListBox_View33 : Base_721c60, NiPoint3_View137 // src: XBOX_RETAIL_PDB 0x824faf28 (old: Class_721c60)
{
    Tile* m_pScrollBar;
    Tile* m_pSelected;
    int unk14;
    int unk18;
    unsigned short m_usItemCount;

    bool IsScrollBarTraitEnabled();
    Tile* ListBox_PerkRankData_HandleKeyboardInput(int aeButton);
};
extern int ListBox_vftable_2; // src: EXE 0x01070314 (old: DAT_01070314)
struct ListBox_View40 : ListBoxBase_View // src: XBOX_RETAIL_PDB 0x824fb358 (old: FUN_00722000)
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

    ListBox_View40();
};
struct ListBox_View30 : LBListBox // src: XBOX_RETAIL_PDB 0x824fdc48 (old: ListBox_007228f0)
{
    void ListBox_SetTotalListHeight_2();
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
    void ListBox_RemoveAll_2();
};
float __cdecl BSRoundToNearest(float afValue, float afMin);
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
float __cdecl BSRoundToNearest(float value, float one);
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
extern "C" char str_0106f87c[], str_0106f884[], str_0106f88c[], str_0106f894[], str_0106f898[], str_0106f8ac[],
    str_0106f8c0[];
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
class ListBox_View111 // src: XBOX_RETAIL_PDB 0x824fb610 (old: C4FD0ListBox)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pkTile;

    bool ListBox_enum_MiscStatManager_MiscStatID_IsEnabled();
};
struct ListBox_View10 // src: XBOX_RETAIL_PDB 0x824fe428 (old: FUN_007254d0_t)
{
    int unk00;
    int unk04;
    int unk08;
    Tile* container;
    Tile* selected;
    void UpdateSpeechChallengeTrait();
};
struct ListBox_View131 // src: XBOX_RETAIL_PDB 0x824fc0b0 (old: FUN_00725b70_cls)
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
struct FUN_007a62e0
{
    Tile* tile;
    int data;
    bool flag;
    FUN_007a62e0(Tile*, int*);
};
struct List050
{
    FUN_007a62e0* item;
    List050* next;
    void BSSimpleList_ActiveEffect_Insert(FUN_007a62e0*, int);
    void FUN_00905820(FUN_007a62e0* const&);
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
extern "C" char str_0106f860[];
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
extern bool bClosingAllSupportMenus; // src: XBOX_RETAIL_PDB 0x83071765 (old: DAT_011d8909)
extern "C" char str_0106f8d0[];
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
    ClearTileExtraPair** FUN_006815c0();
    ClearNode* FUN_00726070();
    void FUN_006ecd40(unsigned int);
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
struct C764930Item
{
    Tile* m_pkTile;
    int unk04;
    bool m_bHidden;
};
class NiPoint3_View74 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: C764930ListNode)
{
  public:
    C764930Item*& GetItem();
    NiPoint3_View74* GetNext();

    C764930Item* m_pkItem;
    NiPoint3_View74* m_pkNext;
};
class C764930MenuBase
{
  public:
    virtual ~C764930MenuBase();
};
class ListBox_View4 : public C764930MenuBase, public NiPoint3_View74 // src: XBOX_RETAIL_PDB 0x8258cb50 (old: C764930ListMenu)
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
struct ListBox_View113 // src: XBOX_RETAIL_PDB 0x82532c10 (old: Cls_764ef0)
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
class ListBox_View17 // src: XBOX_RETAIL_PDB 0x82564808 (old: FUN_007a3ac0_ListBox)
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
    void ListBox_UpdateHighlightBoxPos_4();
    void ListBox_RemoveAll_4();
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
    Tile* ListBox_GetHighlightTarget_6(int aeButton);
};
struct ListBox_View205 // src: XBOX_RETAIL_PDB 0x8255fc50 (old: ListBox_7a6600)
{
    int unk00;
    int unk04;
    int unk08;
    Tile* highlightTile;
    Tile* selectedTile;

    void __thiscall ListBox_UpdateHighlightBoxPos_3();
};
// Whether the list box tile is enabled (trait id resolved once and cached).
int __cdecl D7580TraitNameToID(const char* pcName, int iDefault);
class ListBox_View114 // src: XBOX_RETAIL_PDB 0x8258b908 (old: D7580ListBox)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    Tile* m_pkTile;

    bool ListBox_StartMenu_Option_IsEnabled();
};
extern "C" char str_0106f8d0[];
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
    P240Item** FUN_006815c0();
    P240List* FUN_00726070();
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
class ListBox_View5 // src: XBOX_RETAIL_PDB 0x8258bb38 (old: C7D8950ListBox)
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
bool __fastcall FUN_008256d0(ContNode*);
struct NiPoint3_View227 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: N6815c0)
{
    RemovalItem** FUN_006815c0();
};
struct RList71a5 : RemovalList
{
    bool ListBox_ItemChange_RemoveItem(Tile* apItem);
};
struct Item118
{
    Tile* tile;
};
struct NiPoint3_View127 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Node118)
{
    Item118* item;
    NiPoint3_View127* next;
    Item118*& FUN_006815c0();
    NiPoint3_View127* FUN_00726070();
};
float BSRoundToNearest(float, float);
int Tile_TextToTrait(const char*);
struct Box118
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual Tile* GetTile(int, int);
    NiPoint3_View127 head;
    Tile* scroll;
    Tile* selected;
    int unk14, unk18;
    unsigned short count, flags;
    bool ListBox_enum_MiscStatManager_MiscStatID_IsEnabled();
    Tile* ListBox_enum_MiscStatManager_MiscStatID_GetHighlightTarget(unsigned int aeButton);
};


extern MemoryManager DAT_011f6238;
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
        return DAT_011f6238.Game_DoHeapAlloc(uiSize);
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
// src: COMMUNITY 0x00a09130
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
