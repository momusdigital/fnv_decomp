#include "../../../../include/BSStringT.h"
#include "../../../../include/BSSimpleArray.h"
#include "../../../../include/StartMenu.h"
#include "../../../../include/ComputersMenu.h"
#include "../../../../include/Tile.h"
#include "../../../../include/TESSound.h"
#include "../../../../include/Setting.h"
#include "../../../../include/Menu.h"
#include "../../../../include/BGSNote.h"
#include "../../../../include/BSAudio.h"
#include "../../../../include/BSSoundHandle.h"
#include "../../../../include/FORenderedMenu.h"
#include "../../../../include/FORenderedTerminal.h"
#include "../../../../include/GO.h"
#include "../../../../include/StrMem.h"
// HighlightList_computersmenu: local type (was include/HighlightList.h, which had no evidence of one real class); its methods are 0x007244e0 ListBox<enum ActorValue::Index>::UpdateHighlightBoxPos, 0x00725080 ListBox<enum MiscStatManager::MiscStatID>::UpdateHighlightBoxPos, 0x0075abd0 ListBox<TERMINAL_MENU_ITEM *>::UpdateHighlightBoxPos, 0x007a5e70 ListBox<ItemChange *>::ScrollToHighlight
class Tile;

class HighlightList_computersmenu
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
// HighlightValue_computersmenu: local type (was include/HighlightValue.h, which had no evidence of one real class); its methods are 0x00a09130 Tile::Value::AddRefValueAction, 0x00a09410 Tile::Value::SetFloat
#include "../../../../include/Tile.h"
#include "../../../../include/InterfaceManager.h"

class HighlightValue_computersmenu
{
public:
    void Tile_Value_AddRefValueAction(int aiActionType, Tile* apSourceTile, int aeSourceTrait);
    void Tile_Value_AddRefValueAction(int trait, void* source, int sourceTrait);
    void Tile_Value_SetFloat(int value);
};
// InterfaceH_computersmenu: local type (was include/InterfaceH.h, which had no evidence of one real class); its methods are 0x00702360 Interface::IsInMenuMode, 0x00702450 Interface::IsTopMenuID, 0x00703860 HUDMainMenu::HandleHealthbarForCrosshairActor_, 0x00705e00 Interface::CreateLoadingMenu
class TESForm;
class TESObjectREFR;

class InterfaceH_computersmenu
{
public:
    static bool __cdecl GetSelectedTargetIndex(int);
    static void SetQuestTarget(TESForm*, bool);
    static void SetLookAtReference(TESObjectREFR*);
    static double GetFourthInterfaceFloat();
    static double GetThirdInterfaceFloat();
    static bool IsSaveLoadActive();
};

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/computersmenu.cpp


// Stores apTile into the tile slot at index aiID when aiID is in [0, 0x10).
// @fnv 0x00754c00
// src: COMMUNITY 0x00754c00
void ComputersMenu::CompanionWheelMenu_AttachTileByID(int aiID, Tile* apTile)
{
    if (aiID >= 0 && aiID < 0x10)
    {
        m_pTiles[aiID] = apTile;
    }
}


// @fnv 0x00757a10
int __thiscall ComputersMenu::GetMenuId()
{
    return 0x421;
}

// @fnv 0x00757e20
// src: XBOX_PDB 0x00757e20
int ComputersMenu_GetClassStatic()
{
    return 0x421;
}

struct BGSTerminal_View5 // src: XBOX_DEBUG_PDB 0x82a1d3a0 (confidence: medium) (old: FUN_00757e80_shell)
{
    unsigned char IsFlagBitSet();
};

// @fnv 0x00757e80
unsigned char BGSTerminal_View5::IsFlagBitSet()
{
    return ((*(unsigned char*)((unsigned char*)this + 0xa5) & 4) != 0);
}

struct FUN_00758390_shell
{
    signed char m_74;
    bool __thiscall TERMINAL_MENU_ITEM_ForcesRedraw();
};

// @fnv 0x00758390
// src: XBOX_PDB 0x00758390
bool __thiscall FUN_00758390_shell::TERMINAL_MENU_ITEM_ForcesRedraw()
{
    return (((signed char*)this)[0x74 / sizeof(signed char)] & 2) != 0;
}

struct TERMINAL_MENU_ITEM_View3 // src: XBOX_DEBUG_PDB 0x82a1e218 (old: FUN_00758a60_shell)
{
    char m_74;
    bool __thiscall TERMINAL_MENU_ITEM_IsSelected();
};

// @fnv 0x00758a60
// src: XBOX_PDB 0x00758a60
bool __thiscall TERMINAL_MENU_ITEM_View3::TERMINAL_MENU_ITEM_IsSelected()
{
    return (((char*)this)[0x74] & 4) != 0;
}

namespace fnv_007596a0 {
extern int __cdecl GetTileValueID(const char*, int);
extern char $SG7172[];

// @fnv 0x007596a0
// src: COMMUNITY 0x007596a0
// pdb: ComputersMenu::PostDisplay | ComputersMenu.obj | retail, upstream name already matches, high
// pdb params: apTile, apMenuItem
void __cdecl ComputersMenu_PostDisplay(Tile* apTile, void* apMenuItem)
{
    if (apTile)
        apTile->Set(GetTileValueID($SG7172, -1), 1);
}
}  // namespace fnv_007596a0

void __cdecl _Deallocate(void*);

// Checks that all 16 entries of arr are non-null, returning 0 on the first null and 1 otherwise.
// @fnv 0x00757e30
bool __thiscall ComputersMenu::HasAllTiles(int* piIndex)
{
    for (*piIndex = 0; *piIndex < 0x10; (*piIndex)++)
    {
        if (m_pTiles[*piIndex] == 0)
            return 0;
    }
    return 1;
}

struct FUN_00758350_shell
{
    char m_6c[4];
    bool __thiscall TERMINAL_MENU_ITEM_IsAutoAdd();
};
// Returns true when the int at offset 0x6c is nonzero and bit 0 of the byte at offset 0x74 is set.
// @fnv 0x00758350
// src: XBOX_PDB 0x00758350
bool __thiscall FUN_00758350_shell::TERMINAL_MENU_ITEM_IsAutoAdd()
{
    return *(int*)((char*)this + 0x6c) && ((*(signed char*)((char*)this + 0x74) & 1));
}

struct Helper98
{
    void __thiscall _ref_0063f7b0();
    int* __thiscall _ref_006815c0();
};
void __cdecl ComputersMenu_Close();
// @fnv 0x00758a80
// src: XBOX_PDB 0x00758a80
// pdb: ComputersMenu::DisplayPreviousTerminal | ComputersMenu.obj | retail, upstream name already matches, high
void __thiscall ComputersMenu::DisplayPreviousTerminal()
{
    reinterpret_cast<Helper98*>(&TerminalStack)->_ref_0063f7b0();
    pTerminal = reinterpret_cast<BGSTerminal*>(*reinterpret_cast<Helper98*>(&TerminalStack)->_ref_006815c0());
    if (pTerminal != 0)
        DisplayTerminal(0);
    else
        ComputersMenu_Close();
}

extern StartMenu* DAT_01189e94[];
struct Host
{
    char _pad[0xA6];
    unsigned char mA6;
    char const* __thiscall BGSTerminal_GetServerText();
};
// @fnv 0x00758fe0
// src: XBOX_PDB 0x00758fe0
// pdb: BGSTerminal::GetServerText | ComputersMenu.obj | debug, upstream name already matches, high
char const* __thiscall Host::BGSTerminal_GetServerText()
{
    return mA6 < 10 ? static_cast<const StartMenu*>(DAT_01189e94[mA6])->GetMenuTitle() : 0;
}

struct GlobalObject_0048f200
{
    GlobalObject_0048f200();
};
GlobalObject_0048f200::GlobalObject_0048f200()
{}
struct ComputersMenu_AnimatingTextManager_View : GlobalObject_0048f200 // src: XBOX_DEBUG_PDB 0x82a1f0a8 (old: FUN_00759760_shell)
{
    ComputersMenu_AnimatingTextManager_View();
};
// @fnv 0x00759760
// src: XBOX_DEBUG_PDB 0x82a1f0a8
ComputersMenu_AnimatingTextManager_View::ComputersMenu_AnimatingTextManager_View()
{}

struct ComputersMenu_AnimatingTextManager_View6 // src: XBOX_DEBUG_PDB 0x82a1f1a0 (old: S_7597c0)
{
    int __thiscall ScalarDeletingDestructor(int);
};
extern ComputersMenu_AnimatingTextManager_View6* DAT_011d9338;
// Calls ScalarDeletingDestructor(1) on DAT_011d9338 if non-null, then sets DAT_011d9338 to null.
// @fnv 0x00759780
// src: XBOX_PDB 0x00759780
// pdb: ComputersMenu::AnimatingTextManager::DeleteInstance | ComputersMenu.obj | debug, upstream name already matches, high
void ComputersMenu_AnimatingTextManager_DeleteInstance()
{
    ComputersMenu_AnimatingTextManager_View6* b = DAT_011d9338;
    ComputersMenu_AnimatingTextManager_View6* a = b;
    a ? a->ScalarDeletingDestructor(1) : 0;
    DAT_011d9338 = 0;
}

void __cdecl operator delete(void*);
struct ComputersMenu_AnimatingTextManager // src: XBOX_DEBUG_PDB 0x82a1f1a0 (old: FUN_007597c0_shell)
{
    void ComputersMenu_AnimatingTextManager_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ComputersMenu_AnimatingTextManager_Destructor, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x007597c0
// src: XBOX_DEBUG_PDB 0x82a1f1a0
// pdb: ComputersMenu::AnimatingTextManager::`scalar deleting destructor' | ComputersMenu.obj | debug, object-file run extension, low
void* __thiscall ComputersMenu_AnimatingTextManager::ScalarDeletingDestructor(unsigned int flags)
{
    ComputersMenu_AnimatingTextManager_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_007597f0 {
struct GlobalObject_0048f200
{
    ~GlobalObject_0048f200();
};
struct ComputersMenu_AnimatingTextManager_View4 // src: XBOX_RETAIL_PDB 0x8252b408 (old: FUN_00759850_owner)
{
    void __thiscall ComputersMenu_AnimatingTextManager_FlushList();
};
struct ComputersMenu_AnimatingTextManager_View3 : GlobalObject_0048f200 // src: XBOX_DEBUG_PDB 0x82a1f1e8 (old: FUN_007597f0)
{
    ~ComputersMenu_AnimatingTextManager_View3();
};
// Destructor that calls FUN_00759850 on this object before the base GlobalObject_0048f200 destructor runs.
// @fnv 0x007597f0
// src: XBOX_DEBUG_PDB 0x82a1f1e8
// pdb: ComputersMenu::AnimatingTextManager::GetInstance | ComputersMenu.obj | retail, object-file run extension, low
ComputersMenu_AnimatingTextManager_View3::~ComputersMenu_AnimatingTextManager_View3()
{
    ((ComputersMenu_AnimatingTextManager_View4*)this)->ComputersMenu_AnimatingTextManager_FlushList();
}
}  // namespace fnv_007597f0

struct ArrHelper
{
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() const;
};
struct ScriptObj
{
    int AnimatingText_ScalarDeletingDestructor(int);
};
struct ListBase
{
    ScriptObj* RemoveHead();
};
struct Holder
{
    void ComputersMenu_AnimatingTextManager_FlushList();
};
// @fnv 0x00759850
// src: XBOX_PDB 0x00759850
// pdb: ComputersMenu::AnimatingTextManager::FlushList | ComputersMenu.obj | retail, upstream name already matches, high
void Holder::ComputersMenu_AnimatingTextManager_FlushList()
{
    while (!((ArrHelper*)this)->NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
    {
        ScriptObj* pB = ((ListBase*)this)->RemoveHead();
        ScriptObj* pA = pB;
        pA ? pA->AnimatingText_ScalarDeletingDestructor(1) : 0;
    }
}

void Deallocate(void*);
struct AnimatingText_View5 // src: XBOX_DEBUG_PDB 0x829e1380 (old: FUN_007598a0_shell)
{
    void __thiscall AnimatingText_Destructor();
    void* __thiscall AnimatingText_ScalarDeletingDestructor(unsigned int flags);
};
// Calls AnimatingText_Destructor, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x007598a0
// src: XBOX_DEBUG_PDB 0x82a1f2b8
// pdb: AnimatingText::`scalar deleting destructor' | ComputersMenu.obj | debug, object-file gap fill, medium
void* AnimatingText_View5::AnimatingText_ScalarDeletingDestructor(unsigned int flags)
{
    AnimatingText_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct Flt
{
    operator unsigned int();
};
struct TL
{
    Tile*& GetNext(void*&);
};
struct NoArgumentMethodObject
{
    void AnimatingText_ForceFinish();
};
struct TileProcessor
{
    void ComputersMenu_AnimatingTextManager_ForceFinish();
};
// @fnv 0x00759f50
// src: XBOX_RETAIL_PDB 0x8252a2d0
// pdb: ComputersMenu::AnimatingTextManager::ForceFinish | ComputersMenu.obj | retail, call graph, high
// pdb locals: piter
void TileProcessor::ComputersMenu_AnimatingTextManager_ForceFinish()
{
    void* piter = (void*)((Flt*)this)->operator unsigned int();
    while (piter)
    {
        ((NoArgumentMethodObject*)((TL*)this)->GetNext(piter))->AnimatingText_ForceFinish();
    }
}

void __cdecl operator delete(void*);

struct ListBox_View67 // src: XBOX_DEBUG_PDB 0x82a1fd50 (old: FUN_0075aa20_shell)
{
    void __thiscall ListBox_Destructor_10();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls ListBox_Destructor_10, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x0075aa20
// src: XBOX_RETAIL_PDB 0x8252b920
// pdb: ListBox<TERMINAL_MENU_ITEM *>::`scalar deleting destructor' | ComputersMenu.obj | retail, vtable slot, high
void* __thiscall ListBox_View67::ScalarDeletingDestructor(unsigned int flags)
{
    ListBox_Destructor_10();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct FUN_007583b0_shell
{
    char _pad[0x74];
    signed char m_74;
    void __thiscall SetFlag4(bool aFlag);
};

// @fnv 0x007583b0
void FUN_007583b0_shell::SetFlag4(bool aFlag)
{
    if (aFlag)
        m_74 |= 4;
    else
        m_74 &= ~4;
}

struct TerminalNodeSortList
{
    void __thiscall Sort(int(__cdecl* f)(void*, void*));
};

struct ListBox_View147 // src: XBOX_RETAIL_PDB 0x8252b270 (old: FUN_0075aa50_shell)
{
    void __thiscall ListBox_Synchronize_3();
};

struct ListBox_View146 // src: XBOX_RETAIL_PDB 0x8252b8e8 (old: FUN_0075a5e0_shell)
{
    char _pad[4];
    TerminalNodeSortList m_kNode;
    void __thiscall SortAndResetEntries(int(__cdecl* apCompareFn)(void*, void*));
};

// Sorts the list using the given comparison function, then calls ListBox_Synchronize_3 on this object.
// @fnv 0x0075a5e0
// src: GUESS 0x0075a5e0 (confidence: medium)
// pdb: ListBox<TERMINAL_MENU_ITEM *>::Sort | ComputersMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void __thiscall ListBox_View146::SortAndResetEntries(int(__cdecl* apCompareFn)(void*, void*))
{
    m_kNode.Sort(apCompareFn);
    reinterpret_cast<ListBox_View147*>(this)->ListBox_Synchronize_3();
}

// @fnv 0x007583f0
// pdb: ComputersMenu::DoGamepadUpEvent | ComputersMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
bool ComputersMenu::HandleButtonInput(int aiButton, float afValue)
{
    if (InterfaceH_computersmenu::GetSelectedTargetIndex(0x421))
    {
        switch (aiButton)
        {
        case 0xa:
            if (tile30->IsVisible())
            {
                m_pText = 0;
                (*(void(__thiscall**)(ComputersMenu*, int, int))(*(int*)this + 0xc))(this, 2, 0);
            }
            else
            {
                DisplayPreviousTerminal();
            }
            return true;
        }
    }
    return false;
}

struct ListBox_View148 // src: XBOX_RETAIL_PDB 0x8252a560 (old: FUN_0075ab20_shell)
{
    char _pad[0x0C];
    Tile* m_pTile;
    bool __thiscall ListBox_IsEnabled_3();
};

int __cdecl GetTileValueID(char const*, int);
extern int DAT_011d93d8;
extern int DAT_011d93dc;

// Returns true when m_pTile is set and its trait lookup for the cached "_enabled" trait index succeeds.
// @fnv 0x0075ab20
// src: XBOX_RETAIL_PDB 0x8252a560
// pdb: ListBox<TERMINAL_MENU_ITEM *>::IsEnabled | ComputersMenu.obj | retail, call graph (shared callers), high
bool __thiscall ListBox_View148::ListBox_IsEnabled_3()
{
    static int trait = GetTileValueID("_enabled", -1);

    return m_pTile && m_pTile->IsTraitNonZero(trait);
}

void* __cdecl operator new(unsigned int);

struct M788
{
    void __thiscall NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(void*);
};

struct AnimationPointerList
{
    void* __thiscall DereferenceIfNotNull(void*);
};

struct AnimatingText_View // src: XBOX_DEBUG_PDB 0x829a6770 (old: FUN_006ffe80_shell)
{
    void __thiscall AnimatingText_SetTraits(int, int);
};

struct AnimatingText_View13 // src: XBOX_DEBUG_PDB 0x829e1630 (old: FUN_00726db0_class)
{
    bool __thiscall AnimatingText_SetVisibility(bool);
};

struct AnimatingText_View14 // src: XBOX_RETAIL_PDB 0x8252b338 (old: FUN_00759eb0)
{
    char _pad[0x2c];

    AnimatingText_View14(char const*);
};

struct FUN_007b5330_shell
{
    void __thiscall NiTPointerListBase_InsertBefore_0(void*, void*);
};

struct ComputersMenu_AnimatingTextManager_View5 : FUN_007b5330_shell // src: XBOX_DEBUG_PDB 0x82a1f8e0 (old: FUN_00759da0_shell)
{
    void __thiscall ComputersMenu_AnimatingTextManager_AddItem(char const*, int, int, int);
};

// @fnv 0x00759da0
// src: XBOX_DEBUG_PDB 0x82a1f8e0
// pdb: ComputersMenu::AnimatingTextManager::AddItem | ComputersMenu.obj | debug, call graph, high
// pdb params: apString, apStringTrait, apVisTrait, aiWhere
// pdb locals: ptext, piter, i
void ComputersMenu_AnimatingTextManager_View5::ComputersMenu_AnimatingTextManager_AddItem(char const* apString, int apStringTrait, int apVisTrait, int aiWhere)
{
    AnimatingText_View14* pNewObject = new AnimatingText_View14(apString);

    reinterpret_cast<AnimatingText_View*>(pNewObject)->AnimatingText_SetTraits(apStringTrait, apVisTrait);

    if (aiWhere == -1)
    {
        reinterpret_cast<M788*>(this)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(reinterpret_cast<void*>(&pNewObject));
    }
    else
    {
        unsigned int pNode = reinterpret_cast<GO*>(this)->operator unsigned int();

        for (int i = 0; pNode != 0 && i < aiWhere; ++i)
        {
            pNode = reinterpret_cast<unsigned int>(
                reinterpret_cast<AnimationPointerList*>(this)->DereferenceIfNotNull(reinterpret_cast<void*>(pNode)));
        }

        if (pNode != 0)
        {
            this->NiTPointerListBase_InsertBefore_0(reinterpret_cast<void*>(pNode), reinterpret_cast<void*>(&pNewObject));
        }
        else
        {
            reinterpret_cast<M788*>(this)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(reinterpret_cast<void*>(&pNewObject));
        }
    }

    reinterpret_cast<AnimatingText_View13*>(pNewObject)->AnimatingText_SetVisibility(false);
}

struct SysColorMgr
{
    static SysColorMgr* GetSingleton();
    void SystemColorManager_SetColor(int, int*);
};
extern int ComputersMenu_pMe; // src: XBOX_RETAIL_PDB 0x83071ff8 (old: DAT_011d9334)
extern int ComputersMenu_SaveColor; // src: XBOX_RETAIL_PDB 0x83072000 (old: DAT_011d934c)
void ComputersMenu_AnimatingTextManager_DeleteInstance();
// The compiler also emits the scalar deleting destructor at 0x00757a20.
// @fnv 0x00757a50
// pdb: ComputersMenu::~ComputersMenu | ComputersMenu.obj | retail, upstream name already matches, high
// pdb locals: i
ComputersMenu::~ComputersMenu()
{
    ComputersMenu_pMe = 0;
    ComputersMenu_AnimatingTextManager_DeleteInstance();
    TerminalStack.RemoveAll();
    for (int i = 0; i < 3; i++)
    {
        reinterpret_cast<BSSoundHandle&>(Sounds[i]).Stop();
        reinterpret_cast<BSSoundHandle&>(Sounds[i]).Release();
    }
    SysColorMgr::GetSingleton()->SystemColorManager_SetColor(3, &ComputersMenu_SaveColor);
}

struct BlinkValue
{
    float ContainerItemExtra_QHealthPercent();
    void Tile_Value_SetFloat_00a0a270(float, bool);
};
// The shared Tile API has no non-creating trait lookup or clipping toggle yet.
// These declarations provide only the missing calls, with no Tile layout copy.
struct TileCompatibility
{
    void* Tile_GetValueQ(int);
    void UpdateChildren(bool);
};
unsigned int __cdecl gm_GetTickCount();
// Toggles the blink value between 0 and 1 once the tick interval elapses, or fetches the value from the tile if missing.
// Keep local statics linkable for rebinding while retaining the original out-of-line code.
// @fnv 0x007585a0
// pdb: ComputersMenu::FlashCursor | ComputersMenu.obj | debug, call graph, high
inline void ComputersMenu::UpdateBlink()
{
    static unsigned int nextTick = 0;
    static float interval = tile40->FUN_00a011b0(GetTileValueID("_blink_interval", -1));
    if (gm_GetTickCount() > nextTick && pCursorVis)
    {
        static_cast<BlinkValue*>(pCursorVis)->Tile_Value_SetFloat_00a0a270(static_cast<BlinkValue*>(pCursorVis)->ContainerItemExtra_QHealthPercent() == 1.0 ? 0.0f : 1.0f, true);
        nextTick = gm_GetTickCount() + interval;
    }
    else if (!pCursorVis)
    {
        pCursorVis = reinterpret_cast<TileCompatibility*>(tile40)->Tile_GetValueQ(4003);
    }
}



int __cdecl TraitNameToID(const char* apName, int aiDefault);

struct NoteFlags
{
    bool Check(int apActionRef, int apTargetRef);
};

struct NoteEntry
{
    ::BSStringT<char> kName;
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
    NoteFlags kFlags;
    bool IsUnread();
    void SetUnread(bool abUnread);
};

extern Setting sComputersBack; // src: XBOX_RETAIL_PDB 0x8301a31c (old: g_011d2cb8)

struct NoteTextSetter
{
    void Apply();
};
NoteTextSetter* __stdcall CreateNoteTextSetter(const char* apText, Tile::Value* apValue1, Tile::Value* apValue2,
                                               int aiIndex);

// Sets the tile's enabled state and text from a note entry, marking unread notes as read and applying the text setter when shown.
// @fnv 0x00759560
// src: XBOX_RETAIL_PDB 0x8252c848
// pdb: ComputersMenu::Redisplay | ComputersMenu.obj | debug, object-file run extension, low
// pdb params: apTile, apMenuItem
// pdb locals: idefault, strtmp, bgo
void ComputersMenu_Redisplay(Tile* apTile, NoteEntry* apEntry)
{
    if (apTile)
    {
        ::BSStringT<char> kText("> ");
        int iState = 1;
        bool bShow = true;
        apTile->Set(TraitNameToID("_enabled", -1), 0);
        if (apEntry && apEntry->kFlags.Check(0, 0))
        {
            if (apEntry->IsUnread())
            {
                iState = 2;
                apEntry->SetUnread(false);
            }
            kText += apEntry->kName;
        }
        else if (!apEntry)
        {
            kText += sComputersBack.String();
        }
        else
        {
            bShow = false;
        }
        apTile->Set(0xfd6, iState);
        if (bShow)
        {
            CreateNoteTextSetter(kText, apTile->GetValue(0x1004), apTile->GetValue(0xfa3), -1)->Apply();
        }
    }
}

struct ComputersMenu_AnimatingTextManager_View2 : ComputersMenu_AnimatingTextManager_View // src: XBOX_DEBUG_PDB 0x82a1f0a8 (old: FUN_00759760_storage)
{
    int unk00;
    int unk04;
    int unk08;
};
// Allocates a ComputersMenu_AnimatingTextManager_View2 instance into DAT_011d9338 if it is null, then returns DAT_011d9338.
// @fnv 0x007596d0
// src: XBOX_DEBUG_PDB 0x82a1f038
// pdb: ComputersMenu::AnimatingTextManager::GetInstance | ComputersMenu.obj | debug, call graph, high
ComputersMenu_AnimatingTextManager_View6* __cdecl ComputersMenu_AnimatingTextManager_GetInstance()
{
    if (!DAT_011d9338)
        DAT_011d9338 = reinterpret_cast<ComputersMenu_AnimatingTextManager_View6*>(new ComputersMenu_AnimatingTextManager_View2());
    return DAT_011d9338;
}

// Destructor: release the entries, unregister this object, then the entry list member is destroyed.

class A060EntryList
{
  public:
    ~A060EntryList();
    void* m_pkHead;
    void* m_pkTail;
};

class ListBox_View66;
void __cdecl A060Unregister(ListBox_View66* apLB);

class ListBox_View66 // src: XBOX_DEBUG_PDB 0x82a1fd50 (old: FUN_0075a060)
{
  public:
    virtual ~ListBox_View66();
    void Clear();

    A060EntryList m_kEntries;
};

// Clears the object's entry list, then unregisters the object via A060Unregister.
// @fnv 0x0075a060
// src: XBOX_DEBUG_PDB 0x82a1fd50
// pdb: ListBox<TERMINAL_MENU_ITEM *>::~ListBox<TERMINAL_MENU_ITEM *> | ComputersMenu.obj | debug, call graph, medium
ListBox_View66::~ListBox_View66()
{
    Clear();
    A060Unregister(this);
}

struct Shell
{
    bool __thiscall ListBox_IsEnabled_3();
    bool __thiscall ContainsKey(Tile* a1);
    void __thiscall UpdateHighlight();
};

char const* __cdecl Tile_AddUserTrait(char const* a1, int a2);

class SetTileHelper
{
  public:
    char _pad[0x10];
    Tile* m_pTile10;

    bool HasEnabledTrait(Tile* apHighlightItem);
};

// @fnv 0x0075a610
// src: GUESS 0x0075a610 (confidence: high)
// pdb: ListBox<TERMINAL_MENU_ITEM *>::Highlight | ComputersMenu.obj | retail, vtable slot, high
// pdb params: apHighlightItem
bool SetTileHelper::HasEnabledTrait(Tile* apHighlightItem)
{
    if (((Shell*)this)->ListBox_IsEnabled_3() &&
        (apHighlightItem == 0 || (((Shell*)this)->ContainsKey(apHighlightItem) &&
                         apHighlightItem->IsTraitNonZero((int)Tile_AddUserTrait("_enabled", -1)))))
    {
        m_pTile10 = apHighlightItem;
        ((Shell*)this)->UpdateHighlight();
        return true;
    }
    else
    {
        return false;
    }
}

struct b9165Inner
{
    Tile* m_00;
    char unk04[4];
    unsigned char m_08;
};

struct b9165Ref
{
    b9165Inner* p;
};

struct NiPoint3_View159 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: b9165Node)
{
    char unk00[0x18];
    b9165Ref* __thiscall FUN_006815c0();
    NiPoint3_View159* __thiscall FUN_00726070();
};

struct ListBox_View15 // src: XBOX_RETAIL_PDB 0x8258cb50 (old: FUN_0075aa50_cls)
{
    char unk00[4];
    NiPoint3_View159 m_04;
    unsigned short m_1c;
    char unk1e[2];
    float m_20;
    void __thiscall AccumulateTileHeight(Tile* apNewTile);
    void __thiscall ListBox_SetTotalListHeight_5();
    void __thiscall UpdateHighlight();
    void __thiscall ListBox_Synchronize_3();
};

// @fnv 0x0075aa50
// src: XBOX_RETAIL_PDB 0x8252b270
// pdb: ListBox<TERMINAL_MENU_ITEM *>::Synchronize | ComputersMenu.obj | retail, call graph, medium
// pdb locals: pnode
void ListBox_View15::ListBox_Synchronize_3()
{
    m_1c = 0;
    m_20 = 0.0f;
    for (NiPoint3_View159* cur = this != 0 ? &m_04 : 0; cur != 0 && cur->FUN_006815c0()->p != 0; cur = cur->FUN_00726070())
    {
        if (cur->FUN_006815c0()->p->m_08 == 0)
        {
            cur->FUN_006815c0()->p->m_00->Tile_Set_2(0xfac, m_1c++);
            AccumulateTileHeight(cur->FUN_006815c0()->p->m_00);
        }
    }
    ListBox_SetTotalListHeight_5();
    UpdateHighlight();
}

// Refresh the terminal menu tile; if the rendered menu is showing this menu's scene, refresh the rendered terminal too.

class InterfaceManager;


// Menu has no declaration for the direct update call at 0x00a1d910.
struct MenuUpdateCompatibility
{
    void Update();
};

extern ComputersMenu* g_pF57EA0TerminalMenu;
extern const float g_fF57EA0TileDefault;

void F57EA0Prepare();
InterfaceManager* F57EA0GetInterfaceManager();
FORenderedMenu* __fastcall F57EA0GetRenderedMenu(InterfaceManager* pkManager);

// @fnv 0x00757ea0
// src: XBOX_RETAIL_PDB 0x00757ea0
// pdb: ComputersMenu::Close | ComputersMenu.obj | retail, call graph, high
// pdb locals: pterm
void ComputersMenu_Close()
{
    if (g_pF57EA0TerminalMenu)
    {
        F57EA0Prepare();
        g_pF57EA0TerminalMenu->GetTile()->SetFloat(0xfc1, g_fF57EA0TileDefault, true);
        if (F57EA0GetRenderedMenu(F57EA0GetInterfaceManager()) &&
            F57EA0GetRenderedMenu(F57EA0GetInterfaceManager())->GetSceneNode() ==
                g_pF57EA0TerminalMenu->GetTile()->GetModel_0056c7f0())
        {
            FORenderedTerminal* pkTerminal =
                dynamic_cast<FORenderedTerminal*>(F57EA0GetRenderedMenu(F57EA0GetInterfaceManager()));
            pkTerminal->Refresh();
        }
        g_pF57EA0TerminalMenu->GetTile()->SetInt(0x1772, 1);
        reinterpret_cast<MenuUpdateCompatibility*>(g_pF57EA0TerminalMenu)->Update();
    }
}

namespace fnv_00758470 {
InterfaceManager* InterfaceManager_GetSingleton();
struct HH84
{
    unsigned int GetReferenceFlags();
    void ComputersMenu_AnimatingTextManager_Update();
};
void ComputersMenu_PostDisplay(Tile*, TESObjectREFR*);
unsigned int __cdecl gm_GetTickCount();
extern unsigned int DAT_011d93c4;
}  // namespace fnv_00758470

// @fnv 0x00758470
// src: XBOX_RETAIL_PDB 0x8252d308 (was XBOX_PDB)
// pdb: ComputersMenu::DoIdle | ComputersMenu.obj | retail, vtable slot, high
void ComputersMenu::ComputersMenu_DoIdle()
{
    using namespace fnv_00758470;
    if ((bTutorial && !InterfaceManager_GetSingleton()->kTutorialManager.HasBeenShown(0x18)) || xFadeState == 2)
        return;
    reinterpret_cast<HH84*>(pATManager)->ComputersMenu_AnimatingTextManager_Update();
    UpdateBlink();
    if (!reinterpret_cast<HH84*>(pATManager)->GetReferenceFlags())
    {
        if (eMode < 2)
        {
            if (eMode == 0)
            {
                DAT_011d93c4 = fnv_00758470::gm_GetTickCount() + 2000;
                eMode = 1;
            }
            else if (eMode == 1)
            {
                if (fnv_00758470::gm_GetTickCount() > DAT_011d93c4)
                    FinishIntro();
            }
        }
        else if (bDisplayFlag)
        {
            lbMenuItems.Traverse(ComputersMenu_PostDisplay, 0, 0x7fffffff);
            bDisplayFlag = 0;
        }
    }
    if (uiResultDisplayTimeout && fnv_00758470::gm_GetTickCount() > uiResultDisplayTimeout)
    {
        uiResultDisplayTimeout = 0;
        tile3c->Set(0xfa3, 0);
    }
}


struct CHValue
{
    const char* GetString();
};

struct CHString
{
    char* pString;
    unsigned short usLen;
    unsigned short usMaxLen;

    CHString();
    ~CHString();
    const char* CStr();
};

int __cdecl CHSprintf(CHString* apString, const char* apFormat, ...);
int __cdecl CHStricmp(const char* apString1, const char* apString2);
int __cdecl CHTraitNameToID(const char* apName, int aiDefault);

struct CHCondition
{
    bool Evaluate(void* apActionRef, int apTargetRef);
};

struct CHChallenge;

struct CHListNode
{
    CHChallenge* pItem;
    CHListNode* pNext;

    CHChallenge** GetItem();
    CHListNode* GetNext();
};

struct CHDescription
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual const char* Get(CHChallenge* apForm, unsigned int auiChunk);
};

struct CHChallenge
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
    CHCondition kCondition;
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
    CHDescription kDescription;

    CHListNode* GetChallengeList();
    bool IsCompleted();
    const char* GetName();
    void SetSeen(bool abSeen);
};

struct CHSimpleList
{
    CHChallenge* pItem;
    CHListNode* pNext;

    void AddHead(CHChallenge*& arItem);
    CHListNode* GetNext();
};

struct CHListBox
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void Clear();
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

    Tile* Insert(CHChallenge* apItem, int aiUnk1, int aiUnk2, int aiUnk3);
};

struct CHDisplay
{
    void Reset();
    void AddLine(const char* apString, void* apStringTrait, void* apVisTrait, int aiWhere);
};

extern Setting g_kChallengeRateSetting;
extern Setting g_kNoChallengesSetting;
extern unsigned int g_uiChallengeUpdateMS;


// Resets the display and list box, optionally adds the current challenge to the recent list, and rebuilds the challenge lines and tiles.
// @fnv 0x007586e0
// src: XBOX_PDB 0x007586e0
// pdb: ComputersMenu::DisplayTerminal | ComputersMenu.obj | retail, upstream name already matches, high
// pdb params: abAddToStack
// pdb locals: pdesc, strtmp, pstringval, pnode, pnew, pback
void ComputersMenu::DisplayTerminal(bool abAddToStack)
{
    if (!reinterpret_cast<CHChallenge*>(pTerminal))
        return;

    CHString kText;
    reinterpret_cast<CHDisplay*>(pATManager)->Reset();
    reinterpret_cast<CHListBox&>(lbMenuItems).Clear();
    if (abAddToStack)
        reinterpret_cast<CHSimpleList&>(TerminalStack).AddHead(reinterpret_cast<CHChallenge*&>(pTerminal));
    g_uiChallengeUpdateMS = (*reinterpret_cast<unsigned int*>(g_kChallengeRateSetting.Int()) > 0) ? 1000 / *reinterpret_cast<unsigned int*>(g_kChallengeRateSetting.Int()) : 1000;

    const char* pDescription = reinterpret_cast<CHChallenge*>(pTerminal)->kDescription.Get(reinterpret_cast<CHChallenge*>(pTerminal), 0x43534544);
    CHValue* pTextValue = reinterpret_cast<CHValue*>(tile44->GetValue(0xfc4));
    if (pDescription && *pDescription && (!tile44->IsVisible() || CHStricmp(pDescription, pTextValue->GetString())))
    {
        tile64->SetInt(0xfa3, 0);
        reinterpret_cast<CHDisplay*>(pATManager)->AddLine(pDescription, pTextValue, reinterpret_cast<TileCompatibility*>(tile44)->Tile_GetValueQ(0xfa3), -1);
    }

    for (CHListNode* pIter = reinterpret_cast<CHChallenge*>(pTerminal)->GetChallengeList(); pIter && *pIter->GetItem(); pIter = pIter->GetNext())
    {
        if ((*pIter->GetItem())->kCondition.Evaluate(pTerminalRef, 0))
        {
            Tile* pItemTile = reinterpret_cast<CHListBox&>(lbMenuItems).Insert(*pIter->GetItem(), 0, 0, 0);
            pItemTile->SetInt(CHTraitNameToID("_enabled", -1), 0);
            pItemTile->SetInt(0xfd6, (*pIter->GetItem())->IsCompleted() ? 2 : 1);
            CHSprintf(&kText, "%s%s", "> ", (*pIter->GetItem())->GetName());
            reinterpret_cast<CHDisplay*>(pATManager)->AddLine(kText.CStr(), pItemTile->GetValue(0x1004), pItemTile->GetValue(0xfa3), -1);
        }
        (*pIter->GetItem())->SetSeen(false);
    }

    if (reinterpret_cast<CHSimpleList&>(TerminalStack).GetNext())
    {
        Tile* pEmptyTile = reinterpret_cast<CHListBox&>(lbMenuItems).Insert(0, 0, 0, 0);
        pEmptyTile->SetInt(CHTraitNameToID("_enabled", -1), 0);
        CHSprintf(&kText, "%s%s", "> ", g_kNoChallengesSetting.Setting_String_2());
        reinterpret_cast<CHDisplay*>(pATManager)->AddLine(kText.CStr(), pEmptyTile->GetValue(0x1004), pEmptyTile->GetValue(0xfa3), -1);
    }
    bDisplayFlag = true;
}

struct BSAudio_View5 // src: XBOX_DEBUG_PDB 0x82fcac60 (old: FUN_00ad73b0_t)
{
    BSSoundHandle BSAudio_GetSoundHandleByNumericID(unsigned int auiFormID, unsigned int auiFlags);
};


// @fnv 0x00759030
// pdb: ComputersMenu::PlayNoteSound | ComputersMenu.obj | retail, upstream name already matches, high
// pdb params: apNote
void ComputersMenu::PlayNoteSound(BGSNote* apNote)
{
    ((BSAudio_View5*)BSAudio::GetSingleton())
        ->BSAudio_GetSoundHandleByNumericID(apNote->GetNoteSound()->GetFormID(), 0x101)
        .Play(false);
}

extern Setting iComputersDisplayRateNotes; // src: XBOX_RETAIL_PDB 0x8301a340 (old: g_011d4bb8)
extern int AnimatingText_dwDefaultDisplayInterval; // src: XBOX_RETAIL_PDB 0x83023300 (old: DAT_0119f278)
// local form of BSStringT<char>: 0x007590c0 needs the one-argument Set call; the shared two-argument declaration changes bytes.
struct TextString
{
    char* text;
    unsigned short len, capacity;
    bool Set(const char*);
    operator const char*() const;
    unsigned int Length() const;
};
struct TextLayout
{
    TextLayout(int, int, int, int, int);
    ~TextLayout();
    operator const char*() const;
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned int consumed;
    int unk1c;
    int unk20;
    int unk24;
};
struct TextFont
{
    float Height();
    void PrepText(const char*, TextLayout*);
};
struct TextFonts
{
    static TextFonts* Instance();
    TextFont* GetFont(int);
};
struct TextAnimator
{
    void Clear();
    void SetText(const char*, void*, void*, int);
};
struct TextSource;
struct TextSourceInterface
{
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual const char* GetText(TextSource*, int, int);
};
struct TextSource
{
    TextSourceInterface* GetNoteText();
};
unsigned int __cdecl FUN_0042f5a0(unsigned int, unsigned int);

// Clears the animator, configures tiles, fetches and formats the source text into a layout, then advances the text pointer past the consumed characters.
// @fnv 0x007590c0
// src: XBOX_DEBUG_PDB 0x007590c0
// pdb: ComputersMenu::DisplayNoteText | ComputersMenu.obj | debug, call graph, high
// pdb params: apNote
// pdb locals: data, ilines
void ComputersMenu::DisplayNoteText(TextSource* apNote)
{
    pATManager->Clear();
    AnimatingText_dwDefaultDisplayInterval = *reinterpret_cast<unsigned int*>(iComputersDisplayRateNotes.Int()) > 0 ? 1000 / *reinterpret_cast<unsigned int*>(iComputersDisplayRateNotes.Int()) : 1000;
    tile2c->Set(0xfa3, 0);
    tile30->Set(0xfa9, 0);
    tile30->Set(0xfa3, 1);
    if (unkbc == 0)
    {
        reinterpret_cast<TextString&>(strNoteText).Set(apNote->GetNoteText()->GetText(apNote, 0x4d414e54, 0));
        unkbc = reinterpret_cast<TextString&>(strNoteText);
    }
    int lines = (int)(tile60->Read(0xfbc) -
                      tile44->Read(0xfb0) / TextFonts::Instance()->GetFont((int)tile44->Read(0xfb9) - 1)->Height()) +
                1;
    TextLayout textLayout((int)tile60->Read(0xfba), 0, 0, lines, 10);
    TextFonts::Instance()->GetFont((int)tile60->Read(0xfb9) - 1)->PrepText(unkbc, &textLayout);
    pATManager->SetText(textLayout, tile60->GetValue(0xfc4), reinterpret_cast<TileCompatibility*>(tile60)->Tile_GetValueQ(0xfa3), -1);
    unkbc += FUN_0042f5a0(textLayout.consumed, reinterpret_cast<TextString&>(strNoteText).Length());
    if (!*unkbc)
        unkbc = 0;
}

namespace fnv_007598d0 {
struct QueueText
{
    ~QueueText();
    bool AnimatingText_IsDisplayFinished();
    const char* AnimatingText_GetFullText();
    const char* FUN_0059bb30();
    unsigned int TESMain_GetThread();
    Tile* AnimatingText_GetParent();
    void AnimatingText_Update();
};
struct TextQueue
{
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() const;
    QueueText** NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead();
    QueueText* PopFrontScript();
    void ComputersMenu_AnimatingTextManager_Update();
};
struct TextAudioManager
{
    BSSoundHandle BSAudioManager_GetSoundHandleByName(const char*, unsigned int);
};
TextAudioManager* BSAudioManager_QInstance_2();
unsigned int BSstrlen(const char*);
extern unsigned int dwtimer; // src: XBOX_RETAIL_PDB 0x830722d0 (confidence: medium) (old: DAT_011d93d4)
extern const char DAT_01072118[];
// @fnv 0x007598d0
// src: XBOX_RETAIL_PDB 0x007598d0
// pdb: ComputersMenu::AnimatingTextManager::Update | ComputersMenu.obj | retail, unique string literal, high
// pdb locals: btextwraps, pold, inewlen, ioldlen, iy, pcurrent, ix, j, itime, ptile
void TextQueue::ComputersMenu_AnimatingTextManager_Update()
{
    bool hasTrait = false;
    while (!NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() && gm_GetTickCount() > dwtimer)
    {
        if ((*NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->AnimatingText_IsDisplayFinished())
        {
            QueueText* removed = PopFrontScript();
            if (!reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->eMode)
            {
                if (removed && *removed->AnimatingText_GetFullText() == *DAT_01072118)
                    reinterpret_cast<BSSoundHandle&>(reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->Sounds[2]).Play(false);
                dwtimer = gm_GetTickCount() + 500;
            }
            else if (removed && removed->AnimatingText_GetParent() == reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->tile44)
            {
                reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->tile64->Tile_Set_2(0xfa3, 1);
            }
            delete removed;
        }
        else
        {
            int x;
            {
                Tile* tile;
                {
                    int y;
                    {
                        unsigned int oldLength = 0;
                        unsigned int newLength = 0;
                        if (!reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->eMode &&
                            *(*NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->AnimatingText_GetFullText() == *DAT_01072118)
                        {
                            oldLength = BSstrlen((*NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->FUN_0059bb30());
                            (*NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->AnimatingText_Update();
                            newLength = BSstrlen((*NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->FUN_0059bb30());
                            for (unsigned int index = 0; index < newLength - oldLength; index++)
                            {
                                unsigned int offset =
                                    (*NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->TESMain_GetThread() * index / (newLength - oldLength);
                                BSAudioManager_QInstance_2()
                                    ->BSAudioManager_GetSoundHandleByName("UIHackingCharSingle", 0x121)
                                    .PlayAfter(offset, 0);
                            }
                        }
                        else
                        {
                            (*NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->AnimatingText_Update();
                            reinterpret_cast<BSSoundHandle&>(reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->Sounds[1]).Play(false);
                        }
                        x = 0;
                        y = 0;
                        tile = (*NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->AnimatingText_GetParent();
                        hasTrait = tile->Tile_GetValue(0xfba) != 0;
                        for (Tile* parent = tile;
                             parent &&
                             parent != reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->tile40->FUN_0045cd60();
                             parent = parent->FUN_0045cd60())
                        {
                            x += (int)parent->FUN_00a011b0(0xfa1);
                            y += (int)parent->FUN_00a011b0(0xfa2);
                        }
                        tile->Tile_UpdateTile(false);
                        if (reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)
                                ->lbMenuItems.ContainsKey(tile))
                        {
                            reinterpret_cast<TileCompatibility*>(tile)->UpdateChildren(false);
                            reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)
                                ->tile40->Tile_Set(
                                    0xfa1,
                                    x + tile->FUN_00a011b0(reinterpret_cast<int>(Tile_AddUserTrait("_text_width", -1))),
                                    true);
                            reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)
                                ->tile40->Tile_Set(
                                    0xfa2, y + tile->FUN_00a011b0(reinterpret_cast<int>(Tile_AddUserTrait("_text_y", -1))),
                                    true);
                        }
                        else if (!hasTrait)
                        {
                            reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)
                                ->tile40->Tile_Set(0xfa1, x + tile->FUN_00a011b0(0xfb1), true);
                            reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->tile40->Tile_Set_2(0xfa2, y);
                        }
                        break;
                    }
                }
            }
        }
    }
    if (NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() || hasTrait)
    {
        reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)
            ->tile40->Tile_Set(
                0xfa1,
                reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->tile3c->FUN_00a011b0(0xfa1) +
                    (reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->tile3c->IsAllChildrenFlag0()
                         ? reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->tile3c->FUN_00a011b0(0xfb1)
                         : 0.0f),
                true);
        reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)
            ->tile40->Tile_Set(
                0xfa2, reinterpret_cast<ComputersMenu*>(ComputersMenu_pMe)->tile3c->FUN_00a011b0(0xfa2), true);
    }
}
}  // namespace fnv_007598d0

int __cdecl TraitNameToID(const char* apName, int aiDefault);

struct LBTileValue
{
    void RemoveFromReactions();
    void Tile_Value_AddRefValueAction(int aiActionType, Tile* apSourceTile, int aeSourceTrait);
    void AppendFloatAction(int aiOperator, float afActionVal);
    void Tile_Value_SetFloat(int aiFlag);
};

struct LBTileMenu
{
    Tile* AddTileFromTemplate(Tile* apParent, const char* apTemplate, int aiUnk);
};

struct LBItem
{
    Tile* pTile;
    int iObject;
    int iUnk08;
    LBItem(Tile* apTile, const int& arObject);
};

struct LBItemList
{
    LBItem* pFirst;
    void* pNext;
    void InsertSorted(LBItem* apItem, int(__cdecl* apSort)(LBItem*, LBItem*));
    void Append(LBItem* const& arItem);
};

struct LBListBox
{
    virtual void v00();
    LBItemList kList;
    Tile* pParentTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short usItemCount;

    bool ListBox_unsigned_int_GetFlag(int aiUnk);
    void ListBox_Synchronize_3();
    void AccumulateTileHeight(Tile* apNewTile);
    void ListBox_SetTotalListHeight_5();
    int GetRaceCount();
    Tile* AddItem(int aiObject, const char* apText, int(__cdecl* apSort)(LBItem*, LBItem*),
                    const char* apTemplateName);
};

// @fnv 0x0075a110
// pdb: ListBox<TERMINAL_MENU_ITEM *>::AddItem | ComputersMenu.obj | debug, object-file run extension, low
// pdb params: aAssociatedData, apcItemString, apCompareFn, apcTemplateName
// pdb locals: pnew, pheight
Tile* LBListBox::AddItem(int aiObject, const char* apText, int(__cdecl* apSort)(LBItem*, LBItem*),
                           const char* apTemplateName)
{
    if (pParentTile && (pTemplateName || apTemplateName))
    {
        Tile* pTile = reinterpret_cast<LBTileMenu*>(pParentTile->GetMenu())->AddTileFromTemplate(pParentTile,
                                                                    apTemplateName ? apTemplateName : pTemplateName, 0);
        if (!pTile->GetValue(0xfaa))
            pTile->SetInt(0xfaa, -1);
        if (apText)
            pTile->SetString(0xfc4, apText, true);
        if (apSort)
        {
            kList.InsertSorted(new LBItem(pTile, aiObject), apSort);
            if (ListBox_unsigned_int_GetFlag(0))
                ListBox_Synchronize_3();
        }
        else
        {
            kList.Append(new LBItem(pTile, aiObject));
            if (ListBox_unsigned_int_GetFlag(0))
            {
                AccumulateTileHeight(pTile);
                ListBox_SetTotalListHeight_5();
            }
            pTile->SetInt(0xfac, usItemCount++);
        }
        if (GetRaceCount() == 1 && pParentTile->GetFloat(TraitNameToID("_number_of_visible_items", -1)) > 0.0)
        {
            LBTileValue* pAction = static_cast<LBTileValue*>(reinterpret_cast<TileCompatibility*>(pParentTile)->Tile_GetValueQ(0xfb0));
            pAction->RemoveFromReactions();
            pAction->Tile_Value_AddRefValueAction(0x7d0, pTile, 0xfb0);
            pAction->AppendFloatAction(0x7d3, pParentTile->GetFloat(TraitNameToID("_number_of_visible_items", -1)));
            pAction->Tile_Value_SetFloat(0);
        }
        return pTile;
    }
    else
        return 0;
}

struct OwnedObject
{
    virtual ~OwnedObject();
};
struct OwnedText
{
    ~OwnedText();
};
struct AnimationEntry
{
    OwnedObject* object;
    OwnedText* text;
};
struct AnimationNode
{
    AnimationEntry** FUN_006815c0();
    AnimationNode* FUN_00726070();
    void FUN_006ecd40(int value);
    ~AnimationNode();
};
extern bool s_bAllowDetach;
int __cdecl Tile_TextToTrait(const char* name);
struct AnimationList
{
    int unk00;
    AnimationEntry* entry;
    AnimationNode* node;
    Tile* tile;
    Tile* currentTile;
    int unk14;
    int unk18;
    unsigned short count;
    unsigned short unk1e;
    float elapsed;
    bool ListBox_unsigned_int_GetFlag(unsigned int flag);
    void ListBox_SetTotalListHeight_5();
    void UpdateHighlight();
    void ClearEntries();
};
// Deletes the node chain and entry, optionally their object/text, resets count and elapsed, clears the tile filter, and resets currentTile.
// @fnv 0x0075a3b0
// pdb: ListBox<TERMINAL_MENU_ITEM *>::RemoveAll | ComputersMenu.obj | retail, vtable slot, high
// pdb locals: pkSave
void AnimationList::ClearEntries()
{
    while (node && *node->FUN_006815c0())
    {
        AnimationNode* next = node->FUN_00726070();
        if (!s_bAllowDetach)
            delete (*node->FUN_006815c0())->object;
        if (ListBox_unsigned_int_GetFlag(1))
            delete (*node->FUN_006815c0())->text;
        delete *node->FUN_006815c0();
        node->FUN_006ecd40(0);
        delete node;
        node = next;
    }
    if (entry)
    {
        if (!s_bAllowDetach)
            delete entry->object;
        if (ListBox_unsigned_int_GetFlag(1))
            delete entry->text;
        delete entry;
    }
    entry = 0;
    count = 0;
    elapsed = 0.0f;
    if (tile)
        tile->Set(Tile_TextToTrait("_num_filtered"), 0.0f, true);
    ListBox_SetTotalListHeight_5();
    currentTile = 0;
    UpdateHighlight();
}

float __cdecl BSRoundToNearest(float, float);
int __cdecl Tile_TextToTrait(const char*);

struct MyInner
{
    Tile* m_00;
};

struct MyRef
{
    MyInner* p;
};

struct MyNode
{
    void* m_item;
    MyNode* m_next;
    MyRef* __thiscall FUN_006815c0();
    MyNode* __thiscall FUN_00726070();
};

struct MyListBox
{
    virtual void* v00();
    virtual void* v04();
    virtual void* v08();
    virtual void* v0c();
    virtual void* v10();
    virtual Tile* FUN_0075a955(int, int);

    MyNode m_kNode;
    Tile* m_tile0c;
    Tile* m_tile10;
    int m_unk14;
    int m_unk18;
    unsigned short m_count1c;

    bool __thiscall ListBox_IsEnabled_3();
    Tile* ListBox_GetHighlightTarget_2(int aeButton);
};

// Resolves a scroll direction into a step, finds the enabled tile at the clamped index in the list, and returns it unless it is the current tile.
// @fnv 0x0075a680
// src: XBOX_RETAIL_PDB 0x8252a6d8
// pdb: ListBox<TERMINAL_MENU_ITEM *>::GetHighlightTarget | ComputersMenu.obj | retail, vtable slot, high
// pdb params: aeButton
// pdb locals: ptarget, idelta, imaxIndex, inewIndex, ioldIndex, pnode
Tile* MyListBox::ListBox_GetHighlightTarget_2(int aeButton)
{
    Tile* pFound_ = 0;
    int iTileIndex = 0;

    switch (aeButton)
    {
    case 2:
        iTileIndex = 1;
        break;
    case 1:
        iTileIndex = -1;
        break;
    case 15:
        iTileIndex =
            m_tile0c ? (int)BSRoundToNearest(
                           -m_tile0c->FUN_00a011b0(0xfb0) / m_tile0c->FUN_00a011b0(Tile_TextToTrait("_scroll_delta")), 1.0f)
                     : 0;
        break;
    case 16:
        iTileIndex =
            m_tile0c ? (int)BSRoundToNearest(
                           m_tile0c->FUN_00a011b0(0xfb0) / m_tile0c->FUN_00a011b0(Tile_TextToTrait("_scroll_delta")), 1.0f)
                     : 0;
        break;
    default:
        break;
    }

    if (ListBox_IsEnabled_3() && iTileIndex && m_count1c)
    {
        int maxIdxTmp = m_count1c - 1;
        int curIdx;
        if (m_tile10)
        {
            int selIdx = (int)m_tile10->FUN_00a011b0(0xfac);
            curIdx = selIdx + iTileIndex;
            if (curIdx < 0)
                curIdx = 0;
            else if (curIdx > maxIdxTmp)
                curIdx = maxIdxTmp;
        }
        else
        {
            if (iTileIndex > 0)
                curIdx = 0;
            else
                curIdx = maxIdxTmp;
        }

        while (1)
        {
            for (MyNode* pNodeA = this ? &m_kNode : 0; !pFound_ && pNodeA && pNodeA->FUN_006815c0()->p;
                 pNodeA = pNodeA->FUN_00726070())
            {
                if (pNodeA->FUN_006815c0()->p->m_00->FUN_00a011b0(0xfac) == (float)curIdx)
                {
                    pFound_ = pNodeA->FUN_006815c0()->p->m_00;
                }
            }

            if (pFound_ && !pFound_->IsTraitNonZero((int)Tile_AddUserTrait("_enabled", -1)))
            {
                pFound_ = 0;
                if (iTileIndex > 0 && ++curIdx > maxIdxTmp)
                {
                    curIdx = maxIdxTmp - 1;
                    while ((!pFound_ || !pFound_->IsTraitNonZero((int)Tile_AddUserTrait("_enabled", -1))) && curIdx >= 0)
                    {
                        pFound_ = FUN_0075a955(curIdx--, 0);
                    }
                    break;
                }
                else if (iTileIndex < 0 && --curIdx < 0)
                {
                    curIdx = 1;
                    while ((!pFound_ || !pFound_->IsTraitNonZero((int)Tile_AddUserTrait("_enabled", -1))) &&
                           curIdx <= maxIdxTmp)
                    {
                        pFound_ = FUN_0075a955(curIdx++, 0);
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

    return (pFound_ != m_tile10) ? pFound_ : 0;
}

struct ListBox_View68 // src: XBOX_RETAIL_PDB 0x8252a318 (old: FUN_0075b020_cls)
{
    unsigned int __thiscall ListBox_TERMINAL_MENU_ITEM_NumUnfiltered();
};

struct ScrollData
{
    int unk00;
    int unk04;
    int unk08;
    Tile* pTile0c;
    int unk10;
    Tile* pTile14;
};

extern double DAT_01012060;
float __cdecl FUN_004e4430(float afValue);
int __cdecl BSMAX_00647b70(int aiMinimum, int aiValue);
int __cdecl Tile_TextToTrait(const char* apText);

// Computes the number of scroll items from the tile value and m_20, sets _scroll_delta on the tile and _number_of_items on the list.
// @fnv 0x0075aef0
// src: XBOX_RETAIL_PDB 0x8252aa28
// pdb: ListBox<TERMINAL_MENU_ITEM *>::SetTotalListHeight | ComputersMenu.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void ListBox_View15::ListBox_SetTotalListHeight_5()
{
    float fTimeOffset;
    int iNumberOfItems;
    if (((ScrollData*)this)->pTile0c != 0)
    {
        fTimeOffset = ((ScrollData*)this)->pTile0c->FUN_00a011b0(0xfb0);
        iNumberOfItems = 1;

        if (m_20 > DAT_01012060 && fTimeOffset > DAT_01012060)
        {
            if (m_20 > fTimeOffset)
            {
                iNumberOfItems =
                    BSMAX_00647b70((int)FUN_004e4430(
                                     ((float)((ListBox_View68*)this)->ListBox_TERMINAL_MENU_ITEM_NumUnfiltered() * (m_20 - fTimeOffset)) / m_20) +
                                     1,
                                 2);
            }

            if (iNumberOfItems > 1)
            {
                ((ScrollData*)this)->pTile0c
                    ->Tile_Set(Tile_TextToTrait("_scroll_delta"), (m_20 - fTimeOffset) / (iNumberOfItems - 1), true);
            }
        }

        if (((ScrollData*)this)->pTile14 != 0)
        {
            ((ScrollData*)this)->pTile14->Tile_Set_2(Tile_TextToTrait("_number_of_items"), iNumberOfItems);
        }
    }
}

namespace fnv_00757b70 {
struct Terminal;
struct Ref
{
    Terminal* GetTerminal();
};
struct Terminal
{
    unsigned char IsFlagBitSet();
    bool CanUse(Ref*);
};
struct Color
{
    float r, g, b, a;
    Color(float, float, float, float);
};
struct Colors
{
    static Colors* Singleton();
    bool Get(int, int*);
    void Set(int, Color const&);
};
extern int ComputersMenu_SaveColor; // src: XBOX_RETAIL_PDB 0x83072000 (old: DAT_011d934c)
extern ComputersMenu* gComputerMenu;
struct KeyState
{
    unsigned char Check(int, int, int);
};
struct UI
{
    int unk0;
    int unk4;
    int unk8;
    int unkc;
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
    unsigned char unkc0;
    unsigned char unkc1;
    unsigned char unkc2;
    unsigned char unkc3;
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
    int unkfc;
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
    KeyState keys;
    Tile* Root();
};
UI* GetUI();
int ComputersMenu_GetClassStatic();
ComputersMenu* FindMenu(int);
float GetDefault();
void Warn(const char*, ...);
// @fnv 0x00757b70
// src: XBOX_RETAIL_PDB 0x00757b70
// pdb: ComputersMenu::Create | ComputersMenu.obj | retail, unique string literal, high
// pdb params: apTerminalRef
// pdb locals: pterminal, pmenu, ftop_depth, ptile, pold_menu_tile, imissingIndex
Tile* ComputersMenu_Create(Ref* apTerminalRef)
{
    ComputersMenu* oldMenu = FindMenu(ComputersMenu_GetClassStatic());
    if (oldMenu)
    {
        delete oldMenu;
    }
    Colors::Singleton()->Get(3, &ComputersMenu_SaveColor);
    Terminal* terminal = apTerminalRef->GetTerminal();
    if (terminal->IsFlagBitSet())
        Colors::Singleton()->Set(3, Color(1.0f, 1.0f, 1.0f, 0.0f));
    float defaultValue = GetDefault();
    Tile* aTile = GetUI()->Root()->ReadFile("Data\\Menus\\computers_menu.xml");
    ComputersMenu* menu = reinterpret_cast<ComputersMenu*>(aTile->GetMenu());
    if (menu && menu->GetClass() == ComputersMenu_GetClassStatic())
    {
        menu->SetTileMenu(reinterpret_cast<TileMenu*>(aTile), false);
        gComputerMenu = menu;
        int iMissingIndex;
        if (!gComputerMenu->HasAllTiles(&iMissingIndex))
        {
            Warn("MENUS: Computers Menu Creation Failed... Missing index = #%d", iMissingIndex);
            return 0;
        }
        else if (!apTerminalRef)
        {
            Warn("MENUS: Computers Menu Creation Failed... Missing terminal data ");
            return 0;
        }
        if (aTile->FUN_00a011b0(0xfa7) == 6006.0 || aTile->FUN_00a011b0(0xfa7) == 102.0)
            aTile->Set(0xfad, defaultValue, true);
        reinterpret_cast<unsigned char&>(gComputerMenu->bTutorial) = GetUI()->keys.Check(0x18, ComputersMenu_GetClassStatic(), 0x200);
        gComputerMenu->pTerminalRef = reinterpret_cast<TESObjectREFR*>(apTerminalRef);
        gComputerMenu->pTerminal = reinterpret_cast<BGSTerminal*>(terminal);
        gComputerMenu->lbMenuItems.Initialize(gComputerMenu->tile2c, "computers_file_template");
        reinterpret_cast<BSSoundHandle&>(gComputerMenu->Sounds[0]).Play(false);
        if (reinterpret_cast<Terminal*>(gComputerMenu->pTerminal)->CanUse(reinterpret_cast<Ref*>(gComputerMenu->pTerminalRef)))
            gComputerMenu->FinishIntro();
        else
            gComputerMenu->DisplayIntro();
        menu->SetMenuVisibility(false);
        return aTile;
    }
    else
    {
        if (menu && menu->GetTile())
        {
            delete menu;
        }
    }
    return 0;
}
}  // namespace fnv_00757b70

Tile* __cdecl Tile_GetTileByName(Tile* apTarget, const char* apName);
// @fnv 0x0075abd0
// pdb: ListBox<TERMINAL_MENU_ITEM *>::UpdateHighlightBoxPos | ComputersMenu.obj | retail, call graph, high
// pdb locals: phighlightY, pselectedHeight, hlBox, tmp
__declspec(dllexport) inline void HighlightList_computersmenu::UpdateHighlight()
{
    static const char* highlightY = Tile_AddUserTrait("_highlight_y", -1);
    static const char* selectedHeight = Tile_AddUserTrait("_selected_height", -1);
    if (container)
    {
        if (selected)
        {
            HighlightValue_computersmenu* heightValue = static_cast<HighlightValue_computersmenu*>(container->Tile_GetValue(reinterpret_cast<int>(highlightY)));
            HighlightValue_computersmenu* yValue = static_cast<HighlightValue_computersmenu*>(container->Tile_GetValue(reinterpret_cast<int>(selectedHeight)));
            heightValue->Tile_Value_AddRefValueAction(2000, selected, 4002);
            heightValue->Tile_Value_SetFloat(0);
            yValue->Tile_Value_AddRefValueAction(2000, selected, 4016);
            yValue->Tile_Value_SetFloat(0);
            if (selected->GetSpeechChallengeFailure())
            {
                Tile* box = Tile_GetTileByName(container, "lb_highlight_box");
                if (box)
                {
                    Tile* edge = box->GetNamedChild("top");
                    if (edge)
                    {
                        edge->SetSpeechChallengeFailure_0071aa60(true);
                        edge->Tile_SetChangeFlag(8);
                        edge = box->GetNamedChild("bottom");
                        edge->SetSpeechChallengeFailure_0071aa60(true);
                        edge->Tile_SetChangeFlag(8);
                        edge = box->GetNamedChild("left");
                        edge->SetSpeechChallengeFailure_0071aa60(true);
                        edge->Tile_SetChangeFlag(8);
                        edge = box->GetNamedChild("right");
                        edge->SetSpeechChallengeFailure_0071aa60(true);
                        edge->Tile_SetChangeFlag(8);
                    }
                    box->SetSpeechChallengeFailure_0071aa60(true);
                    box->Tile_SetChangeFlag(8);
                }
            }
            else
            {
                Tile* box = Tile_GetTileByName(container, "lb_highlight_box");
                if (box)
                {
                    Tile* edge = box->GetNamedChild("top");
                    if (edge)
                    {
                        edge->SetSpeechChallengeFailure_0071aa60(false);
                        edge->Tile_SetChangeFlag(8);
                        edge = box->GetNamedChild("bottom");
                        edge->SetSpeechChallengeFailure_0071aa60(false);
                        edge->Tile_SetChangeFlag(8);
                        edge = box->GetNamedChild("left");
                        edge->SetSpeechChallengeFailure_0071aa60(false);
                        edge->Tile_SetChangeFlag(8);
                        edge = box->GetNamedChild("right");
                        edge->SetSpeechChallengeFailure_0071aa60(false);
                        edge->Tile_SetChangeFlag(8);
                    }
                    box->SetSpeechChallengeFailure_0071aa60(false);
                    box->Tile_SetChangeFlag(8);
                }
            }
        }
        else
        {
            container->Tile_Set_2(reinterpret_cast<int>(highlightY), -1);
            container->Tile_Set_2(reinterpret_cast<int>(selectedHeight), 0);
        }
    }
}

extern Setting sComputersHeader1; // src: XBOX_RETAIL_PDB 0x8301a2f8 (old: g_011d3d78)
extern Setting sComputersHeader2; // src: XBOX_RETAIL_PDB 0x8301a304 (old: g_011d4978)

unsigned int __cdecl BSStringLength(const char*);

struct MyDisplay
{
    void ComputersMenu_AnimatingTextManager_ForceFinish();
    void ComputersMenu_AnimatingTextManager_AddItem(const char*, void*, void*, int);
};


// @fnv 0x00758d30
// src: XBOX_RETAIL_PDB 0x00758d30
// pdb: ComputersMenu::FinishIntro | ComputersMenu.obj | retail, call graph, high
void ComputersMenu::FinishIntro()
{
    this->tile5c->Tile_Set_2(0xFAF, 0);
    reinterpret_cast<MyDisplay*>(pATManager)->ComputersMenu_AnimatingTextManager_ForceFinish();
    this->tile4c->Tile_Set_2(0xFA3, 0);
    this->tile50->Tile_Set_2(0xFA3, 0);
    this->tile54->Tile_Set_2(0xFA3, 0);
    this->tile58->Tile_Set_2(0xFA3, 0);
    this->DisplayTerminal(1);

    reinterpret_cast<MyDisplay*>(pATManager)->ComputersMenu_AnimatingTextManager_AddItem(sComputersHeader1.FUN_004c69f0(), this->tile34->Tile_GetValue(0xFC4),
                                     reinterpret_cast<TileCompatibility*>(this->tile34)->Tile_GetValueQ(0xFA3), 0);
    this->tile34->Tile_Set(
        0xFA1,
        (this->tile34->FUN_0045cd60()->FUN_00a011b0(0xFB1) - BSStringLength(sComputersHeader1.Setting_String_2()) * 17) / 2.0, 1);

    reinterpret_cast<MyDisplay*>(pATManager)->ComputersMenu_AnimatingTextManager_AddItem(sComputersHeader2.FUN_004c69f0(), this->tile38->Tile_GetValue(0xFC4),
                                     reinterpret_cast<TileCompatibility*>(this->tile38)->Tile_GetValueQ(0xFA3), 1);
    this->tile38->Tile_Set(
        0xFA1,
        (this->tile38->FUN_0045cd60()->FUN_00a011b0(0xFB1) - BSStringLength(sComputersHeader2.Setting_String_2()) * 17) / 2.0, 1);

    reinterpret_cast<MyDisplay*>(pATManager)->ComputersMenu_AnimatingTextManager_AddItem(reinterpret_cast<Host*>(pTerminal)->BGSTerminal_GetServerText(), this->tile28->Tile_GetValue(0xFC4),
                                     reinterpret_cast<TileCompatibility*>(this->tile28)->Tile_GetValueQ(0xFA3), 2);
    this->tile28->Tile_Set(
        0xFA1,
        (this->tile28->FUN_0045cd60()->FUN_00a011b0(0xFB1) - BSStringLength(reinterpret_cast<Host*>(pTerminal)->BGSTerminal_GetServerText()) * 17) /
            2.0,
        1);

    reinterpret_cast<MyDisplay*>(pATManager)->ComputersMenu_AnimatingTextManager_AddItem("> ", this->tile48->Tile_GetValue(0xFC4), reinterpret_cast<TileCompatibility*>(this->tile48)->Tile_GetValueQ(0xFA3),
                                     -1);
    this->eMode = 2;
}

#include <string.h>
struct ConstructorAudio
{
    BSSoundHandle BSAudioManager_GetSoundHandleByName(const char*, unsigned int);
};
ConstructorAudio* BSAudioManager_QInstance_2();
void PlayNoteSound();
void DisplayNoteText();
void UpdateNoteDisplay();


// Initializes the hacking menu by zeroing tiles, setting up audio handles for fan hum and character sounds, and assigning callback functions.
// @fnv 0x007577f0
// pdb: ComputersMenu::ComputersMenu | ComputersMenu.obj | retail, upstream name already matches, high
// pdb locals: mgr
ComputersMenu::ComputersMenu()
{
    memset(&tile28, 0, 0x40);
    pATManager = reinterpret_cast<TextAnimator*>(ComputersMenu_AnimatingTextManager_GetInstance());
    NoteActivationFn = ::PlayNoteSound;
    callbackf0 = ::DisplayNoteText;
    callbackf4 = UpdateNoteDisplay;
    unkf8 = 0;
    ConstructorAudio* audio = BSAudioManager_QInstance_2();
    reinterpret_cast<BSSoundHandle&>(Sounds[0]) = audio->BSAudioManager_GetSoundHandleByName("UIHackingFanHumLP", 0x31);
    reinterpret_cast<BSSoundHandle&>(Sounds[1]) = audio->BSAudioManager_GetSoundHandleByName("UIHackingCharScroll", 0x21);
    reinterpret_cast<BSSoundHandle&>(Sounds[2]) = audio->BSAudioManager_GetSoundHandleByName("UIHackingCharEnter", 0x21);
    uiResultDisplayTimeout = 0;
    pCursorVis = 0;
    pTerminal = 0;
    pTerminalRef = 0;
    eMode = 0;
    unkbc = 0;
    bTutorial = false;
}

namespace fnv_00757f70 {
struct Value
{
    const char* TESForm_GetFormID();
};
struct BStr
{
    void* m_data;
    int m_len;
    BStr();
    ~BStr();
    const char* Modelloader_GetReferencedThis();
};
struct Obj
{
    void* m_00;
    void* m_04;
    BStr m_str;
    void* m_rest[23];
    BGSNote* m_note;
    void* m_70;
    void SetFlag4(bool);
    void TERMINAL_MENU_ITEM_RunResultScript(void*);
    bool TERMINAL_MENU_ITEM_IsAutoAdd();
    bool TERMINAL_MENU_ITEM_ForcesRedraw();
};
struct Mgr
{
    void ComputersMenu_AnimatingTextManager_ForceFinish();
    void ComputersMenu_AnimatingTextManager_AddItem(const char*, void*, void*, int);
};
struct Player
{
    bool PlayerCharacter_HasNote(BGSNote*);
    void PlayerCharacter_AddNote(BGSNote*, int);
};
extern Player* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern Setting sComputersAddedNote; // src: XBOX_RETAIL_PDB 0x8301a328 (old: DAT_011d3ca0)
extern Setting iComputersResultDisplayTimeout; // src: XBOX_RETAIL_PDB 0x8301a34c (old: DAT_011d3e50)
extern unsigned char breloadTerminal; // src: XBOX_RETAIL_PDB 0x830720a0 (confidence: medium) (old: DAT_011d93c0)
unsigned int __cdecl Cmd_GetSessionTime_Execute();
int __cdecl BSStringT_char_SPrintF(BStr*, const char*, ...);
bool __cdecl DispatchMessageToSink(const char*, int, const char*, const char*, float, bool);
void __cdecl ComputersMenu_Redisplay(Tile*, void*);
}  // namespace fnv_00757f70

// Processes a tile index and optional tile pointer, updates tile and note display state, and may dispatch a note message to the player.
// @fnv 0x00757f70
// src: XBOX_PDB 0x00757f70
// pdb: ComputersMenu::DoClick | ComputersMenu.obj | retail, string-set bridge, high
// pdb params: aiID, apTarget
// pdb locals: bretainReloadTerminal, eindex, pstringval, pmenuitem, strtmp
void __thiscall ComputersMenu::DoClick(int aiID, Tile* apTarget)
{
    using namespace fnv_00757f70;
    using fnv_00757f70::Obj;
    typedef void (ComputersMenu::*NoteHandler)(BGSNote*);
    if (!apTarget && aiID >= 0 && aiID < 16)
        apTarget = m_pTiles[aiID];
    int id = aiID;
    bool flag4 = false;
    Value* val;
    Obj* obj;
    if (id == 2)
    {
        reinterpret_cast<Mgr*>(pATManager)->ComputersMenu_AnimatingTextManager_ForceFinish();
        if (unkbc != 0)
        {
            DisplayNoteText(0);
            flag4 = true;
        }
        else
        {
            m_pTiles[2]->Tile_Set_2(0xfa3, 0);
            m_pTiles[1]->Tile_Set_2(0xfa3, 1);
            if (breloadTerminal)
            {
                DisplayTerminal(0);
            }
            else
            {
                if (!m_pTiles[7]->IsAllChildrenFlag0())
                {
                    m_pTiles[15]->Tile_Set_2(0xfa3, 0);
                    val = static_cast<Value*>(m_pTiles[7]->Tile_GetValue(0xfc4));
                    reinterpret_cast<Mgr*>(pATManager)->ComputersMenu_AnimatingTextManager_AddItem(val->TESForm_GetFormID(), val, reinterpret_cast<TileCompatibility*>(m_pTiles[7])->Tile_GetValueQ(0xfa3), -1);
                }
                lbMenuItems.ListBox_ItemChange_Traverse(&ComputersMenu_Redisplay, 0, 0x7fffffff);
                bDisplayFlag = 1;
            }
        }
        reinterpret_cast<BSSoundHandle&>(Sounds[2]).Play(false);
    }
    else if (id == 13 && eMode < 2)
    {
        FinishIntro();
    }
    else
    {
        if (lbMenuItems.ContainsKey(apTarget))
        {
            reinterpret_cast<BSSoundHandle&>(Sounds[2]).Play(false);
            obj = reinterpret_cast<Obj*>(lbMenuItems.FindItemData(apTarget));
            if (!obj)
            {
                DisplayPreviousTerminal();
            }
            else if (obj->m_70)
            {
                obj->SetFlag4(true);
                obj->TERMINAL_MENU_ITEM_RunResultScript(pTerminalRef);
                pTerminal = reinterpret_cast<BGSTerminal*>(obj->m_70);
                DisplayTerminal(1);
            }
            else
            {
                obj->SetFlag4(true);
                obj->TERMINAL_MENU_ITEM_RunResultScript(pTerminalRef);
                if (obj->m_str.Modelloader_GetReferencedThis())
                {
                    reinterpret_cast<Mgr*>(pATManager)->ComputersMenu_AnimatingTextManager_AddItem(obj->m_str.Modelloader_GetReferencedThis(), m_pTiles[5]->Tile_GetValue(0xfc4),
                                                 reinterpret_cast<TileCompatibility*>(m_pTiles[5])->Tile_GetValueQ(0xfa3), 0);
                    uiResultDisplayTimeout = Cmd_GetSessionTime_Execute() + *iComputersResultDisplayTimeout.Setting_Int() * 1000;
                }
                if (obj->m_note)
                {
                    if (obj->TERMINAL_MENU_ITEM_IsAutoAdd() && !crt_pPlayer->PlayerCharacter_HasNote(obj->m_note))
                    {
                        crt_pPlayer->PlayerCharacter_AddNote(obj->m_note, 0);
                        {
                            BStr str;
                            BSStringT_char_SPrintF(&str, sComputersAddedNote.Setting_String_2(), obj->m_note->TESFullName::GetFullName());
                            DispatchMessageToSink(str.Modelloader_GetReferencedThis(), 0,
                                                  "Interface\\Icons\\Message Icons\\glow_message_giftbox.dds", 0, 2.0f,
                                                  false);
                        }
                    }
                    if (reinterpret_cast<NoteHandler*>(&NoteActivationFn)[obj->m_note->GetNoteType()])
                        (this->*reinterpret_cast<NoteHandler*>(&NoteActivationFn)[obj->m_note->GetNoteType()])(obj->m_note);
                    breloadTerminal = obj->TERMINAL_MENU_ITEM_ForcesRedraw();
                    flag4 = true;
                }
                else
                {
                    if (obj->TERMINAL_MENU_ITEM_ForcesRedraw())
                        DisplayTerminal(0);
                }
            }
        }
    }
    if (!flag4)
        breloadTerminal = 0;
}


namespace fnv_00758ad0 {
extern Setting iComputersDisplayRateMenus; // src: XBOX_RETAIL_PDB 0x8301a334 (old: g_011d3de4)
extern Setting iHackingInputRate; // src: XBOX_RETAIL_PDB 0x8301a4d8 (old: g_011d4e4c)
extern Setting sHackingIntro01; // src: XBOX_RETAIL_PDB 0x8301a370 (old: g_011d3a38)
extern Setting sComputersLogon; // src: XBOX_RETAIL_PDB 0x8301a358 (old: g_011d2ee0)
extern Setting sHackingHeader2; // src: XBOX_RETAIL_PDB 0x8301a418 (old: g_011d430c)
extern int AnimatingText_dwDefaultDisplayInterval; // src: XBOX_RETAIL_PDB 0x83023300 (old: DAT_0119f278)
struct TerminalReference
{
    unsigned int BGSTerminal_GetHackMiniGameValue(void*);
};
int __cdecl BSStringT_char_SPrintF(StrMem*, const char*, ...);
void __cdecl ourMemset(void*, int, unsigned int);

}  // namespace fnv_00758ad0

// Inserts intro, prompt, header, and password tiles into the terminal animation sequence using timing settings and tile trait values.
// @fnv 0x00758ad0
// src: XBOX_RETAIL_PDB 0x00758ad0
// pdb: ComputersMenu::DisplayIntro | ComputersMenu.obj | retail, object-file gap fill, high
// pdb locals: ioutputInterval, pwdisplay, strtmp, iinputInterval
void ComputersMenu::DisplayIntro()
{
    using namespace fnv_00758ad0;
    unsigned int promptDelay;
    {
        StrMem text;
        unsigned int introDelay = *reinterpret_cast<unsigned int*>(iComputersDisplayRateMenus.Setting_Int()) > 0 ? 1000 / *reinterpret_cast<unsigned int*>(iComputersDisplayRateMenus.Setting_Int()) : 1000;
        promptDelay = *reinterpret_cast<unsigned int*>(iHackingInputRate.Setting_Int()) > 0 ? 1000 / *reinterpret_cast<unsigned int*>(iHackingInputRate.Setting_Int()) : 1000;
        fnv_00758ad0::AnimatingText_dwDefaultDisplayInterval = introDelay;
        reinterpret_cast<ComputersMenu_AnimatingTextManager_View5*>(pATManager)->ComputersMenu_AnimatingTextManager_AddItem(sHackingIntro01.FUN_004c69f0(), (int)tile4c->Tile_GetValue(0xfc4),
                                    (int)reinterpret_cast<TileCompatibility*>(tile4c)->Tile_GetValueQ(0xfa3), -1);
        fnv_00758ad0::AnimatingText_dwDefaultDisplayInterval = promptDelay;
        BSStringT_char_SPrintF(&text, "%s%s", "> ", sComputersLogon.Setting_String_2());
        reinterpret_cast<ComputersMenu_AnimatingTextManager_View5*>(pATManager)->ComputersMenu_AnimatingTextManager_AddItem(text.Modelloader_GetReferencedThis(), (int)tile50->Tile_GetValue(0xfc4),
                                    (int)reinterpret_cast<TileCompatibility*>(tile50)->Tile_GetValueQ(0xfa3), -1);
        fnv_00758ad0::AnimatingText_dwDefaultDisplayInterval = introDelay;
        reinterpret_cast<ComputersMenu_AnimatingTextManager_View5*>(pATManager)->ComputersMenu_AnimatingTextManager_AddItem(sHackingHeader2.FUN_004c69f0(), (int)tile54->Tile_GetValue(0xfc4),
                                    (int)reinterpret_cast<TileCompatibility*>(tile54)->Tile_GetValueQ(0xfa3), -1);
        fnv_00758ad0::AnimatingText_dwDefaultDisplayInterval = promptDelay;
        char password[16];
        ourMemset(password, 0, 16);
        ourMemset(password, '*', reinterpret_cast<TerminalReference*>(pTerminal)->BGSTerminal_GetHackMiniGameValue(pTerminalRef));
        BSStringT_char_SPrintF(&text, "%s%s", "> ", password);
        reinterpret_cast<ComputersMenu_AnimatingTextManager_View5*>(pATManager)->ComputersMenu_AnimatingTextManager_AddItem(text.Modelloader_GetReferencedThis(), (int)tile58->Tile_GetValue(0xfc4),
                                    (int)reinterpret_cast<TileCompatibility*>(tile58)->Tile_GetValueQ(0xfa3), -1);
    }
}
