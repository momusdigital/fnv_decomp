#include "../../include/NiFrustum.h"

// src/staging/blk_00700000_od.cpp: functions whose original source file is not known yet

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

struct FUN_00700270_class
{
    unsigned char Equals(int);
    bool operator==(int apString);
};

// Returns true when Equals returns zero for the given value.
// @fnv 0x00700270
// pdb: BSStringT<char>::operator!= | AnimatingText.obj | debug, call graph (shared callers), high
// pdb params: apString
bool FUN_00700270_class::operator==(int apString)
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

struct BGSMenuPacker_View // src: XBOX_RETAIL_PDB 0x824e2918 (old: FUN_007002d0_Class)
{
    void __thiscall NiTPrimitiveArray_Constructor_4(int, int);
    BGSMenuPacker_View* __thiscall BGSMenuPacker_BGSMenuPacker();
};

// Calls NiTPrimitiveArray_Constructor_4 with 0 and 1, clears the byte at offset 0x21, and returns this.
// @fnv 0x007002d0
// src: COMMUNITY 0x007002d0
// pdb: BGSMenuPacker::BGSMenuPacker | BGSMenuPacker.obj | retail, upstream name already matches, high
BGSMenuPacker_View* __thiscall BGSMenuPacker_View::BGSMenuPacker_BGSMenuPacker()
{
    NiTPrimitiveArray_Constructor_4(0, 1);
    *(char*)((char*)this + 0x21) = 0;
    return this;
}

// @fnv 0x00700300
// src: XBOX_DEBUG_PDB 0x829a7c68 (was XBOX_PDB)
// pdb: Tile::GetName | BGSMenuPacker.obj | debug, call graph, high
const char* Tile::Tile_GetName()
{
    return xName.String();
}

extern "C" void* __cdecl NiTPrimitiveArray_vftable_13; // src: EXE 0x0106e8d4 (old: DAT_0106e8d4)

struct NiTArray_View94 // src: XBOX_DEBUG_PDB 0x829a8360 (old: FUN_00700560)
{
    NiTArray_View94(void* a, void* b);
};

struct NiTPrimitiveArray_View44 : NiTArray_View94 // src: XBOX_DEBUG_PDB 0x829a81a0 (old: FUN_00700480)
{
    NiTPrimitiveArray_View44(void* a, void* b);
};

// @fnv 0x00700480
// src: XBOX_DEBUG_PDB 0x829a81a0
// pdb: NiTPrimitiveArray<BGSMenuPacker::PackedMenu *>::NiTPrimitiveArray<BGSMenuPacker::PackedMenu *> | BGSMenuPacker.obj | debug, object-file run extension, low
// pdb params: uiMaxSize, uiGrowBy
NiTPrimitiveArray_View44::NiTPrimitiveArray_View44(void* apArg, void* apArg2) : NiTArray_View94(apArg, apArg2)
{
    *reinterpret_cast<void**>(this) = &NiTPrimitiveArray_vftable_13;
}

struct FUN_007004e0_class
{
    void __thiscall Init_NiLinRotKeyregisterloaderreturn();
    void __thiscall ForwardCall_007004e0();
};

// @fnv 0x007004e0
// src: GUESS 0x007004e0 (confidence: low)
// pdb: NiTPrimitiveArray<BGSMenuPacker::PackedMenu *>::~NiTPrimitiveArray<BGSMenuPacker::PackedMenu *> | BGSMenuPacker.obj | debug, object-file gap fill, medium
void __thiscall FUN_007004e0_class::ForwardCall_007004e0()
{
    Init_NiLinRotKeyregisterloaderreturn();
}

void __cdecl Deallocate(void*);
struct HackingMenu_GridRow_View2 // src: XBOX_DEBUG_PDB 0x829aad18 (confidence: medium) (old: FUN_00702220)
{
    void* m;
    ~HackingMenu_GridRow_View2();
};
// Destructor that reads the stored pointer m and passes it to Deallocate.
// @fnv 0x00702220
// src: XBOX_DEBUG_PDB 0x829aad18 (confidence: medium)
// pdb: HackingMenu::GridRow::~GridRow | Interface.obj | debug, object-file run extension, low
HackingMenu_GridRow_View2::~HackingMenu_GridRow_View2()
{
    void* p = m;
    Deallocate(p);
}

struct InterfaceManager_View13 // src: XBOX_DEBUG_PDB 0x829ac9a8 (confidence: medium) (old: FUN_00703470_Class)
{
    unsigned char GetByteAt110();
};

// @fnv 0x00703470
unsigned char InterfaceManager_View13::GetByteAt110()
{
    return *(unsigned char*)((char*)this + 0x110);
}

struct InterfaceManager_View14 // src: XBOX_DEBUG_PDB 0x829ad258 (old: FUN_00703960_Class)
{
    void __thiscall SetFirstChanceTextureRelease(char value);
};

// @fnv 0x00703960
// src: XBOX_DEBUG_PDB 0x829ad258
void __thiscall InterfaceManager_View14::SetFirstChanceTextureRelease(char value)
{
    ((char*)this)[0xec] = value;
}

// @fnv 0x00705fc0
// src: XBOX_PDB 0x00705fc0
// pdb: NiPick::SetTarget | TES.obj | debug, call graph, medium
// pdb params: pObject
void NiPick::SetTarget_00705fc0(void* p)
{
    reinterpret_cast<GO&>(m_spRoot) = p;
}

// @fnv 0x00709a20
bool Tile::IsSpecial()
{
    return (uiFlags & 0x2000) != 0;
}

extern float fSplitDistanceMult_arg1;

// @fnv 0x00709ac0
float __cdecl GetGlobalArg1()
{
    float v = fSplitDistanceMult_arg1;
    return v;
}

void __cdecl HUDMainMenu_ShowDDTIcon(bool);

// @fnv 0x00709c60
// src: XBOX_PDB 0x00709c60
// pdb: Interface::ShowDDTIcon | Interface.obj | debug, upstream name already matches, high
// pdb params: abArmorPiercing
void Interface_ShowDDTIcon(bool abArmorPiercing)
{
    HUDMainMenu_ShowDDTIcon(abArmorPiercing);
}

extern "C" void __cdecl HUDMainMenu_ShowEnemyDDTIcon(bool);

// @fnv 0x00709c80
// src: XBOX_PDB 0x00709c80
// pdb: Interface::ShowEnemyDDTIcon | Interface.obj | debug, upstream name already matches, high
// pdb params: abArmorPiercing
void Interface_ShowEnemyDDTIcon(bool abArmorPiercing)
{
    HUDMainMenu_ShowEnemyDDTIcon(abArmorPiercing);
}

void __cdecl MapMenu_SetRootMapSpace(int);

// @fnv 0x00709d20
// src: XBOX_PDB 0x00709d20
// pdb: Interface::SetRootMapSpace | Interface.obj | debug, upstream name already matches, high
// pdb params: apNewSpace
void __cdecl Interface_SetRootMapSpace(int apNewSpace)
{
    MapMenu_SetRootMapSpace(apNewSpace);
}

extern void* DAT_0106edec;
struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
    AX* __thiscall BSSimpleArray_Tile_Value_8_BSSimpleArray(unsigned int a, unsigned int b);
};
// @fnv 0x00709e80
// src: EXE 0x00709e80
// pdb: BSSimpleArray<Tile::Value *,8>::BSSimpleArray<Tile::Value *,8> | TESScriptFunctions.obj | debug, call graph, medium
// pdb params: aiReserveSize, aiInitialSize
AX* __thiscall AX::BSSimpleArray_Tile_Value_8_BSSimpleArray(unsigned int auiFirst, unsigned int auiSecond)
{
    *reinterpret_cast<void**>(this) = &DAT_0106edec;
    BSSimpleArray_float_1024_InitialSetup(auiFirst, auiSecond);
    return this;
}

namespace fnv_00709eb0 {
extern int DAT_0106edec;
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool b);
};
struct FUN_00709eb0_Class
{
    void* m;
    void InitAndClear();
};
// @fnv 0x00709eb0
// pdb: BSSimpleArray<Tile::Value *,8>::~BSSimpleArray<Tile::Value *,8> | TESScriptFunctions.obj | debug, call graph (shared callers), medium
void FUN_00709eb0_Class::InitAndClear()
{
    m = &DAT_0106edec;
    ((BSSimpleArray_View*)this)->Clear(true);
}
}  // namespace fnv_00709eb0

struct TgtOps
{
    void* GetPosition();
};

struct BGSMenuPacker_View2 // src: XBOX_RETAIL_PDB 0x824e2730 (old: FUN_00700350_Class)
{
    void BGSMenuPacker_DumpInfo();
};

struct InterfaceManager_View46 // src: XBOX_DEBUG_PDB 0x829c5148 (old: FUN_00717e30_Class)
{
    void InterfaceManager_DumpMenuPackingInfo();
};

// Calls GetPosition on the TgtOps at offset 0x178 and invokes FUN_00700350 on the returned object.
// @fnv 0x00717e30
// src: COMMUNITY 0x00717e30
// pdb: InterfaceManager::DumpMenuPackingInfo | InterfaceManager.obj | debug, upstream name already matches, high
void InterfaceManager_View46::InterfaceManager_DumpMenuPackingInfo()
{
    ((BGSMenuPacker_View2*)((TgtOps*)((char*)this + 0x178))->GetPosition())->BGSMenuPacker_DumpInfo();
}

extern int SystemColorManager_SoftSystemColor_vftable; // src: EXE 0x0106f448 (old: DAT_0106f448)

struct FUN_00719390_class
{
    void __thiscall ConstructAndInit();
    void __thiscall SetVtableAndProcessState_00719390();
};

// @fnv 0x00719390
// src: GUESS 0x00719390 (confidence: low)
// pdb: SystemColorManager::SoftSystemColor::~SoftSystemColor | InterfaceManager.obj | debug, object-file gap fill, medium
void __thiscall FUN_00719390_class::SetVtableAndProcessState_00719390()
{
    *reinterpret_cast<int**>(this) = &SystemColorManager_SoftSystemColor_vftable;
    ConstructAndInit();
}

struct FUN_00719b00_class
{
    bool PlayerCharacter_GetIsDebounceWASD();
};
// @fnv 0x00719b00
// src: COMMUNITY 0x00719b00
// pdb: NiPointer<NiSourceTexture>::~NiPointer<NiSourceTexture> | ExtraDataObjects.obj | debug, object-file run extension, low
bool FUN_00719b00_class::PlayerCharacter_GetIsDebounceWASD()
{
    return (reinterpret_cast<signed char*>(reinterpret_cast<char*>(this) + 0x66d)[0] & 4) != 0;
}

extern unsigned int DAT_0106f798;
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool);
};
struct BSSimpleArray_View380 // src: XBOX_DEBUG_PDB 0x829c8d58 (old: FUN_00719be0)
{
    unsigned int* p;
    void BSSimpleArray_Tile_1024_dtor();
};
// @fnv 0x00719be0
// src: XBOX_DEBUG_PDB 0x00719be0
// pdb: BSSimpleArray<Tile *,1024>::~BSSimpleArray<Tile *,1024> | InterfaceManager.obj | debug, call graph (shared callers), high
void BSSimpleArray_View380::BSSimpleArray_Tile_1024_dtor()
{
    p = &DAT_0106f798;
    ((BSSimpleArray_View*)this)->Clear(true);
}


// @fnv 0x0071aa60
// src: XBOX_PDB 0x0071aa60
void Tile::SetSpeechChallengeFailure_0071aa60(bool value)
{
    bSpeechChallengeFailure = value;
}

extern "C" void __cdecl FUN_00ecb849(int, int, int);

// @fnv 0x0071cfd0
// src: XBOX_DEBUG_PDB 0x0071cfd0 (was COMMUNITY)
// pdb: _tcsncmp | MenuConsole.obj | debug, call graph, high
// pdb params: _s1, _s2, _n
void __cdecl _tcsncmp(int _s1, int _s2, int _n)
{
    FUN_00ecb849(_s1, _s2, _n);
}

void __cdecl FUN_00ecba8e(int a, int b, int c);

// @fnv 0x0071cff0
// src: COMMUNITY 0x0071cff0
// pdb: sscanf | sscanf.obj | retail, call graph, low
// pdb note: debug build links it to _tcsnicmp
// pdb params: string, format, arglist
void __cdecl _mbsnbicmp_(int aiArg1, int aiArg2, int aiArg3)
{
    FUN_00ecba8e(aiArg1, aiArg2, aiArg3);
}

struct FUN_0071d010_Class
{
    void SetByteAtOffset20(unsigned char v);
};

// @fnv 0x0071d010
void FUN_0071d010_Class::SetByteAtOffset20(unsigned char aucValue)
{
    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x20) = aucValue;
}

struct FUN_0071e0d0_Class
{
    void CreateInstance();
    void TextNode_Create_();
};

// @fnv 0x0071e0d0
// src: COMMUNITY 0x0071e0d0
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::NewItem | MenuConsole.obj | debug, object-file gap fill, medium
void FUN_0071e0d0_Class::TextNode_Create_()
{
    ((FUN_0071e0d0_Class*)((char*)this + 8))->CreateInstance();
}

struct Str6a70
{
    char c[8];
    Str6a70& operator=(const char*);
};
struct DFALL_View4 // src: XBOX_DEBUG_PDB 0x829cf840 (old: FUN_0071e1a0_cls)
{
    void DFALL_Deallocate_3(const void*);
};
struct NiTPointerListBase_View17 // src: XBOX_DEBUG_PDB 0x829cf7a0 (old: FUN_0071e0f0_cls)
{
    void NiTPointerListBase_DeleteItem_2(const char* pkItem);
};
// @fnv 0x0071e0f0
// src: XBOX_DEBUG_PDB 0x829cf7a0
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::DeleteItem | MenuConsole.obj | debug, call graph, high
// pdb params: pkItem
void NiTPointerListBase_View17::NiTPointerListBase_DeleteItem_2(const char* pkItem)
{
    ((Str6a70*)((char*)pkItem + 8))->operator=(0);
    ((DFALL_View4*)((char*)this + 8))->DFALL_Deallocate_3(pkItem);
}


struct FUN_0071e230
{
    char pad[8];
    StrMem m;
    void* Init();
};

// @fnv 0x0071e230
// pdb: NiTListItem<BSStringT<char> >::NiTListItem<BSStringT<char> > | MenuConsole.obj | debug, object-file run extension, low
void* FUN_0071e230::Init()
{
    m.StrMem::StrMem();
    return this;
}

struct FUN_0071e250_class
{
    void DestroyBSS();
    void DestroyBSS_Thunk();
};

// @fnv 0x0071e250
// src: GUESS 0x0071e250 (confidence: medium)
// pdb: DFALL<NiTListItem<BSStringT<char> > >::AllocNode::~AllocNode | MenuConsole.obj | debug, object-file run extension, low
void FUN_0071e250_class::DestroyBSS_Thunk()
{
    DestroyBSS();
}

// @fnv 0x0071f520
char __cdecl HasThirdFieldNonZero(void* a)
{
    return ((int*)a)[2] != 0 ? 1 : 0;
}

extern int StatsMenu_StatusEffectList_vftable; // src: EXE 0x01070028 (old: DAT_01070028)
struct StatsMenu_StatusEffectList_View2 // src: XBOX_DEBUG_PDB 0x829d0940 (confidence: medium) (old: FUN_0071f5d0)
{
    int m;
    SL s;
    StatsMenu_StatusEffectList_View2();
};
// Constructor that stores the address of StatsMenu_StatusEffectList_vftable into m and default-constructs s.
// @fnv 0x0071f5d0
// src: XBOX_DEBUG_PDB 0x829d0940 (confidence: medium)
// pdb: StatsMenu::StatusEffectList::StatusEffectList | MenuManager.obj | debug, call graph, medium
StatsMenu_StatusEffectList_View2::StatsMenu_StatusEffectList_View2() : s()
{
    m = (int)&StatsMenu_StatusEffectList_vftable;
}

struct FUN_0071fb20_Class
{
    int __thiscall TextEditMenu_GetMenuID();
};

// @fnv 0x0071fb20
// src: COMMUNITY 0x0071fb20
int __thiscall FUN_0071fb20_Class::TextEditMenu_GetMenuID()
{
    return 0x41b;
}

struct FUN_0071fbc0_Class
{
    void SetSlotValue(int index, int value);
};

// Stores value into the int slot at offset 0x28 plus index*4 when index is between 0 and 2.
// @fnv 0x0071fbc0
void FUN_0071fbc0_Class::SetSlotValue(int index, int value)
{
    if (index >= 0 && index < 3)
        *(int*)((char*)this + 0x28 + index * 4) = value;
}

void __cdecl _Deallocate(void*);
struct NiTPrimitiveArray_View45 : FUN_007004e0_class // src: XBOX_DEBUG_PDB 0x829a8210 (old: FUN_007004b0_Class)
{
    void* __thiscall NiTPrimitiveArray_ScalarDeletingDestructor_12(unsigned int);
};
// Calls FUN_007004e0, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x007004b0
// src: XBOX_DEBUG_PDB 0x829a8210
// pdb: NiTPrimitiveArray<BGSMenuPacker::PackedMenu *>::`scalar deleting destructor' | BGSMenuPacker.obj | debug, vtable slot, medium
void* __thiscall NiTPrimitiveArray_View45::NiTPrimitiveArray_ScalarDeletingDestructor_12(unsigned int flags)
{
    ForwardCall_007004e0();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTArray_View121 // src: XBOX_DEBUG_PDB 0x829a82c0 (old: StandIn_700530)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00700500 on this, then deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x00700530
// src: XBOX_DEBUG_PDB 0x829a82c0
// pdb: NiTArray<BGSMenuPacker::PackedMenu *,NiTMallocInterface<BGSMenuPacker::PackedMenu *> >::`scalar deleting destructor' | BGSMenuPacker.obj | debug, vtable slot, medium
void* __thiscall NiTArray_View121::ScalarDeletingDestructor(unsigned int flags)
{
    ((FUN_007004e0_class*)this)->Init_NiLinRotKeyregisterloaderreturn();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// pdb: class Modifier, size 0x8 (here 0x1), 2 members
struct Modifier
{
    unsigned char GetKey();
};
struct FUN_009bdf60_class
{
    void InterfaceManager_SetCrosshairRef(int);
};
extern "C" void* __cdecl InterfaceManager_GetSingleton();

// If FUN_004b7210 returns an object whose GetKey is nonzero, calls FUN_009bdf60 on it with arg.
// @fnv 0x00703310
// src: XBOX_DEBUG_PDB 0x00703310 (was COMMUNITY)
// pdb: Interface::SetPickREFR | Interface.obj | debug, call graph, high
// pdb params: apRef
void Interface_SetPickREFR(int apRef)
{
    if (InterfaceManager_GetSingleton() && ((Modifier*)InterfaceManager_GetSingleton())->GetKey())
        ((FUN_009bdf60_class*)InterfaceManager_GetSingleton())->InterfaceManager_SetCrosshairRef(apRef);
}

namespace fnv_00703430 {
void* __cdecl InterfaceManager_GetSingleton();
struct Modifier
{
    unsigned char GetKey();
};
// @fnv 0x00703430
// src: COMMUNITY 0x00703430
// pdb: Interface::IsActivatePickFuzzy | Interface.obj | debug, upstream name already matches, high
unsigned char __cdecl Interface_IsActivatePickFuzzy()
{
    if (InterfaceManager_GetSingleton() && ((Modifier*)InterfaceManager_GetSingleton())->GetKey())
        return ((InterfaceManager_View13*)InterfaceManager_GetSingleton())->GetByteAt110();
    return 0;
}
}  // namespace fnv_00703430

namespace fnv_007038e0 {
struct Modifier
{
    unsigned char GetKey();
};
void* __cdecl InterfaceManager_GetSingleton();
struct FUN_00715ec0_Class
{
    void __thiscall SetSafeZone(int a);
};
// If FUN_004b7210 returns a non-null object whose GetKey is nonzero, calls SetSafeZone on it with param.
// @fnv 0x007038e0
// src: COMMUNITY 0x007038e0
// pdb: Interface::ToggleSafeZone | Interface.obj | debug, upstream name already matches, high
// pdb params: abForceSetTo
void Interface_ToggleSafeZone(int abForceSetTo)
{
    if (InterfaceManager_GetSingleton() && reinterpret_cast<Modifier*>(InterfaceManager_GetSingleton())->GetKey())
        reinterpret_cast<FUN_00715ec0_Class*>(InterfaceManager_GetSingleton())->SetSafeZone(abForceSetTo);
}
}  // namespace fnv_007038e0

namespace fnv_00703920 {
struct Modifier
{
    unsigned char GetKey();
};
void* __cdecl InterfaceManager_GetSingleton();
// If FUN_004b7210 returns a non-null object whose GetKey is nonzero, calls SetFirstChanceTextureRelease(1) on it and Tile::UpdateAll(false).
// @fnv 0x00703920
// src: COMMUNITY 0x00703920
// pdb: Interface::WarningPrepCursor | Interface.obj | debug, object-file run extension, low
// pdb locals: pcursor
void __cdecl Interface_SetFirstChanceTextureRelease()
{
    if (InterfaceManager_GetSingleton() && reinterpret_cast<Modifier*>(InterfaceManager_GetSingleton())->GetKey())
    {
        reinterpret_cast<InterfaceManager_View14*>(InterfaceManager_GetSingleton())->SetFirstChanceTextureRelease(1);
        Tile::UpdateAll(false);
    }
}
}  // namespace fnv_00703920

struct FUN_00703be0_Class
{
    unsigned char __thiscall GetByteAt(int, int);
};
// Returns the byte at offset 0x1b94 plus b*28 plus a within this object.
// @fnv 0x00703be0
// pdb: BSStringT<char>::BSStringT<char> | AlchemyItem.obj | debug, call graph (shared callers), medium
unsigned char __thiscall FUN_00703be0_Class::GetByteAt(int a, int b)
{
    return *((unsigned char*)this + (b * 28 + a) + 0x1b94);
}

namespace fnv_007062e0 {
struct Modifier
{
    unsigned char GetKey();
};
Modifier* __cdecl InterfaceManager_GetSingleton();
// @fnv 0x007062e0
// src: COMMUNITY 0x007062e0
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
}  // namespace fnv_007062e0

class InterfaceManager;
namespace fnv_00707b30 {
InterfaceManager* InterfaceManager_GetSingleton();
void InterfaceManager_IsCurrentRenderedMenuTopmost();
// @fnv 0x00707b30
// src: XBOX_DEBUG_PDB 0x00707b30 (was COMMUNITY)
// pdb: Interface::IsCurrentRenderedMenuTopmost | Interface.obj | debug, call graph, high
void Interface_IsCurrentRenderedMenuTopmost()
{
    InterfaceManager_GetSingleton();
    InterfaceManager_IsCurrentRenderedMenuTopmost();
}
}  // namespace fnv_00707b30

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

extern int Interface_QueuedMenuOpen; // src: XBOX_RETAIL_PDB 0x830235b8 (confidence: medium) (old: g_011d8950)
extern int DAT_011d8954;
extern int Interface_QueuedMessageOpen; // src: XBOX_RETAIL_PDB 0x830235d0 (confidence: medium) (old: g_011d8998)
extern int DAT_011d899c;

// @fnv 0x00709a90
// src: COMMUNITY 0x00709a90
void __cdecl Interface_ClearMenuQueue()
{
    Interface_QueuedMenuOpen = 0;
    DAT_011d8954 = 0;
    Interface_QueuedMessageOpen = 0;
    DAT_011d899c = 0;
}

struct S00709b80
{
    void __thiscall SetParams();
};
S00709b80* __stdcall InterfaceManager_Instance(unsigned char, float, float, int);
// @fnv 0x00709b50
// src: COMMUNITY 0x00709b50
void __cdecl Interface_SetQueuedPipboyTab(unsigned char a, float afParam1, float afParam2, int aiParam)
{
    InterfaceManager_Instance(a, afParam1, afParam2, aiParam)->SetParams();
}

struct FUN_00709b80_Class
{
    void __thiscall SetParams(char a, float b, float c, int d);
};
// Stores a char at offset 0x4b4, two floats at 0x4ac and 0x4b0, and an int at 0x4b8 of this object.
// @fnv 0x00709b80
void __thiscall FUN_00709b80_Class::SetParams(char a, float afValue1, float afValue2, int aiValue)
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

struct BSSimpleArray_View148 // src: XBOX_RETAIL_PDB 0x824e96c8 (old: FUN_00709ed0_Class)
{
    void __thiscall InitAndClear();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00709ed0
// src: XBOX_RETAIL_PDB 0x824e96c8
// pdb: BSSimpleArray<Tile::Value *,8>::`scalar deleting destructor' | Interface.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_View148::ScalarDeletingDestructor(unsigned int flags)
{
    InitAndClear();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct SystemColorManager_View // src: XBOX_RETAIL_PDB 0x824f4b78 (old: Dummy_00718c90)
{
    void __thiscall SystemColorManager_RemoveAll();
    void* __thiscall ScalarDeletingDestructor(int);
};
extern SystemColorManager_View* SystemColorManager_pInstance; // src: XBOX_RETAIL_PDB 0x83071800 (confidence: medium) (old: DAT_011d8a88)
// Calls FUN_00719010 on SystemColorManager_pInstance, obtains a value via ScalarDeletingDestructor(1) if non-null, then clears SystemColorManager_pInstance.
// @fnv 0x00718bf0
// src: XBOX_DEBUG_PDB 0x829c6368 (confidence: medium)
void __cdecl SystemColorManager_DeleteInstance()
{
    SystemColorManager_pInstance->SystemColorManager_RemoveAll();
    SystemColorManager_View* q = SystemColorManager_pInstance;
    SystemColorManager_View* p = q;
    void* r;
    if (p)
        r = p->ScalarDeletingDestructor(1);
    else
        r = 0;
    SystemColorManager_pInstance = 0;
}

void __cdecl Deallocate(void*);

struct SystemColorManager_View3 // src: XBOX_DEBUG_PDB 0x829c63d8 (confidence: medium) (old: FUN_00718c40_class)
{
    void __thiscall FUN_00718c70();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00718c40
// src: XBOX_DEBUG_PDB 0x829c63d8 (confidence: medium)
void* __thiscall SystemColorManager_View3::ScalarDeletingDestructor(unsigned int flags)
{
    FUN_00718c70();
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
struct SystemColorManager_View7 // src: XBOX_DEBUG_PDB 0x829c6908 (old: FUN_00719010_Class)
{
    void SystemColorManager_RemoveAll();
};
// @fnv 0x00719010
// src: XBOX_DEBUG_PDB 0x829c6908
// pdb: SystemColorManager::RemoveAll | InterfaceManager.obj | debug, object-file run extension, low
void SystemColorManager_View7::SystemColorManager_RemoveAll()
{
    while (!((ArrHelper*)this)->NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
    {
        void* item = ((ArrHelper*)this)->RemoveHead();
        void* tmp = item;
        tmp ? ((VObj*)tmp)->vf0(1) : 0;
    }
}

void __cdecl _Deallocate(void*);
struct SystemColorManager_SystemColor_View3 // src: XBOX_DEBUG_PDB 0x829c6c88 (old: FUN_00719200_Cls)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls ConstructAndInit on this, then frees this via _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00719200
// src: XBOX_DEBUG_PDB 0x829c6c88
// pdb: SystemColorManager::SystemColor::`scalar deleting destructor' | InterfaceManager.obj | debug, vtable slot, medium
void* __thiscall SystemColorManager_SystemColor_View3::ScalarDeletingDestructor(unsigned int flags)
{
    ((FUN_00719390_class*)this)->ConstructAndInit();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern "C" void* __cdecl SystemColorManager_HardSystemColor_vftable; // src: EXE 0x0106f430 (old: DAT_0106f430)
struct SystemColorManager_SystemColor // src: XBOX_DEBUG_PDB 0x829c6bd8 (old: FUN_00719250_class)
{
    void* vtbl;
    void* a;
    void* b;
    int c;
    void __thiscall SystemColorManager_SystemColor_Constructor(int, int);
    SystemColorManager_SystemColor* __thiscall Construct(int, int, int);
};
// Calls SystemColorManager_SystemColor_Constructor with p2 and p4, sets vtbl to SystemColorManager_HardSystemColor_vftable and c to p3, then returns this.
// @fnv 0x00719250
// pdb: SystemColorManager::HardSystemColor::HardSystemColor | InterfaceManager.obj | debug, object-file gap fill, medium
// pdb params: apName, aiColor, aiID
SystemColorManager_SystemColor* __thiscall SystemColorManager_SystemColor::Construct(int aiArg1, int aiValue, int aiArg2)
{
    SystemColorManager_SystemColor_Constructor(aiArg1, aiArg2);
    vtbl = &SystemColorManager_HardSystemColor_vftable;
    c = aiValue;
    return this;
}

void __cdecl SetVirtualTableAndProcessState_007192c0();
struct SystemColorManager_HardSystemColor // src: XBOX_DEBUG_PDB 0x829c6da8 (old: FUN_00719290_class)
{
    void __thiscall SetVirtualTableAndProcessState_007192c0();
    SystemColorManager_HardSystemColor* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_007192c0, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x00719290
// src: XBOX_DEBUG_PDB 0x829c6da8
// pdb: SystemColorManager::HardSystemColor::`scalar deleting destructor' | InterfaceManager.obj | debug, vtable slot, medium
SystemColorManager_HardSystemColor* __thiscall SystemColorManager_HardSystemColor::ScalarDeletingDestructor(unsigned int flags)
{
    SetVirtualTableAndProcessState_007192c0();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern int SystemColorManager_SoftSystemColor_vftable; // src: EXE 0x0106f448 (old: DAT_0106f448)
struct SystemColorManager_HardSystemColor_View // src: XBOX_DEBUG_PDB 0x829c6d10 (old: FUN_007192e0_Class)
{
    void* vtbl;
    void* m_iWordAt00;
    void* m1;
    void* m_0c;
    void* m_10;
    void* m_14;
    void __thiscall SystemColorManager_SystemColor_Constructor(int, int);
    SystemColorManager_HardSystemColor_View(void* a, void* b, void* c);
};
// Calls SystemColorManager_SystemColor_Constructor with a and c, sets vtbl to &SystemColorManager_SoftSystemColor_vftable and stores b in m_0c.
// @fnv 0x007192e0
// src: XBOX_DEBUG_PDB 0x829c6d10
// pdb: SystemColorManager::SoftSystemColor::SoftSystemColor | InterfaceManager.obj | debug, object-file gap fill, medium
// pdb params: apName, apSetting, aiID
SystemColorManager_HardSystemColor_View::SystemColorManager_HardSystemColor_View(void* a, void* b, void* c)
{
    SystemColorManager_SystemColor_Constructor((int)a, (int)c);
    vtbl = &SystemColorManager_SoftSystemColor_vftable;
    m_0c = b;
}

struct BSSimpleArray_View44 // src: XBOX_DEBUG_PDB 0x829c8c18 (old: GlobalObject_00719b80)
{
    void __thiscall BSSimpleArray_Tile_1024_dtor();
    ~BSSimpleArray_View44();
    void* __thiscall InitializeAndMaybeDeallocate(unsigned int flags);
};
// @fnv 0x00719bb0
// pdb: BSSimpleArray<Tile *,1024>::`scalar deleting destructor' | InterfaceManager.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_View44::InitializeAndMaybeDeallocate(unsigned int flags)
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
// src: COMMUNITY 0x00719da0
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

namespace fnv_00719de0 {
int __fastcall FNV_GetFormType(unsigned int form);
// Exe 0x00719de0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int GetFlags();
};
// Returns 1 if arg is non-null and its form type is 0x1a or 0x18, otherwise 0.
// @fnv 0x00719de0
// src: COMMUNITY 0x00719de0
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
}  // namespace fnv_00719de0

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
// src: COMMUNITY 0x0071dd50
// pdb: MenuConsole::SetOutputFilename | MenuConsole.obj | debug, call graph, medium
// pdb params: apOutputFileName
void __thiscall Holder::MenuConsole_SetFileOutputName(char const* a)
{
    if (a != 0)
        TaskQueueInterface::CopyStringToBuffer((char*)this + 0x810, 0x104, a);
    else
        *((char*)this + 0x810) = 0;
}

struct A71e0d0
{
    void* __thiscall TextNode_Create_();
};
struct B49fa20
{
    void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(void*);
};
struct NiTPointerListBase_View32 // src: XBOX_RETAIL_PDB 0x824f6fb8 (old: S71df20)
{
    void __thiscall AssignString(const BSStringT<char>&);
};
// Gets a pointer via FUN_0071e0d0, assigns a to the object at offset 8, then passes the pointer to FUN_0049fa20.
// @fnv 0x0071df20
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::AddTail | MenuConsole.obj | debug, object-file run extension, low
// pdb params: element
// pdb locals: pkNode
void __thiscall NiTPointerListBase_View32::AssignString(const BSStringT<char>& aString)
{
    void* tmp = ((A71e0d0*)this)->TextNode_Create_();
    ((BSStringT<char>*)((char*)tmp + 8))->operator=(aString);
    ((B49fa20*)this)->NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(tmp);
}

struct DFALL_AllocNode_View3 // src: XBOX_DEBUG_PDB 0x829cf8d0 (old: FUN_0071e200_Helper)
{
    int __thiscall ScalarDeletingDestructor(int);
};
// If arg is non-null, calls ScalarDeletingDestructor on it with 1; otherwise does nothing.
// @fnv 0x0071e1a0
// src: XBOX_DEBUG_PDB 0x829cf840
// pdb: DFALL<NiTListItem<BSStringT<char> > >::Deallocate | MenuConsole.obj | debug, call graph, medium
// pdb params: p
void DFALL_View4::DFALL_Deallocate_3(const void* apObject)
{
    DFALL_AllocNode_View3* b;
    {
        const void* a;
        a = apObject;
        b = (DFALL_AllocNode_View3*)a;
    }
    b ? b->ScalarDeletingDestructor(1) : 0;
}

void __cdecl _Deallocate(void*);
struct DFALL_AllocNode_View4 // src: XBOX_DEBUG_PDB 0x829cf8d0 (old: S_0071e200)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x0071e200
// src: XBOX_DEBUG_PDB 0x829cf8d0
// pdb: DFALL<NiTListItem<BSStringT<char> > >::AllocNode::`scalar deleting destructor' | MenuConsole.obj | debug, object-file run extension, low
void* __thiscall DFALL_AllocNode_View4::ScalarDeletingDestructor(unsigned int flags)
{
    ((FUN_0071e250_class*)this)->DestroyBSS_Thunk();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int TutorialMenu_vftable; // src: EXE 0x0106ff84 (old: DAT_0106ff84)
extern int TutorialMenu_pMe; // src: XBOX_RETAIL_PDB 0x83073938 (old: DAT_011db088)
struct S
{
    void __thiscall DestroyMenu();
};
// Resets the vtable pointer to TutorialMenu_vftable, clears TutorialMenu_pMe, then calls the Menu destructor on this.
// @fnv 0x0071f310
// pdb: TutorialMenu::~TutorialMenu | MenuManager.obj | debug, object-file gap fill, medium
void __thiscall S::DestroyMenu()
{
    *(int*)this = (int)&TutorialMenu_vftable;
    TutorialMenu_pMe = 0;
    ((Menu*)this)->Menu::~Menu();
}

char __cdecl HasThirdFieldNonZero(void*);
struct StatsMenu_HealingOption_View // src: XBOX_DEBUG_PDB 0x829d08a0 (old: FUN_0071f4a0)
{
    int m0;
    int m4;
    int m8;
    char(__cdecl* mpC)(void*);
    StatsMenu_HealingOption_View();
};
// @fnv 0x0071f4a0
// src: XBOX_DEBUG_PDB 0x829d08a0
StatsMenu_HealingOption_View::StatsMenu_HealingOption_View()
{
    m0 = 0;
    m4 = 0;
    m8 = 0;
    mpC = HasThirdFieldNonZero;
}

struct StatsMenu_BodyPartController // src: XBOX_DEBUG_PDB 0x829d0dc0 (old: FUN_0071f900_Class)
{
    int __thiscall ScalarDeletingDestructor(int);
};
extern StatsMenu_BodyPartController* DAT_011dace4;
// Calls ScalarDeletingDestructor(1) on DAT_011dace4 if non-null, then sets DAT_011dace4 to null.
// @fnv 0x0071f8c0
// src: XBOX_DEBUG_PDB 0x829d0d10
void StatsMenu_BodyPartController_DeleteInstance()
{
    StatsMenu_BodyPartController* b = DAT_011dace4;
    StatsMenu_BodyPartController* a = b;
    a ? a->ScalarDeletingDestructor(1) : 0;
    DAT_011dace4 = 0;
}

namespace fnv_0071f900 {
void __cdecl Deallocate(void*);
struct StatsMenu_BodyPartController // src: XBOX_DEBUG_PDB 0x829d0dc0 (old: FUN_0071f900_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall StatsMenu_BodyPartController_Destructor();
};
// Calls StatsMenu_BodyPartController_Destructor, then frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0071f900
// src: XBOX_DEBUG_PDB 0x829d0d78 (confidence: medium)
// pdb: StatsMenu::BodyPartController::`scalar deleting destructor' | MenuManager.obj | debug, object-file run extension, low
void* __thiscall StatsMenu_BodyPartController::ScalarDeletingDestructor(unsigned int flags)
{
    StatsMenu_BodyPartController_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_0071f900

struct FUN_0071fb30_Class
{
    void __thiscall TextEditMenu_Destructor();
    void* __thiscall TextEditMenu_ScalarDeletingDestructor(unsigned int flags);
};

// Calls TextEditMenu_Destructor, then deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x0071fb30
// src: GUESS 0x0071fb30 (confidence: medium)
void* __thiscall FUN_0071fb30_Class::TextEditMenu_ScalarDeletingDestructor(unsigned int flags)
{
    TextEditMenu_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_0071fb60 {
struct EditableTextField_View // src: XBOX_DEBUG_PDB 0x829c3958 (old: FUN_00716a10_Class)
{
    void EditableTextField_Destructor();
};
struct FUN_0071fb60_Class : Menu
{
    ~FUN_0071fb60_Class();
};
// @fnv 0x0071fb60
FUN_0071fb60_Class::~FUN_0071fb60_Class()
{
    ((EditableTextField_View*)((char*)this + 0x34))->EditableTextField_Destructor();
}
}  // namespace fnv_0071fb60

struct AnimatingText_View11 // src: XBOX_RETAIL_PDB 0x824e2268 (old: FUN_007001f0_Class)
{
    int __thiscall AnimatingText_GetParent();
};
// Returns the value at offset 4 of the object stored at this+8 or this+0xc when both agree, or of whichever is non-null; otherwise 0.
// @fnv 0x007001f0
// src: XBOX_PDB 0x007001f0
int AnimatingText_View11::AnimatingText_GetParent()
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
extern PerfEntry DAT_011d8840[3];
struct PerfMgr
{
    void ClearThreePerformanceEntries();
};
// Clears the byte, int, float and GO fields of each of the three PerfEntry records in DAT_011d8840.
// @fnv 0x00700650
// src: GUESS 0x00700650 (confidence: medium)
// pdb: FaderManager::~FaderManager | FaderManager.obj | retail, object-file run extension, low
// pdb locals: n
void PerfMgr::ClearThreePerformanceEntries()
{
    for (int i = 0; i < 3; i++)
    {
        ((unsigned char*)DAT_011d8840)[i * 0x1c] = 0;
        *((int*)((unsigned char*)DAT_011d8840 + i * 0x1c + 8)) = 0;
        *((float*)((unsigned char*)DAT_011d8840 + i * 0x1c + 12)) = 0.0f;
        ((GO*)((unsigned char*)DAT_011d8840 + i * 0x1c + 16))->operator=(0);
    }
}

class ActorCombatGroup;

extern int NiTArray_vftable_18; // src: EXE 0x0106e8dc (old: DAT_0106e8dc)

// @fnv 0x00700560
// src: XBOX_DEBUG_PDB 0x829a8360
NiTArray_View94::NiTArray_View94(void* ausSize, void* b)
{
    *(void**)this = &NiTArray_vftable_18;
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
// src: COMMUNITY 0x00709b10
// pdb: Interface::DrawBlackJackMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawBlackJackMenu3D()
{
    BlackJackMenu_DrawScene();
}

struct GlobalObject_0048f200
{
    ~GlobalObject_0048f200();
};
struct FUN_00718c70 : GlobalObject_0048f200
{
    ~FUN_00718c70();
};
// @fnv 0x00718c70
FUN_00718c70::~FUN_00718c70()
{}

struct FUN_007192c0_class
{
    void* vtbl;
    void SetVirtualTableAndProcessState_007192c0();
};
// @fnv 0x007192c0
// src: GUESS 0x007192c0 (confidence: low)
// pdb: SystemColorManager::HardSystemColor::~HardSystemColor | InterfaceManager.obj | debug, object-file gap fill, medium
void FUN_007192c0_class::SetVirtualTableAndProcessState_007192c0()
{
    vtbl = &SystemColorManager_HardSystemColor_vftable;
    ((FUN_00719390_class*)this)->ConstructAndInit();
}

// Returns 1 if p is non-null and its form type is one of 0x1f, 0x29, 0x67, 0x32, 0x6c, 0x74 or 0x73; otherwise 0.
// @fnv 0x00719e30
// src: COMMUNITY 0x00719e30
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


struct FUN_0071e250
{
    char pad[8];
    ::BSStringT<char> s;
    void DestroyBSS();
};
// @fnv 0x0071e270
// pdb: NiTListItem<BSStringT<char> >::~NiTListItem<BSStringT<char> > | MenuConsole.obj | debug, object-file run extension, low
void FUN_0071e250::DestroyBSS()
{
    s.BSStringT<char>::~BSStringT();
}

struct FUN_00701500_Sub
{
    int m0;
    void __thiscall Reset();
};

struct FUN_00701500_cls
{
    int m00;
    int m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    FUN_00701500_Sub m18;
    void ResetSub();
};

// @fnv 0x00701500
void FUN_00701500_cls::ResetSub()
{
    m18.Reset();
}

extern "C" void* __cdecl InterfaceManager_GetSingleton();

struct Modifier_View2 // src: XBOX_DEBUG_PDB 0x82ccd430 (old: FUN_009373f0_StandIn)
{
    unsigned char __thiscall TESTextureList_GetTextureCount();
};

struct Projectile_View19 // src: XBOX_DEBUG_PDB 0x82d87570 (old: FUN_009b7010_StandIn)
{
    void __thiscall Projectile_GetMovementDirection(int*);
};

extern int DAT_011f426c;

struct ThreeInts
{
    int a;
    int b;
    int c;
};

// If the singleton exists and its check passes, forwards arg to its method; otherwise copies the three ints from DAT_011f426c into arg. Returns arg.
// @fnv 0x007033d0
// src: COMMUNITY 0x007033d0
// pdb: Interface::GetActivatePickLocation | Interface.obj | debug, upstream name already matches, high
int* __cdecl Interface_GetActivatePickLocation(int* pOut)
{
    if (InterfaceManager_GetSingleton() && ((Modifier_View2*)InterfaceManager_GetSingleton())->TESTextureList_GetTextureCount())
    {
        ((Projectile_View19*)InterfaceManager_GetSingleton())->Projectile_GetMovementDirection(pOut);
        return pOut;
    }

    *(ThreeInts*)pOut = *(const ThreeInts*)&DAT_011f426c;
    return pOut;
}

extern int HUDMainMenu_iDetectionLevel; // src: XBOX_RETAIL_PDB 0x830722dc (old: g_011d96b4)

// @fnv 0x007038a0
// src: COMMUNITY 0x007038a0
int __cdecl Interface_GetDetectionLevel()
{
    return HUDMainMenu_iDetectionLevel;
}

void HUDMainMenu_GetEnemyActor();

// @fnv 0x007038d0
// src: COMMUNITY 0x007038d0
// pdb: Interface::GetEnemyActor | Interface.obj | debug, upstream name already matches, high
void Interface_GetEnemyActor()
{
    HUDMainMenu_GetEnemyActor();
}

extern void __cdecl MessageMenu_ProcessYesToAll();
// @fnv 0x00703fd0
// src: COMMUNITY 0x00703fd0
// pdb: Interface::MessageMenuYesToAll | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_MessageMenuYesToAll()
{
    MessageMenu_ProcessYesToAll();
}

extern void __cdecl SurgeryMenu_Draw3DElements();
// @fnv 0x00709ae0
// src: COMMUNITY 0x00709ae0
// pdb: Interface::DrawSurgeryMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawSurgeryMenu3D()
{
    SurgeryMenu_Draw3DElements();
}

void __cdecl LockPickMenu_Draw3DElements();

// @fnv 0x00709af0
// src: COMMUNITY 0x00709af0
// pdb: Interface::DrawLockpickMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawLockpickMenu3D()
{
    LockPickMenu_Draw3DElements();
}

void __cdecl SlotMachineMenu_Draw3DElements();

// @fnv 0x00709b00
// src: COMMUNITY 0x00709b00
// pdb: Interface::DrawSlotMachineMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawSlotMachineMenu3D()
{
    SlotMachineMenu_Draw3DElements();
}

void RouletteMenu_DrawScene();

// @fnv 0x00709b20
// src: COMMUNITY 0x00709b20
// pdb: Interface::DrawRouletteMenu3D | Interface.obj | debug, upstream name already matches, high
void Interface_DrawRouletteMenu3D()
{
    RouletteMenu_DrawScene();
}

void __cdecl FUN_00740f30_callee(void);

// @fnv 0x00709b30
// src: COMMUNITY 0x00709b30
// pdb: Interface::DrawCaravanMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawCaravanMenu3D(void)
{
    FUN_00740f30_callee();
}

void HUDMainMenu_Draw3DElements();

// @fnv 0x00709b40
// src: COMMUNITY 0x00709b40
// pdb: Interface::DrawHUDMenu3D | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_DrawHUDMenu3D()
{
    HUDMainMenu_Draw3DElements();
}

void HUDMainMenu_ClearGunScope();

// @fnv 0x00709ca0
// src: XBOX_PDB 0x00709ca0
// pdb: Interface::ClearGunScope | Interface.obj | debug, upstream name already matches, high
void Interface_ClearGunScope()
{
    HUDMainMenu_ClearGunScope();
}

unsigned char __cdecl HUDMainMenu_IsGunScopeVisible();

// @fnv 0x00709cb0
// src: COMMUNITY 0x00709cb0
// pdb: Interface::IsGunScopeVisible | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_IsGunScopeVisible()
{
    HUDMainMenu_IsGunScopeVisible();
}

void __cdecl VATSMenu_GetIsARescan();

// @fnv 0x00709d00
// src: COMMUNITY 0x00709d00
// pdb: Interface::GetIsVATSRescanning | Interface.obj | debug, upstream name already matches, high
void __cdecl Interface_GetIsVATSRescanning()
{
    VATSMenu_GetIsARescan();
}

namespace fnv_00709d10 {
extern bool g_flag;

// @fnv 0x00709d10
// src: COMMUNITY 0x00709d10
bool __cdecl VATSMenu_GetIsARescan()
{
    return g_flag;
}
}  // namespace fnv_00709d10






struct SettingF
{
    float* Float();
};
extern SettingF BSSceneGraph_fDefaultFOV; // src: XBOX_RETAIL_PDB 0x83034534 (old: g_01203150)

bool __cdecl is_bEyeFinity();
float __cdecl GetGlobalArg1();
double __cdecl Get_1280();
double __cdecl Get_720();
float __cdecl crt_tan(float);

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
        float fHalfFOV = (fFOV * *BSSceneGraph_fDefaultFOV.Float() * (double)0.017453292f * (double)1.1f < (double)1.5393804f)
                             ? fFOV * *BSSceneGraph_fDefaultFOV.Float() * (double)0.017453292f * (double)1.1f
                             : (double)1.5393804f;
        NiFrustum kFrustum;
        kFrustum.Init(false);
        kFrustum.m_fLeftBound = -crt_tan(fHalfFOV) * fNear * fAspect;
        kFrustum.m_fRightBound = crt_tan(fHalfFOV) * fNear * fAspect;
        kFrustum.m_fBottomBound = -crt_tan(fHalfFOV) * fNear;
        kFrustum.m_fTopBound = crt_tan(fHalfFOV) * fNear;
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

class SystemColorManager_SystemColor_View2 // src: EXE 0x0106f418 (old: FUN_00719160_cls)
{
  public:
    virtual void Unk00();
    StrHolderSub m_04;

    SystemColorManager_SystemColor_View2(const char* apName, int aiID);
};

// Formats "&%s;" into m_04, resets it, then calls ReleaseWith with m_04.Get() and a2.
// @fnv 0x00719160
// src: XBOX_DEBUG_PDB 0x829c6bd8
// pdb: SystemColorManager::SystemColor::SystemColor | InterfaceManager.obj | debug, call graph (shared callers), high
// pdb params: apName, aiID
SystemColorManager_SystemColor_View2::SystemColorManager_SystemColor_View2(const char* apName, int aiID)
{
    FormatInto(&m_04, "&%s;", apName);
    m_04.Reset();
    ReleaseWith(m_04.Get(), aiID);
}

extern char SystemColorManager_SystemColor_vftable; // src: EXE 0x0106f418 (old: vftable_FUN_00719390)

struct BSStringT_View41 // src: XBOX_DEBUG_PDB 0x824a7008 (old: FUN_004037d0_Class)
{
    void __thiscall BSStringT_Destructor();
};

// @fnv 0x00719230
// pdb: SystemColorManager::SystemColor::~SystemColor | InterfaceManager.obj | debug, object-file gap fill, medium
void FUN_00719390_class::ConstructAndInit()
{
    reinterpret_cast<void**>(this)[0] = reinterpret_cast<void*>(&SystemColorManager_SystemColor_vftable);
    reinterpret_cast<BSStringT_View41*>(reinterpret_cast<char*>(this) + 4)->BSStringT_Destructor();
}

class FUN_00719ca0_cls
{
  public:
    int GetKey();
};

// Compares two objects by their GetKey() values, returning -1, 1, or 0.
// @fnv 0x00719ca0
// src: COMMUNITY 0x00719ca0
// pdb: InventoryList::SortByQty | InventoryList.obj | retail, upstream name already matches, high
// pdb params: apItem1, apItem2
int __cdecl InventoryList_SortByQty(FUN_00719ca0_cls* apItem1, FUN_00719ca0_cls* apItem2)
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
    TESBoundObject* FUN_0044ddc0();
};

// @fnv 0x00719cf0
// src: COMMUNITY 0x00719cf0
// pdb: InventoryList::SortByHealth | InventoryList.obj | retail, upstream name already matches, high
// pdb params: apItem1, apItem2
// pdb locals: phealth_2, phealth_1
int __cdecl InventoryList_SortByHealth(SrcObj* apItem1, SrcObj* apItem2)
{
    TESHealthForm* y;
    TESHealthForm* x;
    x = dynamic_cast<TESHealthForm*>(apItem1->FUN_0044ddc0());
    y = dynamic_cast<TESHealthForm*>(apItem2->FUN_0044ddc0());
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

struct NiTPointerListBase_View8 // src: XBOX_DEBUG_PDB 0x829cf600 (old: FUN_0071dec0_Base)
{
    void RemoveAll();
    ~NiTPointerListBase_View8();
};

struct NiTPointerListBase_View16 : NiTPointerListBase_View8 // src: XBOX_DEBUG_PDB 0x829cf3f0 (old: FUN_0071dec0)
{
    ~NiTPointerListBase_View16();
};

// @fnv 0x0071dec0
// src: XBOX_DEBUG_PDB 0x829cf3f0
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::AddHead | MenuConsole.obj | debug, object-file run extension, low
// pdb params: element
// pdb locals: pkNode
NiTPointerListBase_View16::~NiTPointerListBase_View16()
{
    RemoveAll();
}

struct BSStringT_View48 // src: XBOX_DEBUG_PDB 0x82659228 (old: FUN_00501c10_Class)
{
    void __thiscall CallAndReturnSelf(int arString);
};

struct NiTPointerListBase_View // src: XBOX_DEBUG_PDB 0x829cf478 (old: FUN_0071df60_Class)
{
    void* __thiscall TextNode_Create_();
    void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(void* value);
    void __thiscall NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_AddTail(int value);
};

// Retrieves an object via FUN_0071e0d0, passes value to the object at offset 8, then forwards the object to FUN_00559a70.
// @fnv 0x0071df60
// src: COMMUNITY 0x0071df60
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::Get | MenuConsole.obj | debug, object-file run extension, low
// pdb params: kPos
void __thiscall NiTPointerListBase_View::NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_AddTail(int value)
{
    void* result = this->TextNode_Create_();

    reinterpret_cast<BSStringT_View48*>(reinterpret_cast<unsigned char*>(result) + 8)->CallAndReturnSelf(value);

    this->NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(result);
}

class BSStringT_View20 // src: XBOX_DEBUG_PDB 0x824a7008 (old: C71DFA0String)
{
  public:
    BSStringT_View20(const BSStringT_View20& kOther);
    ~BSStringT_View20();

    char* m_pcData;
    unsigned short m_usLength;
    unsigned short m_usCapacity;
};

struct C71DFA0Node
{
    C71DFA0Node* m_pkNext;
    C71DFA0Node* m_pkPrev;
    BSStringT_View20 m_kValue;
};

class NiTPointerListBase_View4 // src: XBOX_DEBUG_PDB 0x829cf518 (old: C71DFA0StringQueue)
{
  public:
    C71DFA0Node* m_pkHead;
    C71DFA0Node* m_pkTail;
    unsigned int m_uiCount;

    void FreeNode(C71DFA0Node* pkItem);
    BSStringT_View20 PopFront();
};

// Removes the head node from the queue, copies its string value, frees the node, decrements the count and returns the value.
// @fnv 0x0071dfa0
// pdb: NiTPointerListBase<DFALL<NiTListItem<BSStringT<char> > >,BSStringT<char> >::RemoveHead | MenuConsole.obj | debug, call graph (shared callers), high
// pdb locals: pkNode, element
BSStringT_View20 NiTPointerListBase_View4::PopFront()
{
    C71DFA0Node* pkNode = m_pkHead;
    m_pkHead = m_pkHead->m_pkNext;
    if (m_pkHead)
        m_pkHead->m_pkPrev = 0;
    else
        m_pkTail = 0;
    BSStringT_View20 kValue(pkNode->m_kValue);
    FreeNode(pkNode);
    m_uiCount--;
    return kValue;
}

struct FUN_0071e1e0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    FUN_0071e1e0();
};
struct Factory_0071e120
{
    FUN_0071e1e0* CreateInstance();
};
// Allocates and constructs a new FUN_0071e1e0 object, returning its pointer.
// @fnv 0x0071e120
// pdb: DFALL<NiTListItem<BSStringT<char> > >::Allocate | MenuConsole.obj | debug, object-file gap fill, medium
FUN_0071e1e0* Factory_0071e120::CreateInstance()
{
    return new FUN_0071e1e0;
}

struct StatsMenu_HealingOption_View2 // src: XBOX_DEBUG_PDB 0x829d0cb0 (old: FUN_0071f4e0_cls)
{
    unsigned int m_00;
    unsigned int m_04;
    void* m_08;
    void StatsMenu_HealingOption_Destructor();
};

struct ItemChange_View61 // src: XBOX_DEBUG_PDB 0x82507e50 (old: Fun4459Callee)
{
    void* __thiscall ItemChange_ScalarDeletingDestructor(int flag);
};

// If m_08 is non-null, calls ItemChange_ScalarDeletingDestructor with flag 1 on it.
// @fnv 0x0071f4e0
// src: XBOX_DEBUG_PDB 0x829d0cb0
void StatsMenu_HealingOption_View2::StatsMenu_HealingOption_Destructor()
{
    void* v = this->m_08;
    void* w = v;
    w != 0 ? reinterpret_cast<ItemChange_View61*>(w)->ItemChange_ScalarDeletingDestructor(1) : 0;
}

struct StatsMenu_StatusDataList // src: EXE 0x01012650 (old: FUN_00406de0)
{
    ~StatsMenu_StatusDataList();
};

struct StatsMenu_NamedEffectsList_View2 // src: XBOX_DEBUG_PDB 0x829d09d8 (confidence: medium) (old: FUN_0071f570)
{
    ~StatsMenu_NamedEffectsList_View2();
};

struct StatsMenu_StatusEffect_View // src: XBOX_DEBUG_PDB 0x829d0e88 (old: FUN_0071f9f0)
{
    int unk00;
    StatsMenu_StatusDataList unk04;
    int unk08;
    int unk0c;
    StatsMenu_NamedEffectsList_View2 unk10;

    ~StatsMenu_StatusEffect_View();
};

// Destructor for the object; it destroys its member objects and returns.
// @fnv 0x0071f9f0
// src: XBOX_DEBUG_PDB 0x829d0e88
StatsMenu_StatusEffect_View::~StatsMenu_StatusEffect_View()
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

class Menu_View2 // src: XBOX_DEBUG_PDB 0x82fc0878 (old: FUN_0071fa80_base)
{
  public:
    virtual void unk00();
    Menu_View2();
    ~Menu_View2();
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

class TextEditMenu_View : public Menu_View2 // src: EXE 0x01070034 (old: FUN_0071fa80)
{
  public:
    virtual void unk00();
    unsigned int m_28;
    unsigned int m_2c;
    unsigned int m_30;
    TaskSubObject m_34;
    unsigned int m_58;
    TextEditMenu_View();
};

// Zeroes the 12-byte block at m_28, submits a task to g_taskQueue, and sets m_58 to 0.
// @fnv 0x0071fa80
// src: GUESS 0x0071fa80 (confidence: medium)
TextEditMenu_View::TextEditMenu_View()
{
    ourMemset(&m_28, 0, 0xc);
    g_taskQueue.Submit(0, 0);
    m_58 = 0;
}

struct StandIn_700500
{
    void* m_ppVirtualMethodTable;
    void* m_data;
};

void __cdecl NiTMallocInterface_unsigned_int_Deallocate(void*);

// @fnv 0x00700500
// src: XBOX_RETAIL_PDB 0x82f931e8
// pdb: NiTArray<BGSMenuPacker::PackedMenu *,NiTMallocInterface<BGSMenuPacker::PackedMenu *> >::~NiTArray<BGSMenuPacker::PackedMenu *,NiTMallocInterface<BGSMenuPacker::PackedMenu *> > | BGSMenuPacker.obj | debug, object-file gap fill, medium
void FUN_007004e0_class::Init_NiLinRotKeyregisterloaderreturn()
{
    ((StandIn_700500*)this)->m_ppVirtualMethodTable = &NiTArray_vftable_18;
    NiTMallocInterface_unsigned_int_Deallocate(((StandIn_700500*)this)->m_data);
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
// src: XBOX_PDB 0x007031e0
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

bool __cdecl Interface_IsInGameLoadingMenuOpen();
bool __cdecl StartMenu_MainMenuIsActive();
struct ConsoleSetting
{
    int* Setting_Int();
};
extern ConsoleSetting iConsoleFont; // src: XBOX_RETAIL_PDB 0x83023ad8 (old: g_011d8d38)
extern ConsoleSetting iConsoleHistorySize; // src: XBOX_RETAIL_PDB 0x83023ac0 (old: g_011d8cf0)
struct ConsoleFont
{
    int Font_LineBreakText(BSStringT<char>*, int*, int*, int, int);
};
struct ConsoleFontManager
{
    ConsoleFont* FUN_005bd5c0(int);
};
ConsoleFontManager* __cdecl FUN_005bd5b0();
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
    int FUN_0044ddc0();
    void NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_AddTail(const BSStringT<char>&);
    BSStringT<char> PopFront();
};
struct ConsoleText
{
    int unk00;
    ConsoleTextQueue lines;
    int currentLine;
    void WriteLine(const char*);
    void MenuConsole_RefreshLines();
    void MenuConsole_PrintLine(const char*, char*);
};
// Formats the text, appends it to the console line queue, wraps it into lines using the console font, and trims overflow lines.
// @fnv 0x0071d0a0
// src: XBOX_DEBUG_PDB 0x0071d0a0 (was COMMUNITY)
// pdb: MenuConsole::PrintLine | MenuConsole.obj | debug, call graph (shared callers), high
// pdb params: apString, axList
// pdb locals: pstring, iwidth, pstring_start, xstring, inum_lines, iheight, b, a, bat_end, psave_me
void ConsoleText::MenuConsole_PrintLine(const char* format, char* arguments)
{
    if (Interface_IsInGameLoadingMenuOpen() && !StartMenu_MainMenuIsActive())
        return;
    BSStringT<char> a;
    a.VSPrintF(format, arguments);
    WriteLine(a.String());
    int s = 1200;
    int p = 0;
    int h = FUN_005bd5b0()->FUN_005bd5c0(*iConsoleFont.Setting_Int() - 1)->Font_LineBreakText(&a, &s, &p, 0, 0);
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
        if (currentLine == lines.FUN_0044ddc0())
            j = true;
        BSStringT<char> l;
        l = f;
        lines.NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_AddTail(l);
        if (j)
            currentLine = lines.FUN_0044ddc0();
        while (lines.FUN_0044ddc0() > *iConsoleHistorySize.Setting_Int())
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
    if (currentLine == lines.FUN_0044ddc0())
        MenuConsole_RefreshLines();
}

namespace fnv_0071f340 {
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
struct ListBox_View213 // src: XBOX_RETAIL_PDB 0x824fa8b8 (old: T721060)
{
    ListBox_View213();
    ~ListBox_View213();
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
struct ListBox_View214 // src: XBOX_RETAIL_PDB 0x824fae08 (old: T721850)
{
    ListBox_View214();
    ~ListBox_View214();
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
struct ListBox_View215 // src: XBOX_RETAIL_PDB 0x824fb358 (old: T722000)
{
    ListBox_View215();
    ~ListBox_View215();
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
struct ListBox_View216 // src: XBOX_RETAIL_PDB 0x824fbad8 (old: T7227b0)
{
    ListBox_View216();
    ~ListBox_View216();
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
struct ListBox_View217 // src: XBOX_DEBUG_PDB 0x829d63e0 (confidence: medium) (old: T722f60)
{
    ListBox_View217();
    ~ListBox_View217();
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

class StatsMenu_View : public Menu // src: XBOX_DEBUG_PDB 0x829d0788 (old: FUN_0071f340)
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
    ListBox_View213 unk180;
    ListBox_View213 unk1B0;
    ListBox_View214 unk1E0;
    ListBox_View215 unk210;
    ListBox_View216 unk240;
    ListBox_View217 unk270;
    char unk2A0;
    char unk2A1;
    StatsMenu_View();
    virtual ~StatsMenu_View();
};
// Zeroes the unk90 block, initializes unk74, unk78, unk80, unk7C, unk2A1 and unk2A0 to zero.
// @fnv 0x0071f340
// src: XBOX_DEBUG_PDB 0x829d0788
// pdb: StatsMenu::StatsMenu | MenuManager.obj | debug, call graph, high
StatsMenu_View::StatsMenu_View()
{
    ourMemset(&unk90, 0, sizeof(unk90));
    unk74 = 0;
    unk78 = 0;
    unk80 = 0;
    unk7C = 0;
    unk2A1 = 0;
    unk2A0 = 0;
}
}  // namespace fnv_0071f340

class List71F
{
  public:
    ~List71F();

    void* m_pkItem;
    List71F* m_pkNext;
};

class StatsMenu_NamedEffectsList // src: EXE 0x01070020 (old: FUN_0071f570_ModelList)
{
  public:
    virtual ~StatsMenu_NamedEffectsList();

    void Clear();

    List71F m_kModels;
};

// @fnv 0x0071f570
// src: XBOX_DEBUG_PDB 0x829d09d8 (confidence: medium)
// pdb: StatsMenu::NamedEffectsList::~NamedEffectsList | MenuManager.obj | debug, call graph (shared callers), low
StatsMenu_NamedEffectsList::~StatsMenu_NamedEffectsList()
{
    Clear();
}

struct Base
{
    virtual void v();
};

struct StatsMenu_StatusEffectList : Base // src: EXE 0x01070028 (old: FUN_0071f600)
{
    BSSimpleList<int> m_kNode;
    void __thiscall StatsMenu_StatusEffectList_Flush();
    ~StatsMenu_StatusEffectList();
};

// @fnv 0x0071f600
// src: XBOX_DEBUG_PDB 0x829d0a68 (confidence: medium)
// pdb: StatsMenu::StatusEffectList::~StatusEffectList | MenuManager.obj | debug, call graph (shared callers), low
StatsMenu_StatusEffectList::~StatsMenu_StatusEffectList()
{
    StatsMenu_StatusEffectList_Flush();
}

namespace fnv_0071fbf0 {
class BSSoundHandle_View // src: XBOX_DEBUG_PDB 0x824c4938 (old: GlobalObject_0041a250)
{
  public:
    BSSoundHandle_View();
    ~BSSoundHandle_View();
    unsigned int value;
    bool active;
    void* object;
};
class NiPointer_View // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: GlobalObject_00633c90)
{
  public:
    NiPointer_View();
    NiPointer_View(int);
    ~NiPointer_View();
    NiPointer_View& operator=(int);
    void* object;
};
extern NiPointer_View SurgeryMenu_sp3DCamera, SurgeryMenu_sp3DSkin, SurgeryMenu_spPlayer3D; // src: XBOX_RETAIL_PDB 0x830736c8 (old: g_011dadb4)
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
class SurgeryMenu_View2 : public Menu // src: XBOX_RETAIL_PDB 0x824fa288 (old: FUN_0071fbf0)
{
  public:
    virtual ~SurgeryMenu_View2();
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
    BSSoundHandle_View handle94, handlea0;
    float mac;
    int mb0, mb4, mb8, mbc, mc0, mc4;
    NiPointer_View nodes[6];
    int me0, me4, me8;
    float mec;
    NiPointer_View nodef0, nodef4;
    MenuPoint3 pointf8, point104;
    int m110, m114, m118, m11c, m120, m124;
    MenuPoint3 point128;
    int m134, m138, m13c, m140, m144, m148;
    float m14c;
    MenuPoint3 point150;
    bool m15c, m15d;
    SurgeryMenu_View2();
};
// @fnv 0x0071fbf0
// src: XBOX_RETAIL_PDB 0x824fa288
// pdb: SurgeryMenu::SurgeryMenu | MenuManager.obj | debug, call graph, medium
// pdb locals: i
SurgeryMenu_View2::SurgeryMenu_View2() : nodef0(0), nodef4(0)
{
    ourMemset(&tile2c, 0, 0x48);
    SurgeryMenu_sp3DCamera = 0;
    SurgeryMenu_sp3DSkin = 0;
    SurgeryMenu_spPlayer3D = 0;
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
}  // namespace fnv_0071fbf0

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
extern MenuFrameProvider* appMain; // src: XBOX_RETAIL_PDB 0x83077ddc (old: DAT_011dea0c)
struct MenuGate
{
    bool TES_CellTestRunning();
};
extern MenuGate* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
extern char DAT_0106ef50;
extern double DAT_01012070;
extern int iPickStage; // src: XBOX_RETAIL_PDB 0x83071808 (old: DAT_011d8a90)

struct MenuComponent
{
    virtual ~MenuComponent();
    bool Tile_GetNeedsNiUpdate();
    bool IsTraitNonZero(int);
    void Tile_Set_2(int trait, int enable);
    MenuComponent* GetModel_0056c7f0();
    void NiAVObject_SetAppCulled(int);
    void Tile_UpdateTile(int);
    void ImageSpaceManager_SetMenuBGBlendValue();
    void ImageSpaceManager_SetMenuBGBlendEnabled();
};
struct MenuActor
{
    MenuComponent* FUN_00726070();
    int FUN_0059bb30();
    void FUN_007037c0(int mode);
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
    int InterfaceManager_GetEnterStackTop();
    int InterfaceManager_GetEnterStack(int);
    void InterfaceManager_RecursiveFade(MenuComponent* source, float amount, float offset);
    void InterfaceManager_PostIdleStuff();
};
float __cdecl InterfaceManager_GetMenuFade(MenuActor*);
double __cdecl crt_fabs(float);
MenuComponent* __stdcall BSShaderManager_GetImageSpaceManager(float);
MenuComponent* __stdcall BSShaderManager_GetImageSpaceManager(int);
bool __cdecl InterfaceManager_Has360Controller();

// @fnv 0x00711ea0
// src: XBOX_RETAIL_PDB 0x824f0580
// pdb: InterfaceManager::PostIdleStuff | InterfaceManager.obj | debug, object-file run extension, low
// pdb locals: xelem, tempMemContext, pcontrols, pmenutile, pmenu, xstate, isecond, itop, ffadecounter, ifirst, bexpired, bUpdateShader
void MenuState::InterfaceManager_PostIdleStuff()
{
    ScopedMenuAccess scope(13, 1, &DAT_0106ef50, 0xca1);
    MenuFrame* cursor = appMain->Main_GetControls();
    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x11) = 0;
    int frame = CombatController_GetCombatState()->list.Modelloader_GetReferencedThis();
    while (frame != 0)
    {
        MenuSource* pSource = *CombatController_GetCombatState()->list.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&frame);
        MenuActor* actor = 0;
        if (pSource)
            actor = pSource->Tile_GetMenu();
        if (actor && actor->FUN_00726070() && !actor->FUN_00726070()->Tile_GetNeedsNiUpdate())
        {
            float amount = InterfaceManager_GetMenuFade(actor);
            bool leftSlot = crt_fabs(amount) == DAT_01012070;
            int selection = actor->FUN_0059bb30();
            int rightSlot = InterfaceManager_GetEnterStackTop();
            int direction = InterfaceManager_GetEnterStack(0);
            int threshold = InterfaceManager_GetEnterStack(1);
            if (selection == 2)
            {
                bool shouldUpdate =
                    ((rightSlot == 0 && direction == 0) || (direction != 0 && threshold == 0 && direction == 1001));
                if (actor && leftSlot)
                {
                    actor->FUN_007037c0(4);
                    if (actor->FUN_00726070()->IsTraitNonZero(0x1772))
                    {
                        if (actor->FUN_00726070())
                        {
                            delete actor->FUN_00726070();
                        }
                        actor = 0;
                        frame = 0;
                    }
                    else
                    {
                        actor->FUN_00726070()->Tile_Set_2(0xfa3, 0);
                        InterfaceManager_RecursiveFade(actor->FUN_00726070()->GetModel_0056c7f0(), 0.0f, 0.0f);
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
                    actor->FUN_00726070()->Tile_Set_2(0xfa3, 1);
                    InterfaceManager_RecursiveFade(actor->FUN_00726070()->GetModel_0056c7f0(), 1.0f - amount, 0.0f);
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
                    actor->FUN_00726070()->Tile_Set_2(0xfa3, 1);
                    InterfaceManager_RecursiveFade(actor->FUN_00726070()->GetModel_0056c7f0(), 1.0f, 0.0f);
                    actor->FUN_007037c0(1);
                    if (shouldUpdate)
                    {
                        BSShaderManager_GetImageSpaceManager(1.0f)->ImageSpaceManager_SetMenuBGBlendValue();
                        BSShaderManager_GetImageSpaceManager(0)->ImageSpaceManager_SetMenuBGBlendEnabled();
                    }
                }
                else
                {
                    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x11) = 1;
                    actor->FUN_00726070()->Tile_Set_2(0xfa3, 1);
                    InterfaceManager_RecursiveFade(actor->FUN_00726070()->GetModel_0056c7f0(), amount, 0.0f);
                    if (shouldUpdate)
                        BSShaderManager_GetImageSpaceManager(amount)->ImageSpaceManager_SetMenuBGBlendValue();
                }
            }
        }
    }
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc) == 4 &&
        (!*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x11) || g_tes->TES_CellTestRunning()))
    {
        cursor->Controls_ClearKeystrokes();
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc) = 1;
        if (!InterfaceManager_Has360Controller() || *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x7d))
        {
            reinterpret_cast<MenuComponent*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x28))
                ->GetModel_0056c7f0()
                ->NiAVObject_SetAppCulled(1);
            reinterpret_cast<MenuComponent*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x28))
                ->Tile_Set_2(0xfa3, 0);
        }
        reinterpret_cast<MenuComponent*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x28))
            ->Tile_UpdateTile(1);
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x14c) = 0;
    }
    iPickStage = 99;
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
// src: COMMUNITY 0x00716450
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

class StatsMenu_BodyPartController_View2 // src: XBOX_DEBUG_PDB 0x829d0dc0 (old: FUN_0071f930)
{
  public:
    int unk00;
    BSSimpleList<int> m_akLists[6];

    ~StatsMenu_BodyPartController_View2();
};

// Removes all elements from each of the six BSSimpleList<int> members in m_akLists.
// @fnv 0x0071f930
// src: XBOX_DEBUG_PDB 0x829d0dc0
// pdb: StatsMenu::BodyPartController::~BodyPartController | MenuManager.obj | debug, object-file run extension, low
// pdb locals: i
StatsMenu_BodyPartController_View2::~StatsMenu_BodyPartController_View2()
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
    const char* Setting_String_2();
};
extern OSGlobals* g_osGlobals;
extern InventoryMenuSetting* DAT_011d5268[];
extern InventoryMenuSetting* DAT_011d5240[];
extern InventoryMenuSetting* DAT_011d52f0[];
extern InventoryMenuSetting* DAT_011d51b0[];
extern InventoryMenuSetting sPCControlsTextNone; // src: XBOX_RETAIL_PDB 0x8301d184 (old: g_011d37b0)
extern InventoryMenuSetting sPCControlsTriggerPrefix; // src: XBOX_RETAIL_PDB 0x8301d178 (old: g_011d4a08)
extern InventoryMenuSetting sPCControlsTextPrefix; // src: XBOX_RETAIL_PDB 0x8301d16c (old: g_011d3fc4)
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
        setting = DAT_011d5268[reinterpret_cast<FUN_00703be0_Class*>(g_osGlobals->Main_GetControls())->GetByteAt(aiIndex, 3)];
    }
    else
    {
        unsigned char key = reinterpret_cast<FUN_00703be0_Class*>(g_osGlobals->Main_GetControls())->GetByteAt(aiIndex, 1);
        if (key >= 0 && key < 9)
        {
            setting = DAT_011d5240[key];
        }
        else
        {
            key = reinterpret_cast<FUN_00703be0_Class*>(g_osGlobals->Main_GetControls())->GetByteAt(aiIndex, 0);
            if (key >= 0 && key < 238)
            {
                setting = DAT_011d52f0[key];
            }
            else
            {
                key = reinterpret_cast<FUN_00703be0_Class*>(g_osGlobals->Main_GetControls())->GetByteAt(aiIndex, 2);
                if (key >= 0 && key < 8)
                    setting = DAT_011d51b0[key];
            }
        }
    }
    if (setting && setting->Setting_String_2())
        ourStrcpy(axReturn, setting->Setting_String_2());
    if (abAddPushText)
    {
        BSStringT<char> text;
        if (*axReturn)
            text = axReturn;
        else
            text = sPCControlsTextNone.Setting_String_2();
        if (setting && setting->name && BSstristr(setting->name, "trigger"))
            sprintf(axReturn, "%s %s", sPCControlsTriggerPrefix.Setting_String_2(), text.String());
        else
            sprintf(axReturn, "%s %s", sPCControlsTextPrefix.Setting_String_2(), text.String());
    }
}

#include <string.h>
extern int DAT_010a2488;

struct MenuConsole_View11 // src: XBOX_RETAIL_PDB 0x824f6830 (old: FUN_0071dd90_shell)
{
    void WriteLine(const char* apText);
};

// If the path at offset 0x810 is non-empty and apText is not, opens it as a BSFile, seeks, and writes apText followed by CRLF.
// @fnv 0x0071dd90
// pdb: MenuConsole::WriteToOutputFile | MenuConsole.obj | debug, object-file run extension, low
// pdb params: apOutText
// pdb locals: outfile, ilen
void MenuConsole_View11::WriteLine(const char* apText)
{
    if (!*((char*)this + 0x810))
        return;
    unsigned int uiLen = apText ? strlen(apText) : 0;
    if (!uiLen)
        return;
    BSFile file((char*)this + 0x810, 1, 0x2800, true);
    if (file.Open(false, true))
    {
        file.BSFile::Seek(0, DAT_010a2488);
        file.BSFile_WriteF(static_cast<const void*>(apText), uiLen);
        file.BSFile_WriteF(static_cast<const void*>("\r\n"), 2);
    }
    file.Close();
}

struct FUN_0071e1e0_cls
{
    void Step();
    FUN_0071e1e0_cls* ProcessAndReturnValue_0071e1e0();
};

// @fnv 0x0071e1e0
// src: GUESS 0x0071e1e0 (confidence: low)
// pdb: DFALL<NiTListItem<BSStringT<char> > >::AllocNode::AllocNode | MenuConsole.obj | debug, object-file run extension, low
FUN_0071e1e0_cls* FUN_0071e1e0_cls::ProcessAndReturnValue_0071e1e0()
{
    Step();
    return this;
}

extern int crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern void* pModelLoader; // src: XBOX_RETAIL_PDB 0x83063f28 (old: DAT_011c3b3c)

void* __cdecl InventoryChanges_GetInventoryChanges(int arg);
void* __cdecl TESBipedModelForm_GetBipedTESModel(unsigned int apObj, int apRef);

struct GameObjStub
{
    void* InventoryChanges_GetHotKeyItem(int aiKey);
    unsigned int FUN_0044ddc0();
};

struct TESObjectREFR_GetFlags_Helper
{
    unsigned int CallGetFlags();
};

struct GameObjStub2
{
    void ModelLoader_ReleaseFile(void* arg);
    void* ItemChange_ScalarDeletingDestructor(int arg);
};


class HotKeysWheel // src: XBOX_RETAIL_PDB 0x824e3670 (old: FUN_00701520_cls)
{
  public:
    void ProcessModelPaths();
};

// For each of 8 slots, resolves an object via FUN_00481090 or a TESModelTextureSwap cast and passes its model path to pModelLoader->FUN_0045a5e0.
// @fnv 0x00701520
// src: GUESS 0x00701520 (confidence: medium)
// pdb: HotKeysWheel::~HotKeysWheel | HotKeysWheel.obj | debug, call graph, medium
// pdb locals: pinventory, n, poldHotkeyItem, pmodel
void HotKeysWheel::ProcessModelPaths()
{
    void* a = InventoryChanges_GetInventoryChanges(crt_pPlayer);

    for (int i = 0; i < 8; i++)
    {
        void* b = ((GameObjStub*)a)->InventoryChanges_GetHotKeyItem(i);

        if (b != 0 && ((GameObjStub*)b)->FUN_0044ddc0() != 0)
        {
            void* c = TESBipedModelForm_GetBipedTESModel(((TESObjectREFR_GetFlags_Helper*)b)->CallGetFlags(), crt_pPlayer);

            if (c == 0)
            {
                c = dynamic_cast<TESModelTextureSwap*>(
                    (TESBoundObject*)((TESObjectREFR_GetFlags_Helper*)b)->CallGetFlags());
            }

            if (c != 0)
            {
                ((GameObjStub2*)pModelLoader)->ModelLoader_ReleaseFile((void*)((TESModelTextureSwap*)c)->GetModelFilePath());
            }
        }

        {
            void* m = b;
            void* d = m;
            d != 0 ? ((GameObjStub2*)d)->ItemChange_ScalarDeletingDestructor(1) : 0;
        }
    }
}
