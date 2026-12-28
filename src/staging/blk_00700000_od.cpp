#include "../../include/NiFrustum.h"

// src/staging/blk_00700000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

// The legacy layout support header also defines NiFile and scene containers.
// Keep only the list API needed here, before its shared users.
#include "../../include/BSStringT.h"

#include "../../include/BSSimpleList.h"
#include "../../include/GO.h"
#include "../../include/SL.h"
#include "../../include/StrMem.h"
#include "../../include/BSFile.h"
#include "../../include/DialogMenu.h"
#include "../../include/HUDMainMenu.h"
#include "../../include/Menu.h"
#include "../../include/NiCamera.h"
#include "../../include/NiFrustum.h"
#include "../../include/NiPick.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/OSGlobals.h"
#include "../../include/TESBoundObject.h"
#include "../../include/TESHealthForm.h"
#include "../../include/TESModelTextureSwap.h"
#include "../../include/Tile.h"
#include "../../include/TileMenu.h"

struct IsNotEqual_Class
{
    unsigned char Equals(int);
    bool operator==(int apString);
};

// Returns true when Equals returns zero for the given value.
// @fnv 0x00700270
// src: GUESS 0x00700270 (confidence: high)
// pdb: BSStringT<char>::operator!= | AnimatingText.obj | debug, call graph (shared callers), high
// pdb params: apString
bool IsNotEqual_Class::operator==(int apString)
{
    return !Equals(apString);
}





// Returns true when this string compares equal to s using a case-sensitive comparison.
// @fnv 0x007002a0
// pdb: BSStringT<char>::operator== | AnimatingText.obj | debug, object-file run extension, low
// pdb params: apString
template <> int BSStringT<char>::Equals(const char* s)
{
    return !StrCmp(s, true);
}

struct BGSMenuPacker
{
    void __thiscall ConstructPackedMenuPrimitiveArray_Class(int, int);
    BGSMenuPacker* __thiscall BGSMenuPacker_BGSMenuPacker();
};

// Calls ConstructPackedMenuPrimitiveArray_Class with 0 and 1, clears the byte at offset 0x21, and returns this.
// @fnv 0x007002d0
// src: XBOX_RETAIL_PDB 0x007002d0
// pdb: BGSMenuPacker::BGSMenuPacker | BGSMenuPacker.obj | retail, upstream name already matches, high
BGSMenuPacker* __thiscall BGSMenuPacker::BGSMenuPacker_BGSMenuPacker()
{
    ConstructPackedMenuPrimitiveArray_Class(0, 1);
    *(char*)((char*)this + 0x21) = 0;
    return this;
}

// @fnv 0x00700300
// src: XBOX_DEBUG_PDB 0x00700300
// pdb: Tile::GetName | BGSMenuPacker.obj | debug, call graph, high
const char* Tile::Tile_GetName()
{
    return xName.String();
}

extern "C" void* __cdecl NiTPrimitiveArray_PAUPackedMenu_BGSMenuPacker_vtable;

struct ConstructPackedMenuArray_Class
{
    ConstructPackedMenuArray_Class(void* a, void* b);
};

struct ConstructPackedMenuPrimitiveArray_Class : ConstructPackedMenuArray_Class
{
    ConstructPackedMenuPrimitiveArray_Class(void* a, void* b);
};

// @fnv 0x00700480
// src: GUESS 0x00700480 (confidence: high)
// pdb: NiTPrimitiveArray<BGSMenuPacker::PackedMenu *>::NiTPrimitiveArray<BGSMenuPacker::PackedMenu *> | BGSMenuPacker.obj | debug, object-file run extension, low
// pdb params: uiMaxSize, uiGrowBy
ConstructPackedMenuPrimitiveArray_Class::ConstructPackedMenuPrimitiveArray_Class(void* apArg, void* apArg2) : ConstructPackedMenuArray_Class(apArg, apArg2)
{
    *reinterpret_cast<void**>(this) = &NiTPrimitiveArray_PAUPackedMenu_BGSMenuPacker_vtable;
}

struct NiTPrimitiveArray_BGSMenuPacker_PackedMenu
{
    void __thiscall NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu_Destruct();
    void __thiscall NiTPrimitiveArray_BGSMenuPacker_PackedMenu_Destruct();
};

// @fnv 0x007004e0
// src: XBOX_DEBUG_PDB 0x007004e0
// pdb: NiTPrimitiveArray<BGSMenuPacker::PackedMenu *>::~NiTPrimitiveArray<BGSMenuPacker::PackedMenu *> | BGSMenuPacker.obj | debug, object-file gap fill, medium
void __thiscall NiTPrimitiveArray_BGSMenuPacker_PackedMenu::NiTPrimitiveArray_BGSMenuPacker_PackedMenu_Destruct()
{
    NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu_Destruct();
}

void __cdecl Deallocate(void*);
struct DestroyOwnedBuffer_Class
{
    void* m;
    ~DestroyOwnedBuffer_Class();
};
// Destructor that reads the stored pointer m and passes it to Deallocate.
// @fnv 0x00702220
// src: GUESS 0x00702220 (confidence: medium)
// pdb: HackingMenu::GridRow::~GridRow | Interface.obj | debug, object-file run extension, low
DestroyOwnedBuffer_Class::~DestroyOwnedBuffer_Class()
{
    void* p = m;
    Deallocate(p);
}

struct GetByteAt110_Class
{
    unsigned char GetByteAt110();
};

// @fnv 0x00703470
unsigned char GetByteAt110_Class::GetByteAt110()
{
    return *(unsigned char*)((char*)this + 0x110);
}

struct SetByteAtOffsetEC_Class
{
    void __thiscall SetByteAtOffsetEC(char value);
};

// @fnv 0x00703960
void __thiscall SetByteAtOffsetEC_Class::SetByteAtOffsetEC(char value)
{
    ((char*)this)[0xec] = value;
}

// @fnv 0x00705fc0
// src: XBOX_DEBUG_PDB 0x00705fc0
// pdb: NiPick::SetTarget | TES.obj | debug, call graph, medium
// pdb params: pObject
void NiPick::NiPick_SetTarget(void* p)
{
    reinterpret_cast<GO&>(m_spRoot) = p;
}

// @fnv 0x00709a20
bool Tile::IsSpecial()
{
    return (uiFlags & 0x2000) != 0;
}

extern float fSplitDistanceMult_default;

// @fnv 0x00709ac0
float __cdecl GetGlobalArg1()
{
    float v = fSplitDistanceMult_default;
    return v;
}

void __cdecl HUDMainMenu_ShowDDTIcon(bool);

// @fnv 0x00709c60
// src: XBOX_DEBUG_PDB 0x00709c60
// pdb: Interface::ShowDDTIcon | Interface.obj | debug, upstream name already matches, high
// pdb params: abArmorPiercing
void Interface_ShowDDTIcon(bool abArmorPiercing)
{
    HUDMainMenu_ShowDDTIcon(abArmorPiercing);
}

extern "C" void __cdecl UpdateTileOnFlag(bool);

// @fnv 0x00709c80
// src: XBOX_DEBUG_PDB 0x00709c80
// pdb: Interface::ShowEnemyDDTIcon | Interface.obj | debug, upstream name already matches, high
// pdb params: abArmorPiercing
void Interface_ShowEnemyDDTIcon(bool abArmorPiercing)
{
    UpdateTileOnFlag(abArmorPiercing);
}

void __cdecl MapMenu_SetRootMapSpace(int);

// @fnv 0x00709d20
// src: XBOX_DEBUG_PDB 0x00709d20
// pdb: Interface::SetRootMapSpace | Interface.obj | debug, upstream name already matches, high
// pdb params: apNewSpace
void __cdecl Interface_SetRootMapSpace(int apNewSpace)
{
    MapMenu_SetRootMapSpace(apNewSpace);
}

extern void* BSSimpleArray_PAUValue_Tile_vtable;
struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
    AX* __thiscall BSSimpleArray_Tile_Value_8_BSSimpleArray(unsigned int a, unsigned int b);
};
// @fnv 0x00709e80
// src: XBOX_DEBUG_PDB 0x00709e80
// pdb: BSSimpleArray<Tile::Value *,8>::BSSimpleArray<Tile::Value *,8> | TESScriptFunctions.obj | debug, call graph, medium
// pdb params: aiReserveSize, aiInitialSize
AX* __thiscall AX::BSSimpleArray_Tile_Value_8_BSSimpleArray(unsigned int auiFirst, unsigned int auiSecond)
{
    *reinterpret_cast<void**>(this) = &BSSimpleArray_PAUValue_Tile_vtable;
    BSSimpleArray_float_1024_InitialSetup(auiFirst, auiSecond);
    return this;
}

namespace fnv_BSSimpleArray_Tile_Value_8 {
extern int BSSimpleArray_PAUValue_Tile_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool b);
};
struct BSSimpleArray_Tile_Value_8
{
    void* m;
    void InitAndClear();
};
// @fnv 0x00709eb0
// src: XBOX_DEBUG_PDB 0x00709eb0
// pdb: BSSimpleArray<Tile::Value *,8>::~BSSimpleArray<Tile::Value *,8> | TESScriptFunctions.obj | debug, call graph (shared callers), medium
void BSSimpleArray_Tile_Value_8::InitAndClear()
{
    m = &BSSimpleArray_PAUValue_Tile_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_BSSimpleArray_Tile_Value_8

struct TgtOps
{
    void* GetPosition();
};

struct BGSMenuPacker_View
{
    void BGSMenuPacker_DumpInfo();
};

struct InterfaceManager_View
{
    void InterfaceManager_DumpMenuPackingInfo();
};

// Calls GetPosition on the TgtOps at offset 0x178 and invokes DumpInfo on the returned object.
// @fnv 0x00717e30
// src: XBOX_DEBUG_PDB 0x00717e30
// pdb: InterfaceManager::DumpMenuPackingInfo | InterfaceManager.obj | debug, upstream name already matches, high
void InterfaceManager_View::InterfaceManager_DumpMenuPackingInfo()
{
    ((BGSMenuPacker_View*)((TgtOps*)((char*)this + 0x178))->GetPosition())->BGSMenuPacker_DumpInfo();
}

extern int SoftSystemColor_vtable;

struct SoftSystemColor_Class_00719390
{
    void __thiscall ConstructAndInit();
    void __thiscall SoftSystemColor_00719390();
};

// @fnv 0x00719390
// src: XBOX_DEBUG_PDB 0x00719390
// pdb: SystemColorManager::SoftSystemColor::~SoftSystemColor | InterfaceManager.obj | debug, object-file gap fill, medium
void __thiscall SoftSystemColor_Class_00719390::SoftSystemColor_00719390()
{
    *reinterpret_cast<int**>(this) = &SoftSystemColor_vtable;
    ConstructAndInit();
}

struct PlayerCharacter_GetIsDebounceWASD_Class
{
    bool PlayerCharacter_GetIsDebounceWASD();
};
// @fnv 0x00719b00
// src: COMMUNITY 0x00719b00
// pdb: NiPointer<NiSourceTexture>::~NiPointer<NiSourceTexture> | ExtraDataObjects.obj | debug, object-file run extension, low
bool PlayerCharacter_GetIsDebounceWASD_Class::PlayerCharacter_GetIsDebounceWASD()
{
    return (reinterpret_cast<signed char*>(reinterpret_cast<char*>(this) + 0x66d)[0] & 4) != 0;
}

extern unsigned int BSSimpleArray_PAVTile_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct BSSimpleArray_Tile_1024
{
    unsigned int* p;
    void BSSimpleArray_Tile_1024_dtor();
};
// @fnv 0x00719be0
// src: XBOX_DEBUG_PDB 0x00719be0
// pdb: BSSimpleArray<Tile *,1024>::~BSSimpleArray<Tile *,1024> | InterfaceManager.obj | debug, call graph (shared callers), high
void BSSimpleArray_Tile_1024::BSSimpleArray_Tile_1024_dtor()
{
    p = &BSSimpleArray_PAVTile_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}


// @fnv 0x0071aa60
// src: XBOX_PDB 0x0071aa60
void Tile::SetEnabled_0071aa60(bool value)
{
    bSpeechChallengeFailure = value;
}

extern "C" void __cdecl CompareStringsBounded(int, int, int);

// @fnv 0x0071cfd0
// src: XBOX_DEBUG_PDB 0x0071cfd0
// pdb: _tcsncmp | MenuConsole.obj | debug, call graph, high
// pdb params: _s1, _s2, _n
void __cdecl _tcsncmp(int _s1, int _s2, int _n)
{
    CompareStringsBounded(_s1, _s2, _n);
}

void __cdecl ForwardThreeArguments(int a, int b, int c);

// @fnv 0x0071cff0
// src: COMMUNITY 0x0071cff0
// pdb: sscanf | sscanf.obj | retail, call graph, low
// pdb note: debug build links it to _tcsnicmp
// pdb params: string, format, arglist
void __cdecl _mbsnbicmp_(int aiArg1, int aiArg2, int aiArg3)
{
    ForwardThreeArguments(aiArg1, aiArg2, aiArg3);
}

struct SetByteAtOffset20_Class
{
    void SetByteAtOffset20(unsigned char v);
};

// @fnv 0x0071d010
void SetByteAtOffset20_Class::SetByteAtOffset20(unsigned char aucValue)
{
    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x20) = aucValue;
}

struct DFALL_NiTListItem_BSStringT_char_View
{
    void CreateInstance();
    void TextNode_Create_();
};

// @fnv 0x0071e0d0
// src: XBOX_DEBUG_PDB 0x0071e0d0
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::NewItem | MenuConsole.obj | debug, object-file gap fill, medium
void DFALL_NiTListItem_BSStringT_char_View::TextNode_Create_()
{
    ((DFALL_NiTListItem_BSStringT_char_View*)((char*)this + 8))->CreateInstance();
}

struct Str6a70
{
    char c[8];
    Str6a70& operator=(const char*);
};
struct DFALL_NiTListItem_BSStringT_char
{
    void Deallocate(const void*);
};
struct NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char
{
    void DeleteItem(const char* pkItem);
};
// @fnv 0x0071e0f0
// src: XBOX_DEBUG_PDB 0x0071e0f0
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::DeleteItem | MenuConsole.obj | debug, call graph, high
// pdb params: pkItem
void NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char::DeleteItem(const char* pkItem)
{
    ((Str6a70*)((char*)pkItem + 8))->operator=(0);
    ((DFALL_NiTListItem_BSStringT_char*)((char*)this + 8))->Deallocate(pkItem);
}


struct Step_Class
{
    char pad[8];
    StrMem m;
    void* Init();
};

// @fnv 0x0071e230
// pdb: NiTListItem<BSStringT<char> >::NiTListItem<BSStringT<char> > | MenuConsole.obj | debug, object-file run extension, low
void* Step_Class::Init()
{
    m.StrMem::StrMem();
    return this;
}

struct DestroyListItemString_Class_0071e250
{
    void DestroyBSS();
    void DestroyBSS_Thunk();
};

// @fnv 0x0071e250
// src: GUESS 0x0071e250 (confidence: medium)
// pdb: DFALL<NiTListItem<BSStringT<char> > >::AllocNode::~AllocNode | MenuConsole.obj | debug, object-file run extension, low
void DestroyListItemString_Class_0071e250::DestroyBSS_Thunk()
{
    DestroyBSS();
}

// @fnv 0x0071f520
char __cdecl HasThirdFieldNonZero(void* a)
{
    return ((int*)a)[2] != 0 ? 1 : 0;
}

extern int StatusEffectList_vtable;
struct StatsMenu_StatusEffectList
{
    int m;
    SL s;
    StatsMenu_StatusEffectList();
};
// Constructor that stores the address of StatusEffectList_vtable into m and default-constructs s.
// @fnv 0x0071f5d0
// src: XBOX_DEBUG_PDB 0x0071f5d0
// pdb: StatsMenu::StatusEffectList::StatusEffectList | MenuManager.obj | debug, call graph, medium
StatsMenu_StatusEffectList::StatsMenu_StatusEffectList() : s()
{
    m = (int)&StatusEffectList_vtable;
}

struct TextEditMenu_GetMenuID_Class
{
    int __thiscall TextEditMenu_GetMenuID();
};

// @fnv 0x0071fb20
// src: COMMUNITY 0x0071fb20
int __thiscall TextEditMenu_GetMenuID_Class::TextEditMenu_GetMenuID()
{
    return 0x41b;
}

struct SetSlotValue_Class
{
    void SetSlotValue(int index, int value);
};

// Stores value into the int slot at offset 0x28 plus index*4 when index is between 0 and 2.
// @fnv 0x0071fbc0
void SetSlotValue_Class::SetSlotValue(int index, int value)
{
    if (index >= 0 && index < 3)
        *(int*)((char*)this + 0x28 + index * 4) = value;
}

void __cdecl _Deallocate(void*);
struct ScalarDeletingDestructor_Class : NiTPrimitiveArray_BGSMenuPacker_PackedMenu
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls NiTPrimitiveArray_BGSMenuPacker_PackedMenu::~NiTPrimitiveArray_BGSMenuPacker_PackedMenu, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x007004b0
// src: EXE 0x007004b0
// pdb: NiTPrimitiveArray<BGSMenuPacker::PackedMenu *>::`scalar deleting destructor' | BGSMenuPacker.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPrimitiveArray_BGSMenuPacker_PackedMenu_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu::~NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu on this, then deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x00700530
// src: EXE 0x00700530
// pdb: NiTArray<BGSMenuPacker::PackedMenu *,NiTMallocInterface<BGSMenuPacker::PackedMenu *> >::`scalar deleting destructor' | BGSMenuPacker.obj | debug, vtable slot, medium
void* __thiscall NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTPrimitiveArray_BGSMenuPacker_PackedMenu*)this)->NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// pdb: class Modifier, size 0x8 (here 0x1), 2 members
struct Modifier
{
    unsigned char GetKey();
};
struct InterfaceManager_SetCrosshairRef_Class
{
    void InterfaceManager_SetCrosshairRef(int);
};
extern "C" void* __cdecl InterfaceManager_GetSingleton();

// If GetMaximumDepth returns an object whose GetKey is nonzero, calls InterfaceManager_SetCrosshairRef on it with arg.
// @fnv 0x00703310
// src: XBOX_DEBUG_PDB 0x00703310
// pdb: Interface::SetPickREFR | Interface.obj | debug, call graph, high
// pdb params: apRef
void Interface_SetPickREFR(int apRef)
{
    if (InterfaceManager_GetSingleton() && ((Modifier*)InterfaceManager_GetSingleton())->GetKey())
        ((InterfaceManager_SetCrosshairRef_Class*)InterfaceManager_GetSingleton())->InterfaceManager_SetCrosshairRef(apRef);
}

namespace fnv_IsActivatePickFuzzy {
void* __cdecl InterfaceManager_GetSingleton();
struct Modifier
{
    unsigned char GetKey();
};
// @fnv 0x00703430
// src: XBOX_DEBUG_PDB 0x00703430
// pdb: Interface::IsActivatePickFuzzy | Interface.obj | debug, upstream name already matches, high
unsigned char __cdecl Interface_IsActivatePickFuzzy()
{
    if (InterfaceManager_GetSingleton() && ((Modifier*)InterfaceManager_GetSingleton())->GetKey())
        return ((GetByteAt110_Class*)InterfaceManager_GetSingleton())->GetByteAt110();
    return 0;
}
}  // namespace fnv_IsActivatePickFuzzy

namespace fnv_ToggleSafeZone {
struct Modifier
{
    unsigned char GetKey();
};
void* __cdecl InterfaceManager_GetSingleton();
struct SetSafeZone_Class
{
    void __thiscall SetSafeZone(int a);
};
// If GetMaximumDepth returns a non-null object whose GetKey is nonzero, calls SetSafeZone on it with param.
// @fnv 0x007038e0
// src: XBOX_DEBUG_PDB 0x007038e0
// pdb: Interface::ToggleSafeZone | Interface.obj | debug, upstream name already matches, high
// pdb params: abForceSetTo
void Interface_ToggleSafeZone(int abForceSetTo)
{
    if (InterfaceManager_GetSingleton() && reinterpret_cast<Modifier*>(InterfaceManager_GetSingleton())->GetKey())
        reinterpret_cast<SetSafeZone_Class*>(InterfaceManager_GetSingleton())->SetSafeZone(abForceSetTo);
}
}  // namespace fnv_ToggleSafeZone

namespace fnv_Interface_SetFirstChanceTextureRelease {
struct Modifier
{
    unsigned char GetKey();
};
void* __cdecl InterfaceManager_GetSingleton();
// If GetMaximumDepth returns a non-null object whose GetKey is nonzero, calls SetByteAtOffsetEC(1) on it and Tile::UpdateAll(false).
// @fnv 0x00703920
// src: COMMUNITY 0x00703920
// pdb: Interface::WarningPrepCursor | Interface.obj | debug, object-file run extension, low
// pdb locals: pcursor
void __cdecl Interface_SetFirstChanceTextureRelease()
{
    if (InterfaceManager_GetSingleton() && reinterpret_cast<Modifier*>(InterfaceManager_GetSingleton())->GetKey())
    {
        reinterpret_cast<SetByteAtOffsetEC_Class*>(InterfaceManager_GetSingleton())->SetByteAtOffsetEC(1);
        Tile::UpdateAll(false);
    }
}
}  // namespace fnv_Interface_SetFirstChanceTextureRelease

struct BSStringT_char_View
{
    unsigned char __thiscall GetByteAt(int, int);
};
// Returns the byte at offset 0x1b94 plus b*28 plus a within this object.
// @fnv 0x00703be0
// src: XBOX_DEBUG_PDB 0x00703be0
// pdb: BSStringT<char>::BSStringT<char> | AlchemyItem.obj | debug, call graph (shared callers), medium
unsigned char __thiscall BSStringT_char_View::GetByteAt(int a, int b)
{
    return *((unsigned char*)this + (b * 28 + a) + 0x1b94);
}

namespace fnv_SetInfoForRef {
struct Modifier
{
    unsigned char GetKey();
};
Modifier* __cdecl InterfaceManager_GetSingleton();
// @fnv 0x007062e0
// src: XBOX_DEBUG_PDB 0x007062e0
// pdb: Interface::SetInfoForRef | Interface.obj | debug, upstream name already matches, high
// pdb params: apObject, abTelekinesis, abSameOkay
bool __cdecl Interface_SetInfoForRef(TESObjectREFR* apObject, bool abTelekinesis, bool abSameOkay)
{
    if (InterfaceManager_GetSingleton() && InterfaceManager_GetSingleton()->GetKey())
    {
        return HUDMainMenu::UpdateTargetReference(apObject, abTelekinesis, abSameOkay);
        goto done;
    }
    return 0;
done:;
}
}  // namespace fnv_SetInfoForRef

class InterfaceManager;
namespace fnv_IsCurrentRenderedMenuTopmost {
InterfaceManager* InterfaceManager_GetSingleton();
void InterfaceManager_IsCurrentRenderedMenuTopmost();
// @fnv 0x00707b30
// src: XBOX_DEBUG_PDB 0x00707b30
// pdb: Interface::IsCurrentRenderedMenuTopmost | Interface.obj | debug, call graph, high
void Interface_IsCurrentRenderedMenuTopmost()
{
    InterfaceManager_GetSingleton();
    InterfaceManager_IsCurrentRenderedMenuTopmost();
}
}  // namespace fnv_IsCurrentRenderedMenuTopmost

extern char vftable_TileMenu;
// Initializes a TileMenu: runs the base constructor, installs the TileMenu vtable, and zeroes the field at offset 0x3c.
// @fnv 0x00709810
// pdb: TileMenu::TileMenu | TESScriptFunctions.obj | debug, object-file run extension, low
// pdb params: p, x
TileMenu* __thiscall TileMenu::TileMenuConstructor(int aiUnused1, int aiUnused2)
{
    this->TileRect::TileRect();
    *(void**)this = (void*)&vftable_TileMenu;
    pMenu = 0;
    return this;
}

extern int g_iQueuedMenuType;
extern int g_pQueuedMenuTarget;
extern int g_iPendingMenuType;
extern int g_iPendingMenuArg2;

// @fnv 0x00709a90
// src: COMMUNITY 0x00709a90
void __cdecl Interface_ClearMenuQueue()
{
    g_iQueuedMenuType = 0;
    g_pQueuedMenuTarget = 0;
    g_iPendingMenuType = 0;
    g_iPendingMenuArg2 = 0;
}

struct SetParams_Class
{
    void __thiscall SetParams();
};
SetParams_Class* __stdcall GetMaximumDepth(unsigned char, float, float, int);
// @fnv 0x00709b50
// src: COMMUNITY 0x00709b50
void __cdecl Interface_SetQueuedPipboyTab(unsigned char a, float afParam1, float afParam2, int aiParam)
{
    GetMaximumDepth(a, afParam1, afParam2, aiParam)->SetParams();
}

struct SetParams_Class_00709b80
{
    void __thiscall SetParams(char a, float b, float c, int d);
};
// Stores a char at offset 0x4b4, two floats at 0x4ac and 0x4b0, and an int at 0x4b8 of this object.
// @fnv 0x00709b80
void __thiscall SetParams_Class_00709b80::SetParams(char a, float afValue1, float afValue2, int aiValue)
{
    *(char*)((char*)this + 0x4b4) = a;
    *(float*)((char*)this + 0x4ac) = afValue1;
    *(float*)((char*)this + 0x4b0) = afValue2;
    *(int*)((char*)this + 0x4b8) = aiValue;
}

extern "C" void* __cdecl _pme;

// Returns 1 if _pme is non-null and the byte at offset 0x1fc is set, otherwise 0.
// @fnv 0x00709cc0
// src: COMMUNITY 0x00709cc0
unsigned char __cdecl HUDMainMenu_IsGunScopeVisible()
{
    int result;
    if (_pme && *(unsigned char*)((char*)_pme + 0x1fc))
        result = 1;
    else
        result = 0;
    return result;
}

void __cdecl InitAndClear();

struct BSSimpleArray_Tile_Value_8_View
{
    void __thiscall InitAndClear();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00709ed0
// src: EXE 0x00709ed0
// pdb: BSSimpleArray<Tile::Value *,8>::`scalar deleting destructor' | Interface.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_Tile_Value_8_View::ScalarDeletingDestructor(unsigned int flags)
{
    InitAndClear();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct SystemColorManager_Dummy
{
    void __thiscall RemoveAllSystemColors();
    void* __thiscall DeleteSystemColorManager(int);
};
extern SystemColorManager_Dummy* g_pSystemColorManager;
// Calls RemoveAllSystemColors on g_pSystemColorManager, obtains a value via DeleteSystemColorManager(1) if non-null, then clears g_pSystemColorManager.
// @fnv 0x00718bf0
// src: GUESS 0x00718bf0 (confidence: medium)
void __cdecl ShutdownSystemColorManager()
{
    g_pSystemColorManager->RemoveAllSystemColors();
    SystemColorManager_Dummy* q = g_pSystemColorManager;
    SystemColorManager_Dummy* p = q;
    void* r;
    if (p)
        r = p->DeleteSystemColorManager(1);
    else
        r = 0;
    g_pSystemColorManager = 0;
}

void __cdecl Deallocate(void*);

struct DeleteSystemColorManager_Class
{
    void __thiscall DestroySystemColorManager_Class();
    void* __thiscall DeleteSystemColorManager(unsigned int flags);
};

// @fnv 0x00718c40
// src: GUESS 0x00718c40 (confidence: medium)
void* __thiscall DeleteSystemColorManager_Class::DeleteSystemColorManager(unsigned int flags)
{
    DestroySystemColorManager_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ArrHelper
{
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() const;
    void* RemoveHead();
};
struct VObj
{
    virtual int vf0(int);
};
struct RemoveAllSystemColors_Class
{
    void RemoveAllSystemColors();
};
// @fnv 0x00719010
// src: GUESS 0x00719010 (confidence: medium)
// pdb: SystemColorManager::RemoveAll | InterfaceManager.obj | debug, object-file run extension, low
void RemoveAllSystemColors_Class::RemoveAllSystemColors()
{
    while (!((ArrHelper*)this)->NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
    {
        void* item = ((ArrHelper*)this)->RemoveHead();
        void* tmp = item;
        tmp ? ((VObj*)tmp)->vf0(1) : 0;
    }
}

void __cdecl _Deallocate(void*);
struct SystemColorManager_SystemColor_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls ConstructAndInit on this, then frees this via _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00719200
// src: EXE 0x00719200
// pdb: SystemColorManager::SystemColor::`scalar deleting destructor' | InterfaceManager.obj | debug, vtable slot, medium
void* __thiscall SystemColorManager_SystemColor_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((SoftSystemColor_Class_00719390*)this)->ConstructAndInit();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern "C" void* __cdecl HardSystemColor_vtable;
struct SystemColorManager_HardSystemColor
{
    void* vtbl;
    void* a;
    void* b;
    int c;
    void __thiscall SystemColorManager_SystemColor_SystemColor(int, int);
    SystemColorManager_HardSystemColor* __thiscall Construct(int, int, int);
};
// Calls SystemColorManager_SystemColor_SystemColor with p2 and p4, sets vtbl to HardSystemColor_vtable and c to p3, then returns this.
// @fnv 0x00719250
// src: XBOX_DEBUG_PDB 0x00719250
// pdb: SystemColorManager::HardSystemColor::HardSystemColor | InterfaceManager.obj | debug, object-file gap fill, medium
// pdb params: apName, aiColor, aiID
SystemColorManager_HardSystemColor* __thiscall SystemColorManager_HardSystemColor::Construct(int aiArg1, int aiValue, int aiArg2)
{
    SystemColorManager_SystemColor_SystemColor(aiArg1, aiArg2);
    vtbl = &HardSystemColor_vtable;
    c = aiValue;
    return this;
}

void __cdecl SystemColorManager_HardSystemColor_HardSystemColor();
struct SystemColorManager_HardSystemColor_View
{
    void __thiscall SystemColorManager_HardSystemColor_HardSystemColor();
    SystemColorManager_HardSystemColor_View* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls HardSystemColor, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x00719290
// src: EXE 0x00719290
// pdb: SystemColorManager::HardSystemColor::`scalar deleting destructor' | InterfaceManager.obj | debug, vtable slot, medium
SystemColorManager_HardSystemColor_View* __thiscall SystemColorManager_HardSystemColor_View::ScalarDeletingDestructor(unsigned int flags)
{
    SystemColorManager_HardSystemColor_HardSystemColor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern int SoftSystemColor_vtable;
struct SoftSystemColor_Class
{
    void* vtbl;
    void* m_iWordAt00;
    void* m1;
    void* m_0c;
    void* m_10;
    void* m_14;
    void __thiscall SystemColorManager_SystemColor_SystemColor(int, int);
    SoftSystemColor_Class(void* a, void* b, void* c);
};
// Calls SystemColorManager_SystemColor_SystemColor with a and c, sets vtbl to &SoftSystemColor_vtable and stores b in m_0c.
// @fnv 0x007192e0
// src: XBOX_DEBUG_PDB 0x007192e0
// pdb: SystemColorManager::SoftSystemColor::SoftSystemColor | InterfaceManager.obj | debug, object-file gap fill, medium
// pdb params: apName, apSetting, aiID
SoftSystemColor_Class::SoftSystemColor_Class(void* a, void* b, void* c)
{
    SystemColorManager_SystemColor_SystemColor((int)a, (int)c);
    vtbl = &SoftSystemColor_vtable;
    m_0c = b;
}

struct BSSimpleArray_Tile_1024_GlobalObject
{
    void __thiscall BSSimpleArray_Tile_1024_dtor();
    ~BSSimpleArray_Tile_1024_GlobalObject();
    void* __thiscall InitializeAndMaybeDeallocate(unsigned int flags);
};
// @fnv 0x00719bb0
// pdb: BSSimpleArray<Tile *,1024>::`scalar deleting destructor' | InterfaceManager.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_Tile_1024_GlobalObject::InitializeAndMaybeDeallocate(unsigned int flags)
{
    BSSimpleArray_Tile_1024_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// Exe 0x00719da0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int __thiscall GetFlags();
};
int __fastcall _FNV_GetFormType(unsigned int);
// Returns 1 if p is non-null and its form type from GetFlags equals 0x28, otherwise 0.
// @fnv 0x00719da0
// src: XBOX_DEBUG_PDB 0x00719da0
// pdb: InventoryList::IsWeapon | InventoryList.obj | debug, upstream name already matches, high
// pdb params: apItem
unsigned char __cdecl InventoryList_IsWeapon(BlkOffset08View* apItem)
{
    int result;
    if (apItem != 0 && _FNV_GetFormType(apItem->GetFlags()) == 0x28)
        result = 1;
    else
        result = 0;
    return (unsigned char)result;
}

namespace fnv_IsApparel {
int __fastcall FNV_GetFormType(unsigned int form);
// Exe 0x00719de0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int GetFlags();
};
// Returns 1 if arg is non-null and its form type is 0x1a or 0x18, otherwise 0.
// @fnv 0x00719de0
// src: XBOX_DEBUG_PDB 0x00719de0
// pdb: InventoryList::IsApparel | InventoryList.obj | debug, upstream name already matches, high
// pdb params: apItem
char InventoryList_IsApparel(void* apItem)
{
    int result;
    if (apItem &&
        (FNV_GetFormType(((BlkOffset08View*)apItem)->GetFlags()) == 0x1a || FNV_GetFormType(((BlkOffset08View*)apItem)->GetFlags()) == 0x18))
        result = 1;
    else
        result = 0;
    return (char)result;
}
}  // namespace fnv_IsApparel

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char*, unsigned int, char const*);
};
struct Holder
{
    void __thiscall MenuConsole_SetFileOutputName(char const*);
};
// @fnv 0x0071dd50
// src: XBOX_DEBUG_PDB 0x0071dd50
// pdb: MenuConsole::SetOutputFilename | MenuConsole.obj | debug, call graph, medium
// pdb params: apOutputFileName
void __thiscall Holder::MenuConsole_SetFileOutputName(char const* a)
{
    if (a != 0)
        TaskQueueInterface::CopyStringToBuffer((char*)this + 0x810, 0x104, a);
    else
        *((char*)this + 0x810) = 0;
}

struct NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_A
{
    void* __thiscall TextNode_Create_();
};
struct NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_Class
{
    void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(void*);
};
struct AssignString_Class
{
    void __thiscall AssignString(const BSStringT<char>&);
};
// Gets a pointer via NewItem, assigns a to the object at offset 8, then passes the pointer to NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead.
// @fnv 0x0071df20
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::AddTail | MenuConsole.obj | debug, object-file run extension, low
// pdb params: element
// pdb locals: pkNode
void __thiscall AssignString_Class::AssignString(const BSStringT<char>& aString)
{
    void* tmp = ((NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_A*)this)->TextNode_Create_();
    ((BSStringT<char>*)((char*)tmp + 8))->operator=(aString);
    ((NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead_Class*)this)->NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(tmp);
}

struct DeleteStringListNode_Helper
{
    int __thiscall DeleteStringListNode(int);
};
// If arg is non-null, calls DeleteStringListNode on it with 1; otherwise does nothing.
// @fnv 0x0071e1a0
// src: XBOX_DEBUG_PDB 0x0071e1a0
// pdb: DFALL<NiTListItem<BSStringT<char> > >::Deallocate | MenuConsole.obj | debug, call graph, medium
// pdb params: p
void DFALL_NiTListItem_BSStringT_char::Deallocate(const void* apObject)
{
    DeleteStringListNode_Helper* b;
    {
        const void* a;
        a = apObject;
        b = (DeleteStringListNode_Helper*)a;
    }
    b ? b->DeleteStringListNode(1) : 0;
}

void __cdecl _Deallocate(void*);
struct DeleteStringListNode_Class
{
    void* __thiscall DeleteStringListNode(unsigned int);
};
// @fnv 0x0071e200
// src: GUESS 0x0071e200 (confidence: medium)
// pdb: DFALL<NiTListItem<BSStringT<char> > >::AllocNode::`scalar deleting destructor' | MenuConsole.obj | debug, object-file run extension, low
void* __thiscall DeleteStringListNode_Class::DeleteStringListNode(unsigned int flags)
{
    ((DestroyListItemString_Class_0071e250*)this)->DestroyBSS_Thunk();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int TutorialMenu_vtable;
extern int g_pDestroyableMenu;
struct S
{
    void __thiscall DestroyMenu();
};
// Resets the vtable pointer to TutorialMenu_vtable, clears g_pDestroyableMenu, then calls the Menu destructor on this.
// @fnv 0x0071f310
// src: XBOX_DEBUG_PDB 0x0071f310
// pdb: TutorialMenu::~TutorialMenu | MenuManager.obj | debug, object-file gap fill, medium
void __thiscall S::DestroyMenu()
{
    *(int*)this = (int)&TutorialMenu_vtable;
    g_pDestroyableMenu = 0;
    ((Menu*)this)->Menu::~Menu();
}

char __cdecl HasThirdFieldNonZero(void*);
struct ConstructListWithPredicate_Class
{
    int m0;
    int m4;
    int m8;
    char(__cdecl* mpC)(void*);
    ConstructListWithPredicate_Class();
};
// @fnv 0x0071f4a0
// src: GUESS 0x0071f4a0 (confidence: low)
ConstructListWithPredicate_Class::ConstructListWithPredicate_Class()
{
    m0 = 0;
    m4 = 0;
    m8 = 0;
    mpC = HasThirdFieldNonZero;
}

struct DeleteBodyPartController_Class
{
    int __thiscall DeleteBodyPartController(int);
};
extern DeleteBodyPartController_Class* g_pBodyPartDisplay;
// Calls DeleteBodyPartController(1) on g_pBodyPartDisplay if non-null, then sets g_pBodyPartDisplay to null.
// @fnv 0x0071f8c0
// src: GUESS 0x0071f8c0 (confidence: medium)
void DestroyBodyPartControllerInstance()
{
    DeleteBodyPartController_Class* b = g_pBodyPartDisplay;
    DeleteBodyPartController_Class* a = b;
    a ? a->DeleteBodyPartController(1) : 0;
    g_pBodyPartDisplay = 0;
}

namespace fnv_DeleteBodyPartController {
void __cdecl Deallocate(void*);
struct DeleteBodyPartController_Class
{
    void* __thiscall DeleteBodyPartController(unsigned int flags);
    void __thiscall DestroyBodyPartController_Class();
};
// Calls DestroyBodyPartController_Class, then frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0071f900
// src: GUESS 0x0071f900 (confidence: medium)
// pdb: StatsMenu::BodyPartController::`scalar deleting destructor' | MenuManager.obj | debug, object-file run extension, low
void* __thiscall DeleteBodyPartController_Class::DeleteBodyPartController(unsigned int flags)
{
    DestroyBodyPartController_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteBodyPartController

struct Menu_View
{
    void __thiscall DestroyTextFieldMenu();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyTextFieldMenu, then deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x0071fb30
// src: EXE 0x0071fb30
void* __thiscall Menu_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyTextFieldMenu();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_DestroyTextFieldMenu {
struct EditableTextField
{
    void EditableTextField_View();
};
struct DestroyTextFieldMenu_Class : Menu
{
    ~DestroyTextFieldMenu_Class();
};
// @fnv 0x0071fb60
// src: GUESS 0x0071fb60 (confidence: medium)
DestroyTextFieldMenu_Class::~DestroyTextFieldMenu_Class()
{
    ((EditableTextField*)((char*)this + 0x34))->EditableTextField_View();
}
}  // namespace fnv_DestroyTextFieldMenu

struct AnimatingText_GetParent_Class
{
    int __thiscall AnimatingText_GetParent();
};
// Returns the value at offset 4 of the object stored at this+8 or this+0xc when both agree, or of whichever is non-null; otherwise 0.
// @fnv 0x007001f0
// src: XBOX_PDB 0x007001f0
int AnimatingText_GetParent_Class::AnimatingText_GetParent()
{
    if (*(void**)((char*)this + 8) && *(void**)((char*)this + 0xc) &&
        *(void**)((char*)(*(void**)((char*)this + 8)) + 4) == *(void**)((char*)(*(void**)((char*)this + 0xc)) + 4))
    {
        return *(int*)((char*)(*(void**)((char*)this + 8)) + 4);
    }
    else if (*(void**)((char*)this + 8) && !*(void**)((char*)this + 0xc))
    {
        return *(int*)((char*)(*(void**)((char*)this + 8)) + 4);
    }
    else if (!*(void**)((char*)this + 8) && *(void**)((char*)this + 0xc))
    {
        return *(int*)((char*)(*(void**)((char*)this + 0xc)) + 4);
    }
    else
    {
        return 0;
    }
}

struct PerfEntry
{
    unsigned char b;
    int i;
    float f;
    GO g;
};
extern PerfEntry g_akPerfEntries[3];
struct PerfMgr
{
    void ClearThreePerformanceEntries();
};
// Clears the byte, int, float and GO fields of each of the three PerfEntry records in g_akPerfEntries.
// @fnv 0x00700650
// src: GUESS 0x00700650 (confidence: medium)
// pdb: FaderManager::~FaderManager | FaderManager.obj | retail, object-file run extension, low
// pdb locals: n
void PerfMgr::ClearThreePerformanceEntries()
{
    for (int i = 0; i < 3; i++)
    {
        ((unsigned char*)g_akPerfEntries)[i * 0x1c] = 0;
        *((int*)((unsigned char*)g_akPerfEntries + i * 0x1c + 8)) = 0;
        *((float*)((unsigned char*)g_akPerfEntries + i * 0x1c + 12)) = 0.0f;
        ((GO*)((unsigned char*)g_akPerfEntries + i * 0x1c + 16))->operator=(0);
    }
}

class ActorCombatGroup;

extern int NiTArray_PAUPackedMenu_BGSMenuPacker_vtable;

// @fnv 0x00700560
// src: GUESS 0x00700560 (confidence: high)
ConstructPackedMenuArray_Class::ConstructPackedMenuArray_Class(void* ausSize, void* b)
{
    *(void**)this = &NiTArray_PAUPackedMenu_BGSMenuPacker_vtable;
    *(unsigned short*)((char*)this + 0x08) = (unsigned short)(unsigned int)ausSize;
    *(unsigned short*)((char*)this + 0x0e) = (unsigned short)(unsigned int)b;
    *(unsigned short*)((char*)this + 0x0a) = 0;
    *(unsigned short*)((char*)this + 0x0c) = 0;
    if (*(unsigned short*)((char*)this + 0x08) > 0)
    {
        *(void**)((char*)this + 0x04) = NiTMallocInterface<ActorCombatGroup*>::Allocate(*(unsigned short*)((char*)this + 0x08));
    }
    else
    {
        *(void**)((char*)this + 0x04) = 0;
    }
}

void __cdecl BlackJackMenu_DrawScene();

// @fnv 0x00709b10
// src: XBOX_DEBUG_PDB 0x00709b10
// pdb: Interface::DrawBlackJackMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawBlackJackMenu3D()
{
    BlackJackMenu_DrawScene();
}

struct ConstructStringPointerList_GlobalObject
{
    ~ConstructStringPointerList_GlobalObject();
};
struct DestroySystemColorManager_Class : ConstructStringPointerList_GlobalObject
{
    ~DestroySystemColorManager_Class();
};
// @fnv 0x00718c70
// src: GUESS 0x00718c70 (confidence: medium)
DestroySystemColorManager_Class::~DestroySystemColorManager_Class()
{}

struct HardSystemColor_Class
{
    void* vtbl;
    void SystemColorManager_HardSystemColor_HardSystemColor();
};
// @fnv 0x007192c0
// src: XBOX_DEBUG_PDB 0x007192c0
// pdb: SystemColorManager::HardSystemColor::~HardSystemColor | InterfaceManager.obj | debug, object-file gap fill, medium
void HardSystemColor_Class::SystemColorManager_HardSystemColor_HardSystemColor()
{
    vtbl = &HardSystemColor_vtable;
    ((SoftSystemColor_Class_00719390*)this)->ConstructAndInit();
}

// Returns 1 if p is non-null and its form type is one of 0x1f, 0x29, 0x67, 0x32, 0x6c, 0x74 or 0x73; otherwise 0.
// @fnv 0x00719e30
// src: XBOX_DEBUG_PDB 0x00719e30
// pdb: InventoryList::IsMisc | InventoryList.obj | debug, upstream name already matches, high
// pdb params: apItem
unsigned char __cdecl InventoryList_IsMisc(BlkOffset08View* apItem)
{
    int result;

    if (apItem && (_FNV_GetFormType(apItem->GetFlags()) == 0x1f || _FNV_GetFormType(apItem->GetFlags()) == 0x29 ||
                   _FNV_GetFormType(apItem->GetFlags()) == 0x67 || _FNV_GetFormType(apItem->GetFlags()) == 0x32 ||
                   _FNV_GetFormType(apItem->GetFlags()) == 0x6c || _FNV_GetFormType(apItem->GetFlags()) == 0x74 ||
                   _FNV_GetFormType(apItem->GetFlags()) == 0x73))
        result = 1;
    else
        result = 0;

    return result;
}


struct DestroyListItemString_Class
{
    char pad[8];
    ::BSStringT<char> s;
    void DestroyBSS();
};
// @fnv 0x0071e270
// pdb: NiTListItem<BSStringT<char> >::~NiTListItem<BSStringT<char> > | MenuConsole.obj | debug, object-file run extension, low
void DestroyListItemString_Class::DestroyBSS()
{
    s.BSStringT<char>::~BSStringT();
}

struct ResetSub_Sub
{
    int m0;
    void __thiscall Reset();
};

struct ResetSub_Class
{
    int m00;
    int m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    ResetSub_Sub m18;
    void ResetSub();
};

// @fnv 0x00701500
void ResetSub_Class::ResetSub()
{
    m18.Reset();
}

extern "C" void* __cdecl InterfaceManager_GetSingleton();

struct GetKey_Class
{
    unsigned char __thiscall TESTextureList_GetTextureCount();
};

struct Projectile_GetMovementDirection_Class
{
    void __thiscall Projectile_GetMovementDirection(int*);
};

extern int ZERO_011f426c;

struct ThreeInts
{
    int a;
    int b;
    int c;
};

// If the singleton exists and its check passes, forwards arg to its method; otherwise copies the three ints from ZERO_011f426c into arg. Returns arg.
// @fnv 0x007033d0
// src: XBOX_DEBUG_PDB 0x007033d0
// pdb: Interface::GetActivatePickLocation | Interface.obj | debug, upstream name already matches, high
int* __cdecl Interface_GetActivatePickLocation(int* pOut)
{
    if (InterfaceManager_GetSingleton() && ((GetKey_Class*)InterfaceManager_GetSingleton())->TESTextureList_GetTextureCount())
    {
        ((Projectile_GetMovementDirection_Class*)InterfaceManager_GetSingleton())->Projectile_GetMovementDirection(pOut);
        return pOut;
    }

    *(ThreeInts*)pOut = *(const ThreeInts*)&ZERO_011f426c;
    return pOut;
}

extern int g_iDetectionLevel;

// @fnv 0x007038a0
// src: COMMUNITY 0x007038a0
int __cdecl Interface_GetDetectionLevel()
{
    return g_iDetectionLevel;
}

void GetHUDMainMenuValue();

// @fnv 0x007038d0
// src: XBOX_DEBUG_PDB 0x007038d0
// pdb: Interface::GetEnemyActor | Interface.obj | debug, upstream name already matches, high
void Interface_GetEnemyActor()
{
    GetHUDMainMenuValue();
}

extern void __cdecl MessageMenu_ProcessYesToAll();
// @fnv 0x00703fd0
// src: XBOX_DEBUG_PDB 0x00703fd0
// pdb: Interface::MessageMenuYesToAll | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_MessageMenuYesToAll()
{
    MessageMenu_ProcessYesToAll();
}

extern void __cdecl UpdateSurgeryScene();
// @fnv 0x00709ae0
// src: XBOX_DEBUG_PDB 0x00709ae0
// pdb: Interface::DrawSurgeryMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawSurgeryMenu3D()
{
    UpdateSurgeryScene();
}

void __cdecl LockPickMenu_Draw3DElements();

// @fnv 0x00709af0
// src: XBOX_DEBUG_PDB 0x00709af0
// pdb: Interface::DrawLockpickMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawLockpickMenu3D()
{
    LockPickMenu_Draw3DElements();
}

void __cdecl SlotMachineMenu_Draw3DElements();

// @fnv 0x00709b00
// src: XBOX_DEBUG_PDB 0x00709b00
// pdb: Interface::DrawSlotMachineMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawSlotMachineMenu3D()
{
    SlotMachineMenu_Draw3DElements();
}

void RouletteMenu_DrawScene();

// @fnv 0x00709b20
// src: XBOX_DEBUG_PDB 0x00709b20
// pdb: Interface::DrawRouletteMenu3D | Interface.obj | debug, upstream name already matches, high
void Interface_DrawRouletteMenu3D()
{
    RouletteMenu_DrawScene();
}

void __cdecl CaravanMenu_DrawScene_callee(void);

// @fnv 0x00709b30
// src: XBOX_DEBUG_PDB 0x00709b30
// pdb: Interface::DrawCaravanMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawCaravanMenu3D(void)
{
    CaravanMenu_DrawScene_callee();
}

void RenderFaceGenScene();

// @fnv 0x00709b40
// src: XBOX_DEBUG_PDB 0x00709b40
// pdb: Interface::DrawHUDMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawHUDMenu3D()
{
    RenderFaceGenScene();
}

void HUDMainMenu_ClearGunScope();

// @fnv 0x00709ca0
// src: XBOX_DEBUG_PDB 0x00709ca0
// pdb: Interface::ClearGunScope | Interface.obj | debug, upstream name already matches, high
void Interface_ClearGunScope()
{
    HUDMainMenu_ClearGunScope();
}

unsigned char __cdecl HUDMainMenu_IsGunScopeVisible();

// @fnv 0x00709cb0
// src: XBOX_DEBUG_PDB 0x00709cb0
// pdb: Interface::IsGunScopeVisible | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_IsGunScopeVisible()
{
    HUDMainMenu_IsGunScopeVisible();
}

void __cdecl VATSMenu_GetIsARescan();

// @fnv 0x00709d00
// src: XBOX_DEBUG_PDB 0x00709d00
// pdb: Interface::GetIsVATSRescanning | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_GetIsVATSRescanning()
{
    VATSMenu_GetIsARescan();
}

namespace fnv_VATSMenu_GetIsARescan {
extern bool g_flag;

// @fnv 0x00709d10
// src: COMMUNITY 0x00709d10
bool __cdecl VATSMenu_GetIsARescan()
{
    return g_flag;
}
}  // namespace fnv_VATSMenu_GetIsARescan






struct SettingF
{
    float* Float();
};
extern SettingF fDefaultFOV;

bool __cdecl is_bEyeFinity();
float __cdecl GetGlobalArg1();
double __cdecl Get_1280();
double __cdecl Get_720();
float __cdecl tan_0057dd70(float);

// Sets the camera's near plane and builds a frustum from the FOV, aspect ratio and near distance, then applies it to the camera.
// @fnv 0x00709d50
void __cdecl UpdateCameraFrustum(NiCamera* pCamera, float fFOV)
{
    float fAspect;
    if (pCamera && is_bEyeFinity())
    {
        float fNear = GetGlobalArg1();
        pCamera->SetMinNearPlaneDist(fNear, false);
        fAspect = Get_1280() / Get_720();
        float fHalfFOV = (fFOV * *fDefaultFOV.Float() * (double)0.017453292f * (double)1.1f < (double)1.5393804f)
                             ? fFOV * *fDefaultFOV.Float() * (double)0.017453292f * (double)1.1f
                             : (double)1.5393804f;
        NiFrustum kFrustum;
        kFrustum.Init(false);
        kFrustum.m_fLeftBound = -tan_0057dd70(fHalfFOV) * fNear * fAspect;
        kFrustum.m_fRightBound = tan_0057dd70(fHalfFOV) * fNear * fAspect;
        kFrustum.m_fBottomBound = -tan_0057dd70(fHalfFOV) * fNear;
        kFrustum.m_fTopBound = tan_0057dd70(fHalfFOV) * fNear;
        kFrustum.m_bOrthographic = false;
        kFrustum.m_fNearPlane = 1.0f;
        kFrustum.m_fFarPlane = 5000.0f;
        pCamera->UpdateViewFrustum(kFrustum);
    }
}

struct StrHolderSub
{
    int unk00;
    StrHolderSub();
    ~StrHolderSub();
    void Reset();
    int Get();
};

void FormatInto(StrHolderSub* p, const char* fmt, const char* s);
void ReleaseWith(int apText, int aiIndex);

class SystemColorManager_SystemColor
{
  public:
    virtual void Unk00();
    StrHolderSub m_04;

    SystemColorManager_SystemColor(const char* apName, int aiID);
};

// Formats "&%s;" into m_04, resets it, then calls ReleaseWith with m_04.Get() and a2.
// @fnv 0x00719160
// src: XBOX_DEBUG_PDB 0x00719160
// pdb: SystemColorManager::SystemColor::SystemColor | InterfaceManager.obj | debug, call graph (shared callers), high
// pdb params: apName, aiID
SystemColorManager_SystemColor::SystemColorManager_SystemColor(const char* apName, int aiID)
{
    FormatInto(&m_04, "&%s;", apName);
    m_04.Reset();
    ReleaseWith(m_04.Get(), aiID);
}

extern char SystemColorManager_SoftSystemColor_SoftSystemColor;

struct BSStringT_char
{
    void __thiscall BSStringT_char_Destruct();
};

// @fnv 0x00719230
// src: XBOX_DEBUG_PDB 0x00719230
// pdb: SystemColorManager::SystemColor::~SystemColor | InterfaceManager.obj | debug, object-file gap fill, medium
void SoftSystemColor_Class_00719390::ConstructAndInit()
{
    reinterpret_cast<void**>(this)[0] = reinterpret_cast<void*>(&SystemColorManager_SoftSystemColor_SoftSystemColor);
    reinterpret_cast<BSStringT_char*>(reinterpret_cast<char*>(this) + 4)->BSStringT_char_Destruct();
}

class InventoryList
{
  public:
    int GetKey();
};

// Compares two objects by their GetKey() values, returning -1, 1, or 0.
// @fnv 0x00719ca0
// src: XBOX_RETAIL_PDB 0x00719ca0
// pdb: InventoryList::SortByQty | InventoryList.obj | retail, upstream name already matches, high
// pdb params: apItem1, apItem2
int __cdecl InventoryList_SortByQty(InventoryList* apItem1, InventoryList* apItem2)
{
    if (apItem1->GetKey() < apItem2->GetKey())
    {
        return -1;
    }
    else
    {
        if (apItem1->GetKey() > apItem2->GetKey())
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
}

struct SrcObj
{
    TESBoundObject* GetFlags_0044ddc0_2();
};

// @fnv 0x00719cf0
// src: XBOX_RETAIL_PDB 0x00719cf0
// pdb: InventoryList::SortByHealth | InventoryList.obj | retail, upstream name already matches, high
// pdb params: apItem1, apItem2
// pdb locals: phealth_2, phealth_1
int __cdecl InventoryList_SortByHealth(SrcObj* apItem1, SrcObj* apItem2)
{
    TESHealthForm* y;
    TESHealthForm* x;
    x = dynamic_cast<TESHealthForm*>(apItem1->GetFlags_0044ddc0_2());
    y = dynamic_cast<TESHealthForm*>(apItem2->GetFlags_0044ddc0_2());
    if (x->GetHealth() < y->GetHealth())
    {
        return -1;
    }
    else
    {
        if (x->GetHealth() > y->GetHealth())
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
}

struct NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_Base
{
    void RemoveAll();
    ~NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_Base();
};

struct DestroyStringList_Class : NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_Base
{
    ~DestroyStringList_Class();
};

// @fnv 0x0071dec0
// src: GUESS 0x0071dec0 (confidence: medium)
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::AddHead | MenuConsole.obj | debug, object-file run extension, low
// pdb params: element
// pdb locals: pkNode
DestroyStringList_Class::~DestroyStringList_Class()
{
    RemoveAll();
}

struct Assign_Class
{
    void __thiscall CallAndReturnSelf(int arString);
};

struct NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_View
{
    void* __thiscall TextNode_Create_();
    void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(void* value);
    void __thiscall NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_AddTail(int value);
};

// Retrieves an object via NewItem, passes value to the object at offset 8, then forwards the object to NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail.
// @fnv 0x0071df60
// src: COMMUNITY 0x0071df60
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::Get | MenuConsole.obj | debug, object-file run extension, low
// pdb params: kPos
void __thiscall NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_View::NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_AddTail(int value)
{
    void* result = this->TextNode_Create_();

    reinterpret_cast<Assign_Class*>(reinterpret_cast<unsigned char*>(result) + 8)->CallAndReturnSelf(value);

    this->NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(result);
}

class C71DFA0String
{
  public:
    C71DFA0String(const C71DFA0String& kOther);
    ~C71DFA0String();

    char* m_pcData;
    unsigned short m_usLength;
    unsigned short m_usCapacity;
};

struct C71DFA0Node
{
    C71DFA0Node* m_pkNext;
    C71DFA0Node* m_pkPrev;
    C71DFA0String m_kValue;
};

class C71DFA0StringQueue
{
  public:
    C71DFA0Node* m_pkHead;
    C71DFA0Node* m_pkTail;
    unsigned int m_uiCount;

    void FreeNode(C71DFA0Node* pkItem);
    C71DFA0String PopFront();
};

// Removes the head node from the queue, copies its string value, frees the node, decrements the count and returns the value.
// @fnv 0x0071dfa0
// src: XBOX_DEBUG_PDB 0x0071dfa0
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::RemoveHead | MenuConsole.obj | debug, call graph (shared callers), high
// pdb locals: pkNode, element
C71DFA0String C71DFA0StringQueue::PopFront()
{
    C71DFA0Node* pkNode = m_pkHead;
    m_pkHead = m_pkHead->m_pkNext;
    if (m_pkHead)
        m_pkHead->m_pkPrev = 0;
    else
        m_pkTail = 0;
    C71DFA0String kValue(pkNode->m_kValue);
    FreeNode(pkNode);
    m_uiCount--;
    return kValue;
}

struct ConstructStringListNode_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ConstructStringListNode_Class();
};
struct DFALL_NiTListItem_BSStringT_char_Factory
{
    ConstructStringListNode_Class* CreateInstance();
};
// Allocates and constructs a new ConstructStringListNode_Class object, returning its pointer.
// @fnv 0x0071e120
// src: XBOX_DEBUG_PDB 0x0071e120
// pdb: DFALL<NiTListItem<BSStringT<char> > >::Allocate | MenuConsole.obj | debug, object-file gap fill, medium
ConstructStringListNode_Class* DFALL_NiTListItem_BSStringT_char_Factory::CreateInstance()
{
    return new ConstructStringListNode_Class;
}

struct DeleteOwnedObjectAt08_Class
{
    unsigned int m_00;
    unsigned int m_04;
    void* m_08;
    void DeleteOwnedObjectAt08();
};

struct Fun4459Callee
{
    void* __thiscall ItemChange_View(int flag);
};

// If m_08 is non-null, calls ItemChange_View with flag 1 on it.
// @fnv 0x0071f4e0
// src: GUESS 0x0071f4e0 (confidence: medium)
void DeleteOwnedObjectAt08_Class::DeleteOwnedObjectAt08()
{
    void* v = this->m_08;
    void* w = v;
    w != 0 ? reinterpret_cast<Fun4459Callee*>(w)->ItemChange_View(1) : 0;
}

struct StatsMenu_StatusDataList
{
    ~StatsMenu_StatusDataList();
};

struct DestroyNamedEffectsList_Class
{
    ~DestroyNamedEffectsList_Class();
};

struct DestroyEmptyObject_Class
{
    int unk00;
    StatsMenu_StatusDataList unk04;
    int unk08;
    int unk0c;
    DestroyNamedEffectsList_Class unk10;

    ~DestroyEmptyObject_Class();
};

// Destructor for the object; it destroys its member objects and returns.
// @fnv 0x0071f9f0
// src: GUESS 0x0071f9f0 (confidence: low)
DestroyEmptyObject_Class::~DestroyEmptyObject_Class()
{}

void __cdecl ourMemset(void* p, int value, unsigned int size);

class GlobalTaskQueue
{
  public:
    void Submit(int apString, int aiMaxLen);
};

extern GlobalTaskQueue g_taskQueue;

class TaskSubObject
{
  public:
    TaskSubObject();
    ~TaskSubObject();
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
};

class Menu_base
{
  public:
    virtual void unk00();
    Menu_base();
    ~Menu_base();
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;
};

class TextEditMenu : public Menu_base
{
  public:
    virtual void unk00();
    unsigned int m_28;
    unsigned int m_2c;
    unsigned int m_30;
    TaskSubObject m_34;
    unsigned int m_58;
    TextEditMenu();
};

// Zeroes the 12-byte block at m_28, submits a task to g_taskQueue, and sets m_58 to 0.
// @fnv 0x0071fa80
// src: GUESS 0x0071fa80 (confidence: low)
TextEditMenu::TextEditMenu()
{
    ourMemset(&m_28, 0, 0xc);
    g_taskQueue.Submit(0, 0);
    m_58 = 0;
}

struct NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu
{
    void* m_ppVirtualMethodTable;
    void* m_data;
};

void __cdecl NiTMallocInterface_unsigned_int_Deallocate(void*);

// @fnv 0x00700500
// src: XBOX_DEBUG_PDB 0x00700500
// pdb: NiTArray<BGSMenuPacker::PackedMenu *,NiTMallocInterface<BGSMenuPacker::PackedMenu *> >::~NiTArray<BGSMenuPacker::PackedMenu *,NiTMallocInterface<BGSMenuPacker::PackedMenu *> > | BGSMenuPacker.obj | debug, object-file gap fill, medium
void NiTPrimitiveArray_BGSMenuPacker_PackedMenu::NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu_Destruct()
{
    ((NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu*)this)->m_ppVirtualMethodTable = &NiTArray_PAUPackedMenu_BGSMenuPacker_vtable;
    NiTMallocInterface_unsigned_int_Deallocate(((NiTArray_BGSMenuPacker_PackedMenu_NiTMallocInterface_BGSMenuPacker_PackedMenu*)this)->m_data);
}

struct DbgRef
{
    unsigned int GetRefID();
    const char* GetFullName();
};
struct DbgIface
{
    bool IsDebugTextOn();
    void SetDebugRef(DbgRef* ref);
};
DbgIface* __cdecl GetDbgIface();
struct IntSetting
{
    int* Int();
};
extern IntSetting g_fontSetting;
extern IntSetting g_debugTextX;
struct DbgFont
{
    float GetLineHeight();
};
struct DbgFontMgr
{
    static DbgFontMgr* Instance();
    DbgFont* GetFont(int id);
};
struct DbgColor;
struct DbgText
{
    static DbgText* __cdecl Instance(bool abCreate);
    int Print(const char* apText, float afX, float afY, int aiJustify, int aiLine_num, float afDie, int aiFont, const DbgColor* apColor);
};

static const char kRefFmt[] = "\"%s\" (%08x)";

// @fnv 0x007031e0
// src: XBOX_RETAIL_PDB 0x007031e0
// pdb: Interface::SetTargetREFR | Interface.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: xMessage, ifontHeight, inameLoc
void Interface_SetTargetREFR(DbgRef* apRef)
{
    if (GetDbgIface() && GetDbgIface()->IsDebugTextOn())
    {
        BSStringT<char> text;
        if (apRef)
        {
            text.PrintfString(kRefFmt, apRef->GetFullName(), apRef->GetRefID());
            int height = (int)DbgFontMgr::Instance()->GetFont(*g_fontSetting.Int() - 1)->GetLineHeight() + 3;
            int x = *g_debugTextX.Int();
            DbgText::Instance(true)->Print(text.String(), 640.0f, (float)x, 2, -1, -1.0f, 0, 0);
        }
        GetDbgIface()->SetDebugRef(apRef);
    }
}

extern "C" void* __cdecl InterfaceManager_GetSingleton();
extern "C" void* __cdecl Tile_GetMenuByClass(int);




// If a modifier key is held, looks up tile 0x3f1's menu as a DialogMenu and returns its cast sound, otherwise null.
// @fnv 0x00705190
// src: XBOX_RETAIL_PDB 0x00705190
// pdb: Interface::InDialogWith | Interface.obj | retail, object-file run extension, high
// pdb locals: pmenu, ptile
TESSound* Interface_InDialogWith()
{
    if (InterfaceManager_GetSingleton() && ((Modifier*)InterfaceManager_GetSingleton())->GetKey())
    {
        Tile* pTile = (Tile*)Tile_GetMenuByClass(0x3f1);
        DialogMenu* pDialogMenu = pTile != 0 ? dynamic_cast<DialogMenu*>(pTile->GetMenu()) : 0;
        if (pDialogMenu != 0)
            return pDialogMenu->GetCastSound();
    }
    return 0;
}

bool __cdecl IsInterfaceActive();
bool __cdecl StartMenu_MainMenuIsActive();
struct ConsoleSetting
{
    int* Setting_Int();
};
extern ConsoleSetting iConsoleFont;
extern ConsoleSetting iConsoleHistorySize;
struct ConsoleFont
{
    int Font_LineBreakText(BSStringT<char>*, int*, int*, int, int);
};
struct ConsoleFontManager
{
    ConsoleFont* GetFont(int);
};
ConsoleFontManager* __cdecl Instance_005bd5b0();
struct ConsoleTextQueue
{
    void* head;
    void* tail;
    int count;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int GetFlags_0044ddc0_2();
    void NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_AddTail(const BSStringT<char>&);
    BSStringT<char> PopFront();
};
struct ConsoleText
{
    int unk00;
    ConsoleTextQueue lines;
    int currentLine;
    void WriteLine(const char*);
    void DrawConsoleLines();
    void MenuConsole_PrintLine(const char*, char*);
};
// Formats the text, appends it to the console line queue, wraps it into lines using the console font, and trims overflow lines.
// @fnv 0x0071d0a0
// src: XBOX_DEBUG_PDB 0x0071d0a0
// pdb: MenuConsole::PrintLine | MenuConsole.obj | debug, call graph (shared callers), high
// pdb params: apString, axList
// pdb locals: pstring, iwidth, pstring_start, xstring, inum_lines, iheight, b, a, bat_end, psave_me
void ConsoleText::MenuConsole_PrintLine(const char* format, char* arguments)
{
    if (IsInterfaceActive() && !StartMenu_MainMenuIsActive())
        return;
    BSStringT<char> a;
    a.VSPrintF(format, arguments);
    WriteLine(a.String());
    int s = 1200;
    int p = 0;
    int h = Instance_005bd5b0()->GetFont(*iConsoleFont.Setting_Int() - 1)->Font_LineBreakText(&a, &s, &p, 0, 0);
    if (h == 0)
        return;
    char i[2048];
    unsigned int eb;
    for (eb = 0; eb <= a.Length(); ++eb)
        i[eb] = a.String()[eb];
    char* f = i;
    for (int q = 0; q < h; ++q)
    {
        bool j = false;
        if (currentLine == lines.GetFlags_0044ddc0_2())
            j = true;
        BSStringT<char> l;
        l = f;
        lines.NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_AddTail(l);
        if (j)
            currentLine = lines.GetFlags_0044ddc0_2();
        while (lines.GetFlags_0044ddc0_2() > *iConsoleHistorySize.Setting_Int())
        {
            lines.PopFront();
            currentLine--;
        }
        if (q + 1 < h)
        {
            while (*f)
                ++f;
            ++f;
        }
    }
    if (currentLine == lines.GetFlags_0044ddc0_2())
        DrawConsoleLines();
}

namespace fnv_StatsMenu {
struct ListElem
{
    ListElem();
    ~ListElem();
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
struct Sub68
{
    Sub68();
    ~Sub68();
    int unk00;
    int unk04;
    int unk08;
};
struct Sub84
{
    Sub84();
    ~Sub84();
    int unk00;
    int unk04;
    int unk08;
};
struct Block90
{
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
};
struct ListBox_enum_ActorValue_Index
{
    ListBox_enum_ActorValue_Index();
    ~ListBox_enum_ActorValue_Index();
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    int k;
    int l;
};
struct ListBox_PerkRankData
{
    ListBox_PerkRankData();
    ~ListBox_PerkRankData();
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    int k;
    int l;
};
struct ListBox_enum_MiscStatManager_MiscStatID
{
    ListBox_enum_MiscStatManager_MiscStatID();
    ~ListBox_enum_MiscStatManager_MiscStatID();
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    int k;
    int l;
};
struct ListBox_StatsMenu_StatusEffect
{
    ListBox_StatsMenu_StatusEffect();
    ~ListBox_StatsMenu_StatusEffect();
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    int k;
    int l;
};
struct ListBox_TESReputation
{
    ListBox_TESReputation();
    ~ListBox_TESReputation();
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    int k;
    int l;
};

class StatsMenu : public Menu
{
  public:
    ListElem unk28[4];
    Sub68 unk68;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    Sub84 unk84;
    Block90 unk90;
    ListBox_enum_ActorValue_Index unk180;
    ListBox_enum_ActorValue_Index unk1B0;
    ListBox_PerkRankData unk1E0;
    ListBox_enum_MiscStatManager_MiscStatID unk210;
    ListBox_StatsMenu_StatusEffect unk240;
    ListBox_TESReputation unk270;
    char unk2A0;
    char unk2A1;
    StatsMenu();
    virtual ~StatsMenu();
};
// Zeroes the unk90 block, initializes unk74, unk78, unk80, unk7C, unk2A1 and unk2A0 to zero.
// @fnv 0x0071f340
// src: XBOX_DEBUG_PDB 0x0071f340
// pdb: StatsMenu::StatsMenu | MenuManager.obj | debug, call graph, high
StatsMenu::StatsMenu()
{
    ourMemset(&unk90, 0, sizeof(unk90));
    unk74 = 0;
    unk78 = 0;
    unk80 = 0;
    unk7C = 0;
    unk2A1 = 0;
    unk2A0 = 0;
}
}  // namespace fnv_StatsMenu

class List71F
{
  public:
    ~List71F();

    void* m_pkItem;
    List71F* m_pkNext;
};

class StatsMenu_NamedEffectsList_ModelList
{
  public:
    virtual ~StatsMenu_NamedEffectsList_ModelList();

    void Clear();

    List71F m_kModels;
};

// @fnv 0x0071f570
// src: GUESS 0x0071f570 (confidence: medium)
// pdb: StatsMenu::NamedEffectsList::~NamedEffectsList | MenuManager.obj | debug, call graph (shared callers), low
StatsMenu_NamedEffectsList_ModelList::~StatsMenu_NamedEffectsList_ModelList()
{
    Clear();
}

struct Base
{
    virtual void v();
};

struct StatsMenu_StatusEffectList_View : Base
{
    BSSimpleList<int> m_kNode;
    void __thiscall StatsMenu_StatusEffectList_Flush();
    ~StatsMenu_StatusEffectList_View();
};

// @fnv 0x0071f600
// src: GUESS 0x0071f600 (confidence: medium)
// pdb: StatsMenu::StatusEffectList::~StatusEffectList | MenuManager.obj | debug, call graph (shared callers), low
StatsMenu_StatusEffectList_View::~StatsMenu_StatusEffectList_View()
{
    StatsMenu_StatusEffectList_Flush();
}

namespace fnv_SurgeryMenu {
class BSSoundHandle_GlobalObject
{
  public:
    BSSoundHandle_GlobalObject();
    ~BSSoundHandle_GlobalObject();
    unsigned int value;
    bool active;
    void* object;
};
class Init_GlobalObject_00633c90
{
  public:
    Init_GlobalObject_00633c90();
    Init_GlobalObject_00633c90(int);
    ~Init_GlobalObject_00633c90();
    Init_GlobalObject_00633c90& operator=(int);
    void* object;
};
extern Init_GlobalObject_00633c90 g_spSurgerySceneRoot, g_spSurgeryHeadAttachNode, g_spSurgeryScarAttachNode;
struct MenuPoint2
{
    MenuPoint2();
    float x, y;
};
struct MenuPoint3
{
    MenuPoint3();
    float x, y, z;
};
class SurgeryMenu : public Menu
{
  public:
    virtual ~SurgeryMenu();
    unsigned int m28;
    void* tile2c;
    void* tile30;
    void* tile34;
    void* tile38;
    void* tile3c;
    void* tile40;
    void* tile44;
    void* tile48;
    void* tile4c;
    void* tile50;
    void* tile54;
    void* tile58;
    void* tile5c;
    void* tile60;
    void* tile64;
    void* tile68;
    void* tile6c;
    void* tile70;
    MenuPoint2 point74, point7c;
    float m84;
    int m88, m8c;
    bool m90, m91;
    BSSoundHandle_GlobalObject handle94, handlea0;
    float mac;
    int mb0, mb4, mb8, mbc, mc0, mc4;
    Init_GlobalObject_00633c90 nodes[6];
    int me0, me4, me8;
    float mec;
    Init_GlobalObject_00633c90 nodef0, nodef4;
    MenuPoint3 pointf8, point104;
    int m110, m114, m118, m11c, m120, m124;
    MenuPoint3 point128;
    int m134, m138, m13c, m140, m144, m148;
    float m14c;
    MenuPoint3 point150;
    bool m15c, m15d;
    SurgeryMenu();
};
// @fnv 0x0071fbf0
// src: XBOX_DEBUG_PDB 0x0071fbf0
// pdb: SurgeryMenu::SurgeryMenu | MenuManager.obj | debug, call graph, medium
// pdb locals: i
SurgeryMenu::SurgeryMenu() : nodef0(0), nodef4(0)
{
    ourMemset(&tile2c, 0, 0x48);
    g_spSurgerySceneRoot = 0;
    g_spSurgeryHeadAttachNode = 0;
    g_spSurgeryScarAttachNode = 0;
    nodef0 = 0;
    nodef4 = 0;
    for (int i = 0; i < 6; ++i)
        nodes[i] = 0;
    me0 = 0;
    me4 = 0;
    mbc = 0;
    me8 = 0;
    mec = 0.0f;
    m84 = 0.0f;
    mac = 0.0f;
    m14c = 0.0f;
    mb8 = 1000;
    m88 = 0;
    m8c = 0;
    mb0 = 0;
    mb4 = 0;
    mb8 = 0;
    m90 = false;
    m91 = false;
    m15c = false;
    m15d = false;
    point7c.x = 0.0f;
    point7c.y = 0.0f;
    point74.x = 0.0f;
    point74.y = 0.0f;
    mc0 = 27;
    mc4 = 1;
    m28 = 0;
}
}  // namespace fnv_SurgeryMenu

struct ScopedMenuAccess
{
    int handle;
    ScopedMenuAccess(int memContext, int overridable, const char* fileName, int aiLine);
    ~ScopedMenuAccess();
};
struct MenuFrame;
struct MenuFrameProvider
{
    MenuFrame* Main_GetControls();
};
struct MenuFrame
{
    void Controls_ClearKeystrokes();
};
extern MenuFrameProvider* g_osGlobals_011dea0c;
struct MenuGate
{
    bool TES_CellTestRunning();
};
extern MenuGate* g_TES_011dea10;
extern char str_DFallout3PlatformsCommonCodeFallout;
extern double g_maxLen_01012070;
extern int g_iLine631;

struct MenuComponent
{
    virtual ~MenuComponent();
    bool GetFileIndex();
    bool IsTraitNonZero(int);
    void Set_00700320(int trait, int enable);
    MenuComponent* GetNode_0056c7f0();
    void NiAVObject_SetAppCulled(int);
    void Tile_UpdateTile(int);
    void ImageSpaceManager_SetMenuBGBlendValue();
    void ImageSpaceManager_SetMenuBGBlendEnabled();
};
struct MenuActor
{
    MenuComponent* BSstrcat_00726070();
    int GetThreadID_0059bb30();
    void BGSMenuPacker_RecomputePacking(int mode);
};
struct MenuSource
{
    MenuActor* Tile_GetMenu();
};
// distinct from MenuList: 0x00711ea0 walks this nonvirtual pointer-list access view via GetNext 0x0057cbe0; the shared MenuList is a virtual UI list box.
struct BlkMenuListView
{
    int Modelloader_GetReferencedThis();
    MenuSource** NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(int* frame);
};
struct MenuCollection
{
    int bookkeeping;
    BlkMenuListView list;
};
struct MenuState
{
    MenuCollection* CombatController_GetCombatState();
    int GetTopEnterStackEntry();
    int GetMenuStackEntry(int);
    void SetNodeAlpha(MenuComponent* source, float amount, float offset);
    void UpdateMenuSelection();
};
float __cdecl InterfaceManager_GetMenuFade(MenuActor*);
double __cdecl FloatAbs_00408840(float);
MenuComponent* __stdcall BSShaderManager_GetImageSpaceManager(float);
MenuComponent* __stdcall BSShaderManager_GetImageSpaceManager(int);
bool __cdecl InterfaceManager_Has360Controller();

// @fnv 0x00711ea0
// pdb: InterfaceManager::PostIdleStuff | InterfaceManager.obj | debug, object-file run extension, low
// pdb locals: xelem, tempMemContext, pcontrols, pmenutile, pmenu, xstate, isecond, itop, ffadecounter, ifirst, bexpired, bUpdateShader
void MenuState::UpdateMenuSelection()
{
    ScopedMenuAccess scope(13, 1, &str_DFallout3PlatformsCommonCodeFallout, 0xca1);
    MenuFrame* cursor = g_osGlobals_011dea0c->Main_GetControls();
    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x11) = 0;
    int frame = CombatController_GetCombatState()->list.Modelloader_GetReferencedThis();
    while (frame != 0)
    {
        MenuSource* pSource = *CombatController_GetCombatState()->list.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&frame);
        MenuActor* actor = 0;
        if (pSource)
            actor = pSource->Tile_GetMenu();
        if (actor && actor->BSstrcat_00726070() && !actor->BSstrcat_00726070()->GetFileIndex())
        {
            float amount = InterfaceManager_GetMenuFade(actor);
            bool leftSlot = FloatAbs_00408840(amount) == g_maxLen_01012070;
            int selection = actor->GetThreadID_0059bb30();
            int rightSlot = GetTopEnterStackEntry();
            int direction = GetMenuStackEntry(0);
            int threshold = GetMenuStackEntry(1);
            if (selection == 2)
            {
                bool shouldUpdate =
                    ((rightSlot == 0 && direction == 0) || (direction != 0 && threshold == 0 && direction == 1001));
                if (actor && leftSlot)
                {
                    actor->BGSMenuPacker_RecomputePacking(4);
                    if (actor->BSstrcat_00726070()->IsTraitNonZero(0x1772))
                    {
                        if (actor->BSstrcat_00726070())
                        {
                            delete actor->BSstrcat_00726070();
                        }
                        actor = 0;
                        frame = 0;
                    }
                    else
                    {
                        actor->BSstrcat_00726070()->Set_00700320(0xfa3, 0);
                        SetNodeAlpha(actor->BSstrcat_00726070()->GetNode_0056c7f0(), 0.0f, 0.0f);
                        if (shouldUpdate)
                        {
                            BSShaderManager_GetImageSpaceManager(0.0f)->ImageSpaceManager_SetMenuBGBlendValue();
                            BSShaderManager_GetImageSpaceManager(0)->ImageSpaceManager_SetMenuBGBlendEnabled();
                        }
                    }
                }
                else
                {
                    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x11) = 1;
                    actor->BSstrcat_00726070()->Set_00700320(0xfa3, 1);
                    SetNodeAlpha(actor->BSstrcat_00726070()->GetNode_0056c7f0(), 1.0f - amount, 0.0f);
                    if (shouldUpdate)
                        BSShaderManager_GetImageSpaceManager(1.0f - amount)->ImageSpaceManager_SetMenuBGBlendValue();
                }
            }
            else if (selection == 8)
            {
                bool shouldUpdate = ((rightSlot != 0 && direction == rightSlot && rightSlot != 1001) ||
                                     (threshold != 0 && threshold == rightSlot && direction == 1001));
                if (leftSlot)
                {
                    actor->BSstrcat_00726070()->Set_00700320(0xfa3, 1);
                    SetNodeAlpha(actor->BSstrcat_00726070()->GetNode_0056c7f0(), 1.0f, 0.0f);
                    actor->BGSMenuPacker_RecomputePacking(1);
                    if (shouldUpdate)
                    {
                        BSShaderManager_GetImageSpaceManager(1.0f)->ImageSpaceManager_SetMenuBGBlendValue();
                        BSShaderManager_GetImageSpaceManager(0)->ImageSpaceManager_SetMenuBGBlendEnabled();
                    }
                }
                else
                {
                    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x11) = 1;
                    actor->BSstrcat_00726070()->Set_00700320(0xfa3, 1);
                    SetNodeAlpha(actor->BSstrcat_00726070()->GetNode_0056c7f0(), amount, 0.0f);
                    if (shouldUpdate)
                        BSShaderManager_GetImageSpaceManager(amount)->ImageSpaceManager_SetMenuBGBlendValue();
                }
            }
        }
    }
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc) == 4 &&
        (!*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x11) || g_TES_011dea10->TES_CellTestRunning()))
    {
        cursor->Controls_ClearKeystrokes();
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc) = 1;
        if (!InterfaceManager_Has360Controller() || *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x7d))
        {
            reinterpret_cast<MenuComponent*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x28))
                ->GetNode_0056c7f0()
                ->NiAVObject_SetAppCulled(1);
            reinterpret_cast<MenuComponent*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x28))
                ->Set_00700320(0xfa3, 0);
        }
        reinterpret_cast<MenuComponent*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x28))
            ->Tile_UpdateTile(1);
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x14c) = 0;
    }
    g_iLine631 = 99;
}

void __cdecl operator delete(void*);
struct ListNode7164
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ListNode7164* m_next;
};

class Owner7164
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
    ListNode7164* m_kNode;
    void InterfaceManager_FreeTimerList();
};
// @fnv 0x00716450
// src: XBOX_RETAIL_PDB 0x00716450
// pdb: InterfaceManager::FreeTimerList | InterfaceManager.obj | retail, upstream name already matches, high
// pdb locals: ptimer, ptemp
void Owner7164::InterfaceManager_FreeTimerList()
{
    ListNode7164* node = m_kNode->m_next;
    while (node)
    {
        ListNode7164* cur = node;
        node = node->m_next;
        delete cur;
    }
    delete m_kNode;
    m_kNode = 0;
}

class DestroyBodyPartController_Class
{
  public:
    int unk00;
    BSSimpleList<int> m_akLists[6];

    ~DestroyBodyPartController_Class();
};

// Removes all elements from each of the six BSSimpleList<int> members in m_akLists.
// @fnv 0x0071f930
// src: GUESS 0x0071f930 (confidence: medium)
// pdb: StatsMenu::BodyPartController::~BodyPartController | MenuManager.obj | debug, object-file run extension, low
// pdb locals: i
DestroyBodyPartController_Class::~DestroyBodyPartController_Class()
{
    for (int i = 0; i < 6; i++)
        m_akLists[i].RemoveAll();
}

#include <stdio.h>
struct InventoryMenuSetting
{
    unsigned int type;
    const char* value;
    const char* name;
    const char* String_00403df0();
};
extern OSGlobals* g_osGlobals;
extern InventoryMenuSetting* g_apControlSettingsByButton[];
extern InventoryMenuSetting* g_apMouseBindingNameSettings[];
extern InventoryMenuSetting* xsButtons[];
extern InventoryMenuSetting* g_apControlSettingsByKey[];
extern InventoryMenuSetting sPCControlsTextNone;
extern InventoryMenuSetting sPCControlsTriggerPrefix;
extern InventoryMenuSetting sPCControlsTextPrefix;
void ourStrcpy(char*, const char*);
bool InterfaceManager_Has360Controller();
int BSstristr(const char*, const char*);
// Looks up a setting for control and copies its string into output; if prefix is set, rewrites output as '%s %s' with a prefix string and that text.
// @fnv 0x007039b0
// src: XBOX_RETAIL_PDB 0x007039b0
// pdb: Interface::GetControlPushTextFor | Interface.obj | retail, string-set bridge, high
// pdb params: aiIndex, axReturn, abAddPushText
// pdb locals: pbuttonSetting, xtemp
void __cdecl Interface_GetControlPushTextFor(int aiIndex, char* axReturn, bool abAddPushText)
{
    if (aiIndex < 0 || aiIndex > 28)
        return;
    InventoryMenuSetting* setting = 0;
    *axReturn = 0;
    if (InterfaceManager_Has360Controller())
    {
        setting = g_apControlSettingsByButton[reinterpret_cast<BSStringT_char_View*>(g_osGlobals->Main_GetControls())->GetByteAt(aiIndex, 3)];
    }
    else
    {
        unsigned char key = reinterpret_cast<BSStringT_char_View*>(g_osGlobals->Main_GetControls())->GetByteAt(aiIndex, 1);
        if (key >= 0 && key < 9)
        {
            setting = g_apMouseBindingNameSettings[key];
        }
        else
        {
            key = reinterpret_cast<BSStringT_char_View*>(g_osGlobals->Main_GetControls())->GetByteAt(aiIndex, 0);
            if (key >= 0 && key < 238)
            {
                setting = xsButtons[key];
            }
            else
            {
                key = reinterpret_cast<BSStringT_char_View*>(g_osGlobals->Main_GetControls())->GetByteAt(aiIndex, 2);
                if (key >= 0 && key < 8)
                    setting = g_apControlSettingsByKey[key];
            }
        }
    }
    if (setting && setting->String_00403df0())
        ourStrcpy(axReturn, setting->String_00403df0());
    if (abAddPushText)
    {
        BSStringT<char> text;
        if (*axReturn)
            text = axReturn;
        else
            text = sPCControlsTextNone.String_00403df0();
        if (setting && setting->name && BSstristr(setting->name, "trigger"))
            sprintf(axReturn, "%s %s", sPCControlsTriggerPrefix.String_00403df0(), text.String());
        else
            sprintf(axReturn, "%s %s", sPCControlsTextPrefix.String_00403df0(), text.String());
    }
}

#include <string.h>
extern int xg_FileMode;

struct WriteLine_Class
{
    void WriteLine(const char* apText);
};

// If the path at offset 0x810 is non-empty and apText is not, opens it as a BSFile, seeks, and writes apText followed by CRLF.
// @fnv 0x0071dd90
// pdb: MenuConsole::WriteToOutputFile | MenuConsole.obj | debug, object-file run extension, low
// pdb params: apOutText
// pdb locals: outfile, ilen
void WriteLine_Class::WriteLine(const char* apText)
{
    if (!*((char*)this + 0x810))
        return;
    unsigned int uiLen = apText ? strlen(apText) : 0;
    if (!uiLen)
        return;
    BSFile file((char*)this + 0x810, 1, 0x2800, true);
    if (file.Open(false, true))
    {
        file.BSFile::Seek(0, xg_FileMode);
        file.BSFile_WriteF(static_cast<const void*>(apText), uiLen);
        file.BSFile_WriteF(static_cast<const void*>("\r\n"), 2);
    }
    file.Close();
}

struct ConstructStringListNode_Class_0071e1e0
{
    void Step();
    ConstructStringListNode_Class_0071e1e0* ConstructStringListNode();
};

// @fnv 0x0071e1e0
// src: GUESS 0x0071e1e0 (confidence: low)
// pdb: DFALL<NiTListItem<BSStringT<char> > >::AllocNode::AllocNode | MenuConsole.obj | debug, object-file run extension, low
ConstructStringListNode_Class_0071e1e0* ConstructStringListNode_Class_0071e1e0::ConstructStringListNode()
{
    Step();
    return this;
}

extern int g_thePlayer_011dea3c_2;
extern void* g_modelLoader_011c3b3c;

void* __cdecl GetInventoryChanges(int arg);
void* __cdecl TESBipedModelForm_GetBipedTESModel(unsigned int apObj, int apRef);

struct GameObjStub
{
    void* InventoryChanges_GetHotKeyItem(int aiKey);
    unsigned int GetFlags_0044ddc0_2();
};

struct TESObjectREFR_GetFlags_Helper
{
    unsigned int CallGetFlags();
};

struct GameObjStub2
{
    void ModelLoader_ReleaseFile(void* arg);
    void* ItemChange_View(int arg);
};


class HotKeysWheel
{
  public:
    void ProcessModelPaths();
};

// For each of 8 slots, resolves an object via GetBipedTESModel or a TESModelTextureSwap cast and passes its model path to g_modelLoader_011c3b3c->ReleaseFile.
// @fnv 0x00701520
// src: XBOX_DEBUG_PDB 0x00701520
// pdb: HotKeysWheel::~HotKeysWheel | HotKeysWheel.obj | debug, call graph, medium
// pdb locals: pinventory, n, poldHotkeyItem, pmodel
void HotKeysWheel::ProcessModelPaths()
{
    void* a = GetInventoryChanges(g_thePlayer_011dea3c_2);

    for (int i = 0; i < 8; i++)
    {
        void* b = ((GameObjStub*)a)->InventoryChanges_GetHotKeyItem(i);

        if (b != 0 && ((GameObjStub*)b)->GetFlags_0044ddc0_2() != 0)
        {
            void* c = TESBipedModelForm_GetBipedTESModel(((TESObjectREFR_GetFlags_Helper*)b)->CallGetFlags(), g_thePlayer_011dea3c_2);

            if (c == 0)
            {
                c = dynamic_cast<TESModelTextureSwap*>(
                    (TESBoundObject*)((TESObjectREFR_GetFlags_Helper*)b)->CallGetFlags());
            }

            if (c != 0)
            {
                ((GameObjStub2*)g_modelLoader_011c3b3c)->ModelLoader_ReleaseFile((void*)((TESModelTextureSwap*)c)->GetModelFilePath());
            }
        }

        {
            void* m = b;
            void* d = m;
            d != 0 ? ((GameObjStub2*)d)->ItemChange_View(1) : 0;
        }
    }
}
