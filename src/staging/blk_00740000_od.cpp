
// src/staging/blk_00740000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include <windows.h>
#define FNV64_NIPOINTER_INLINE_BODIES
#include "../../include/NiPointer.h"
#include "../../include/layout_support.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/ListBox_ItemChange___.h"
#include "../../include/SL.h"
#define FNV64_BSSIMPLELIST_DEFINED  // layout_support.h supplies BSSimpleList.
#include "../../include/BGSNote.h"
#include "../../include/StrMem.h"
#include "../../include/Menu.h"
#include "../../include/ShadowSceneLight.h"
#include "../../include/Tile.h"
#include "../../include/NiColorA.h"

struct TESDataHandler_GetBarterContainer_Class
{
    unsigned int TESDataHandler_GetBarterContainer();
};

// @fnv 0x00740960
// src: XBOX_PDB 0x00740960
unsigned int TESDataHandler_GetBarterContainer_Class::TESDataHandler_GetBarterContainer()
{
    return *(unsigned int*)((char*)this + 0x628);
}

struct CompareToTwentyOneToTwentySix_Class
{
    int CompareToTwentyOneToTwentySix(int value);
};

// Returns -1 if value is below 0x15, 1 if above 0x1a, and 0 when value is in that range.
// @fnv 0x00752df0
int CompareToTwentyOneToTwentySix_Class::CompareToTwentyOneToTwentySix(int value)
{
    if (value < 0x15)
        return -1;
    if (value > 0x1a)
        return 1;
    return 0;
}

extern "C" void* _BSSimpleArray_PAVNiAVObject_vtable;

struct AX
{
    void __thiscall BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
    AX* __thiscall BSSimpleArray_NiAVObject_1024_ctor();
};

// Sets the object's vtable pointer to _BSSimpleArray_PAVNiAVObject_vtable, calls BSSimpleArray_float_1024_InitialSetup(0, 0), and returns this.
// @fnv 0x00753070
// src: XBOX_DEBUG_PDB 0x00753070
// pdb: BSSimpleArray<NiAVObject *,1024>::BSSimpleArray<NiAVObject *,1024> | CaravanMenu.obj | debug, call graph (shared callers), high
AX* __thiscall AX::BSSimpleArray_NiAVObject_1024_ctor()
{
    *(void**)this = &_BSSimpleArray_PAVNiAVObject_vtable;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

namespace fnv_BSSimpleArray_NiAVObject_1024 {
extern int _BSSimpleArray_PAVNiAVObject_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
    void BSSimpleArray_NiAVObject_1024_Destruct();
};

// @fnv 0x007530a0
// src: XBOX_DEBUG_PDB 0x007530a0
// pdb: BSSimpleArray<NiAVObject *,1024>::~BSSimpleArray<NiAVObject *,1024> | CaravanMenu.obj | debug, call graph, medium
void ConstructNavMeshArray_GlobalObject::BSSimpleArray_NiAVObject_1024_Destruct()
{
    *reinterpret_cast<int**>(this) = &_BSSimpleArray_PAVNiAVObject_vtable;
    Clear(true);
}
}  // namespace fnv_BSSimpleArray_NiAVObject_1024

extern int BSSimpleArray_PAVTESCaravanCard_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    int* p;
    void Clear(bool);
    void BSSimpleArray_TESCaravanCard_1024_dtor();
};

// @fnv 0x007530f0
// src: XBOX_DEBUG_PDB 0x007530f0
// pdb: BSSimpleArray<TESCaravanCard *,1024>::~BSSimpleArray<TESCaravanCard *,1024> | CaravanMenu.obj | debug, call graph (shared callers), high
void ConstructNavMeshArray_GlobalObject::BSSimpleArray_TESCaravanCard_1024_dtor()
{
    p = &BSSimpleArray_PAVTESCaravanCard_vtable;
    Clear(true);
}

namespace fnv_ConstructCaravanPackageArray {
struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
    AX* ConstructCaravanPackageArray();
};

extern void* BSSimpleArray_PAVCaravanAIPackage_vtable;

// Sets the object's vtable pointer to BSSimpleArray_PAVCaravanAIPackage_vtable, calls BSSimpleArray_float_1024_InitialSetup with 0, 0, and returns this.
// @fnv 0x00753110
// src: GUESS 0x00753110 (confidence: high)
// pdb: BSSimpleArray<CaravanAIPackage *,1024>::_Deallocate | CaravanMenu.obj | debug, object-file run extension, low
// pdb params: apBuffer
AX* AX::ConstructCaravanPackageArray()
{
    *reinterpret_cast<void**>(this) = &BSSimpleArray_PAVCaravanAIPackage_vtable;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}
}  // namespace fnv_ConstructCaravanPackageArray

namespace fnv_DestroyCaravanPackageArray {
extern int BSSimpleArray_PAVCaravanAIPackage_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    int* p;
    void Clear(bool);
};
struct DestroyCaravanPackageArray_Class
{
    int* p;
    void DestroyCaravanPackageArray();
};
// @fnv 0x00753210
// src: GUESS 0x00753210 (confidence: high)
// pdb: BSSimpleArray<CaravanAIPackage *,1024>::~BSSimpleArray<CaravanAIPackage *,1024> | CaravanMenu.obj | debug, object-file run extension, low
void __thiscall DestroyCaravanPackageArray_Class::DestroyCaravanPackageArray()
{
    p = &BSSimpleArray_PAVCaravanAIPackage_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_DestroyCaravanPackageArray

struct SetTraitSelected_Class
{
    void __thiscall SetTraitSelected(int a1, int a2);
    void __thiscall ListBox_enum_ActorValue_Index_ToggleSelection(int a1);
};

// @fnv 0x00754930
// src: XBOX_PDB 0x00754930
// pdb: ListBox<enum ActorValue::Index>::ToggleSelection | CharGenMenu.obj | debug, object-file run extension, low
// pdb params: apSelectItem
void __thiscall SetTraitSelected_Class::ListBox_enum_ActorValue_Index_ToggleSelection(int a1)
{
    SetTraitSelected(a1, 2);
}

struct IsFlag8Set_Class
{
    bool IsFlag8Set();
};

// @fnv 0x00759540
bool IsFlag8Set_Class::IsFlag8Set()
{
    return reinterpret_cast<const unsigned char*>(this)[0xa5] & 8;
}

struct AnimatingText_IsDisplayFinished_Class
{
    char m_padded[0x29];
    unsigned char m_flag;
    unsigned char AnimatingText_IsDisplayFinished();
};

// @fnv 0x00759d80
// src: XBOX_PDB 0x00759d80
unsigned char AnimatingText_IsDisplayFinished_Class::AnimatingText_IsDisplayFinished()
{
    return m_flag;
}

struct BSSimpleArray_TESCaravanCard_1024_BSSimpleArray_Class
{
    BSSimpleArray_TESCaravanCard_1024_BSSimpleArray_Class* __thiscall BSSimpleArray_TESCaravanCard_1024_BSSimpleArray();
};
// Sets the vtable pointer to BSSimpleArray_PAVTESCaravanCard_vtable, calls BSSimpleArray_float_1024_InitialSetup with 0, 0, and returns this.
// @fnv 0x007530c0
// src: EXE 0x007530c0
// pdb: BSSimpleArray<TESCaravanCard *,1024>::BSSimpleArray<TESCaravanCard *,1024> | CaravanMenu.obj | debug, object-file run extension, low
BSSimpleArray_TESCaravanCard_1024_BSSimpleArray_Class* __thiscall BSSimpleArray_TESCaravanCard_1024_BSSimpleArray_Class::BSSimpleArray_TESCaravanCard_1024_BSSimpleArray()
{
    *(int*)this = (int)&BSSimpleArray_PAVTESCaravanCard_vtable;
    ((AX*)this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

struct DestructItems_Class
{
    char _pad[4];
    int* m_data;
    int m_uiItemCount;
    void __thiscall DestructItems(void*, unsigned int);
    void __thiscall RemoveLastArrayElement();
};
// @fnv 0x00753140
// src: GUESS 0x00753140 (confidence: medium)
// pdb: BSSimpleArray<CaravanAIPackage *,1024>::_Reallocate | CaravanMenu.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
void __thiscall DestructItems_Class::RemoveLastArrayElement()
{
    if (m_uiItemCount == 0)
        return;
    DestructItems(m_data + m_uiItemCount - 1, 1);
    m_uiItemCount--;
}

extern "C" void Deallocate(void*);

struct BSSimpleArray_NiAVObject_1024
{
    void __thiscall BSSimpleArray_NiAVObject_1024_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00753180
// src: EXE 0x00753180
// pdb: BSSimpleArray<NiAVObject *,1024>::`scalar deleting destructor' | CaravanMenu.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_NiAVObject_1024::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_NiAVObject_1024_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void _Deallocate(void*);
struct BSSimpleArray_TESCaravanCard_1024
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x007531b0
// src: EXE 0x007531b0
// pdb: BSSimpleArray<TESCaravanCard *,1024>::`scalar deleting destructor' | CaravanMenu.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_TESCaravanCard_1024::ScalarDeletingDestructor(unsigned int flags)
{
    ((ConstructNavMeshArray_GlobalObject*)this)->BSSimpleArray_TESCaravanCard_1024_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct DestroyCaravanPackageArray_Class_00753210
{
    void __thiscall DestroyCaravanPackageArray();
};
struct BSSimpleArray_CaravanAIPackage_1024
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x007531e0
// src: EXE 0x007531e0
// pdb: BSSimpleArray<CaravanAIPackage *,1024>::`scalar deleting destructor' | CaravanMenu.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_CaravanAIPackage_1024::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyCaravanPackageArray_Class_00753210*)this)->DestroyCaravanPackageArray();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// pdb: class AnimatingText, size 0x2c (here 0x8), 11 members
struct AnimatingText : public StrMem
{
    AnimatingText(const char* apString);
    AnimatingText* AssignString(const char*);
};
// @fnv 0x00759eb0
// src: XBOX_RETAIL_PDB 0x00759eb0
// pdb: AnimatingText::AnimatingText | ComputersMenu.obj | retail, upstream name already matches, high
// pdb params: apString
AnimatingText::AnimatingText(const char* apString)
{
    AnimatingText_Initialize();
    AssignString(apString);
}
struct TileProcessor
{
    void ProcessAllTiles();
};
struct UpdateNoteDisplay_Class
{
    void UpdateNoteDisplay(BGSNote* a1);
};
// @fnv 0x00759470
void UpdateNoteDisplay_Class::UpdateNoteDisplay(BGSNote* pNote)
{
    ((TileProcessor*)*((int*)this + 0x3a))->ProcessAllTiles();
    ((Tile*)*((int*)this + 0xb))->Set(0xfa3, 0);
    ((Tile*)*((int*)this + 0xc))->Set(0xfa9, 255);
    ((Tile*)*((int*)this + 0xc))->Set(0xfa3, 1);
    ((Tile*)*((int*)this + 0x18))->Set(0xfa3, 0);
    if (((IsFlag8Set_Class*)*((int*)this + 0x2a))->IsFlag8Set())
    {
        ((Tile*)*((int*)this + 0x11))->Set(0xfa3, 0);
        ((Tile*)*((int*)this + 0x19))->Set(0xfa3, 0);
    }
    ((Tile*)*((int*)this + 0xc))->Set(0xfcc, reinterpret_cast<TESFullName*>(pNote->GetNoteImage())->GetFullName(), true);
}


extern const char $SG3295[];

struct Font_TextData : public BSStringT<char>
{
    int m_w;
    int m_h;
    int m_s;
    int m_usTrailingValue;
    int m_zero;
    char m_iThirdValue;
    char m_ucUnknownByte[3];
    SL m_sl;

    Font_TextData(int w, int h, int s, int e, char c);
};

// @fnv 0x00759330
// src: XBOX_DEBUG_PDB 0x00759330
// pdb: Font::TextData::TextData | ComputersMenu.obj | debug, call graph (shared callers), high
// pdb params: w, h, s, e, c
Font_TextData::Font_TextData(int w, int h, int s, int e, char c)
{
    this->BSStringT<char>::operator=($SG3295);
    m_w = w;
    m_h = h;
    m_s = s;
    m_usTrailingValue = e;
    m_zero = 0;
    m_iThirdValue = c;
}

struct GetValueOfCardValueInTrack_Inner
{
    int __thiscall GetProcessInteger();
};

struct GetValueOfCardValueInTrack_Group
{
    BSSimpleArray<GetValueOfCardValueInTrack_Inner*> items[7];
};

struct GetValueOfCardValueInTrack_Class
{
    int __thiscall GetValueOfCardValueInTrack(int a1, int a2);
};

// Counts up to 7 slots whose GetFlags_0044ddc0_2 value is positive and whose GetProcessInteger result equals a2, returning the count multiplied by a2.
// @fnv 0x00752cb0
// src: GUESS 0x00752cb0 (confidence: medium)
// pdb: CaravanMenu::GetValueOfCardValueInTrack | CaravanMenu.obj | debug, object-file run extension, low
// pdb params: aiTrack, aiCardValue
// pdb locals: iRow, iReturnValue
int __thiscall GetValueOfCardValueInTrack_Class::GetValueOfCardValueInTrack(int aiGroupIndex, int aiMatchValue)
{
    int i = 0;
    int count = 0;
    while (i < 7 && ((GetValueOfCardValueInTrack_Group*)((char*)this + 0xb44))[aiGroupIndex].items[i].GetSize() > 0)
    {
        if (((GetValueOfCardValueInTrack_Group*)((char*)this + 0xb44))[aiGroupIndex].items[i].GetAt(0)
                ->GetProcessInteger() == aiMatchValue)
        {
            count++;
        }
        i++;
    }
    return count * aiMatchValue;
}



struct BSSoundHandle_BSSoundHandle_Class
{
    BSSoundHandle_BSSoundHandle_Class(int);
    ~BSSoundHandle_BSSoundHandle_Class();
    int unk00;
    char unk04;
    int unk08;
};

struct BSSoundHandle_GlobalObject
{
    BSSoundHandle_GlobalObject();
    ~BSSoundHandle_GlobalObject();
    void Assign(const BSSoundHandle_BSSoundHandle_Class& src);
    int unk00;
    char unk04;
    int unk08;
};

extern int g_pContainerSelectedEntry_011d93fc;

class ContainerMenu : public Menu
{
  public:
    ContainerMenu();
    virtual ~ContainerMenu();
    unsigned char layoutPadding28[0x50];
    BSSimpleList<int*> list78;
    int unk80;
    int unk84;
    char unk88;
    char unk89;
    int unk8C;
    int unk90;
    int unk94;
    ListBox_ItemChange___ list98;
    ListBox_ItemChange___ listC8;
    int unkF8;
    int unkFC;
    BSSoundHandle_GlobalObject obj100;
};

// @fnv 0x0075b0d0
// src: XBOX_DEBUG_PDB 0x0075b0d0
// pdb: ContainerMenu::ContainerMenu | ContainerMenu.obj | debug, call graph, medium
ContainerMenu::ContainerMenu()
{
    g_pContainerSelectedEntry_011d93fc = 0;
    unkF8 = 0;
    unk84 = 0;
    unk88 = 0;
    unk89 = 0;
    unk90 = 0;
    unk8C = 0;
    unk94 = 3;
    {
        BSSoundHandle_BSSoundHandle_Class tmp(0);
        obj100.Assign(tmp);
    }
}

namespace fnv_CreditsMenu {

struct MenuRefObj
{
    void IncRefCount();
    void DecRefCount();
};

struct MenuListStub
{
    MenuListStub();
    ~MenuListStub();
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

extern NiColorA g_defaultImageSpaceParam;
extern int g_menuGlobalState;

class CreditsMenu : public Menu
{
  public:
    CreditsMenu();
    virtual ~CreditsMenu();
    int unk28;
    int unk2C;
    NiPointer<MenuRefObj> unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    NiColorA unk50;
    MenuListStub unk60;
    int unk70;
    int unk74;
    float unk78;
    int unk7C;
};

// Initializes the menu's fields to zero/default values, assigns g_defaultImageSpaceParam to unk50, and resets g_menuGlobalState to 0.
// @fnv 0x0075f070
// src: XBOX_DEBUG_PDB 0x0075f070
// pdb: CreditsMenu::CreditsMenu | CreditsMenu.obj | debug, call graph, medium
CreditsMenu::CreditsMenu() : unk30(0), unk50(0.0f, 0.0f, 0.0f, 0.0f)
{
    unk28 = 0;
    unk34 = 0;
    unk38 = 0;
    unk3C = 0;
    unk30 = 0;
    unk40 = 1;
    unk44 = 1;
    unk48 = 0;
    unk4C = 0;
    unk50 = g_defaultImageSpaceParam;
    unk2C = 0;
    unk70 = 0;
    unk78 = 0.0f;
    unk7C = 0;
    g_menuGlobalState = 0;
}
}  // namespace fnv_CreditsMenu

// @fnv 0x0075f5f0
// src: COMMUNITY 0x0075f5f0
int __cdecl CreditsMenu_GetMenuID_()
{
    return (int)1047u;
}

struct CaravanMenu_GetSumCardsB44WithSuit_Class
{
    int __thiscall TES_QPlaceableWaterCount();
    int __thiscall GetProcessInteger();
};
struct CaravanMenu_GetSumCardsB44WithSuit_Class_00752d40
{
    int unk000, unk004, unk008, unk00C, unk010, unk014, unk018, unk01C, unk020, unk024, unk028, unk02C;
    int unk030, unk034, unk038, unk03C, unk040, unk044, unk048, unk04C, unk050, unk054, unk058, unk05C;
    int unk060, unk064, unk068, unk06C, unk070, unk074, unk078, unk07C, unk080, unk084, unk088, unk08C;
    int unk090, unk094, unk098, unk09C, unk0A0, unk0A4, unk0A8, unk0AC, unk0B0, unk0B4, unk0B8, unk0BC;
    int unk0C0, unk0C4, unk0C8, unk0CC, unk0D0, unk0D4, unk0D8, unk0DC, unk0E0, unk0E4, unk0E8, unk0EC;
    int unk0F0, unk0F4, unk0F8, unk0FC, unk100, unk104, unk108, unk10C, unk110, unk114, unk118, unk11C;
    int unk120, unk124, unk128, unk12C, unk130, unk134, unk138, unk13C, unk140, unk144, unk148, unk14C;
    int unk150, unk154, unk158, unk15C, unk160, unk164, unk168, unk16C, unk170, unk174, unk178, unk17C;
    int unk180, unk184, unk188, unk18C, unk190, unk194, unk198, unk19C, unk1A0, unk1A4, unk1A8, unk1AC;
    int unk1B0, unk1B4, unk1B8, unk1BC, unk1C0, unk1C4, unk1C8, unk1CC, unk1D0, unk1D4, unk1D8, unk1DC;
    int unk1E0, unk1E4, unk1E8, unk1EC, unk1F0, unk1F4, unk1F8, unk1FC, unk200, unk204, unk208, unk20C;
    int unk210, unk214, unk218, unk21C, unk220, unk224, unk228, unk22C, unk230, unk234, unk238, unk23C;
    int unk240, unk244, unk248, unk24C, unk250, unk254, unk258, unk25C, unk260, unk264, unk268, unk26C;
    int unk270, unk274, unk278, unk27C, unk280, unk284, unk288, unk28C, unk290, unk294, unk298, unk29C;
    int unk2A0, unk2A4, unk2A8, unk2AC, unk2B0, unk2B4, unk2B8, unk2BC, unk2C0, unk2C4, unk2C8, unk2CC;
    int unk2D0, unk2D4, unk2D8, unk2DC, unk2E0, unk2E4, unk2E8, unk2EC, unk2F0, unk2F4, unk2F8, unk2FC;
    int unk300, unk304, unk308, unk30C, unk310, unk314, unk318, unk31C, unk320, unk324, unk328, unk32C;
    int unk330, unk334, unk338, unk33C, unk340, unk344, unk348, unk34C, unk350, unk354, unk358, unk35C;
    int unk360, unk364, unk368, unk36C, unk370, unk374, unk378, unk37C, unk380, unk384, unk388, unk38C;
    int unk390, unk394, unk398, unk39C, unk3A0, unk3A4, unk3A8, unk3AC, unk3B0, unk3B4, unk3B8, unk3BC;
    int unk3C0, unk3C4, unk3C8, unk3CC, unk3D0, unk3D4, unk3D8, unk3DC, unk3E0, unk3E4, unk3E8, unk3EC;
    int unk3F0, unk3F4, unk3F8, unk3FC, unk400, unk404, unk408, unk40C, unk410, unk414, unk418, unk41C;
    int unk420, unk424, unk428, unk42C, unk430, unk434, unk438, unk43C, unk440, unk444, unk448, unk44C;
    int unk450, unk454, unk458, unk45C, unk460, unk464, unk468, unk46C, unk470, unk474, unk478, unk47C;
    int unk480, unk484, unk488, unk48C, unk490, unk494, unk498, unk49C, unk4A0, unk4A4, unk4A8, unk4AC;
    int unk4B0, unk4B4, unk4B8, unk4BC, unk4C0, unk4C4, unk4C8, unk4CC, unk4D0, unk4D4, unk4D8, unk4DC;
    int unk4E0, unk4E4, unk4E8, unk4EC, unk4F0, unk4F4, unk4F8, unk4FC, unk500, unk504, unk508, unk50C;
    int unk510, unk514, unk518, unk51C, unk520, unk524, unk528, unk52C, unk530, unk534, unk538, unk53C;
    int unk540, unk544, unk548, unk54C, unk550, unk554, unk558, unk55C, unk560, unk564, unk568, unk56C;
    int unk570, unk574, unk578, unk57C, unk580, unk584, unk588, unk58C, unk590, unk594, unk598, unk59C;
    int unk5A0, unk5A4, unk5A8, unk5AC, unk5B0, unk5B4, unk5B8, unk5BC, unk5C0, unk5C4, unk5C8, unk5CC;
    int unk5D0, unk5D4, unk5D8, unk5DC, unk5E0, unk5E4, unk5E8, unk5EC, unk5F0, unk5F4, unk5F8, unk5FC;
    int unk600, unk604, unk608, unk60C, unk610, unk614, unk618, unk61C, unk620, unk624, unk628, unk62C;
    int unk630, unk634, unk638, unk63C, unk640, unk644, unk648, unk64C, unk650, unk654, unk658, unk65C;
    int unk660, unk664, unk668, unk66C, unk670, unk674, unk678, unk67C, unk680, unk684, unk688, unk68C;
    int unk690, unk694, unk698, unk69C, unk6A0, unk6A4, unk6A8, unk6AC, unk6B0, unk6B4, unk6B8, unk6BC;
    int unk6C0, unk6C4, unk6C8, unk6CC, unk6D0, unk6D4, unk6D8, unk6DC, unk6E0, unk6E4, unk6E8, unk6EC;
    int unk6F0, unk6F4, unk6F8, unk6FC, unk700, unk704, unk708, unk70C, unk710, unk714, unk718, unk71C;
    int unk720, unk724, unk728, unk72C, unk730, unk734, unk738, unk73C, unk740, unk744, unk748, unk74C;
    int unk750, unk754, unk758, unk75C, unk760, unk764, unk768, unk76C, unk770, unk774, unk778, unk77C;
    int unk780, unk784, unk788, unk78C, unk790, unk794, unk798, unk79C, unk7A0, unk7A4, unk7A8, unk7AC;
    int unk7B0, unk7B4, unk7B8, unk7BC, unk7C0, unk7C4, unk7C8, unk7CC, unk7D0, unk7D4, unk7D8, unk7DC;
    int unk7E0, unk7E4, unk7E8, unk7EC, unk7F0, unk7F4, unk7F8, unk7FC, unk800, unk804, unk808, unk80C;
    int unk810, unk814, unk818, unk81C, unk820, unk824, unk828, unk82C, unk830, unk834, unk838, unk83C;
    int unk840, unk844, unk848, unk84C, unk850, unk854, unk858, unk85C, unk860, unk864, unk868, unk86C;
    int unk870, unk874, unk878, unk87C, unk880, unk884, unk888, unk88C, unk890, unk894, unk898, unk89C;
    int unk8A0, unk8A4, unk8A8, unk8AC, unk8B0, unk8B4, unk8B8, unk8BC, unk8C0, unk8C4, unk8C8, unk8CC;
    int unk8D0, unk8D4, unk8D8, unk8DC, unk8E0, unk8E4, unk8E8, unk8EC, unk8F0, unk8F4, unk8F8, unk8FC;
    int unk900, unk904, unk908, unk90C, unk910, unk914, unk918, unk91C, unk920, unk924, unk928, unk92C;
    int unk930, unk934, unk938, unk93C, unk940, unk944, unk948, unk94C, unk950, unk954, unk958, unk95C;
    int unk960, unk964, unk968, unk96C, unk970, unk974, unk978, unk97C, unk980, unk984, unk988, unk98C;
    int unk990, unk994, unk998, unk99C, unk9A0, unk9A4, unk9A8, unk9AC, unk9B0, unk9B4, unk9B8, unk9BC;
    int unk9C0, unk9C4, unk9C8, unk9CC, unk9D0, unk9D4, unk9D8, unk9DC, unk9E0, unk9E4, unk9E8, unk9EC;
    int unk9F0, unk9F4, unk9F8, unk9FC, unkA00, unkA04, unkA08, unkA0C, unkA10, unkA14, unkA18, unkA1C;
    int unkA20, unkA24, unkA28, unkA2C, unkA30, unkA34, unkA38, unkA3C, unkA40, unkA44, unkA48, unkA4C;
    int unkA50, unkA54, unkA58, unkA5C, unkA60, unkA64, unkA68, unkA6C, unkA70, unkA74, unkA78, unkA7C;
    int unkA80, unkA84, unkA88, unkA8C, unkA90, unkA94, unkA98, unkA9C, unkAA0, unkAA4, unkAA8, unkAAC;
    int unkAB0, unkAB4, unkAB8, unkABC, unkAC0, unkAC4, unkAC8, unkACC, unkAD0, unkAD4, unkAD8, unkADC;
    int unkAE0, unkAE4, unkAE8, unkAEC, unkAF0, unkAF4, unkAF8, unkAFC, unkB00, unkB04, unkB08, unkB0C;
    int unkB10, unkB14, unkB18, unkB1C, unkB20, unkB24, unkB28, unkB2C, unkB30, unkB34, unkB38, unkB3C;
    int unkB40;
    BSSimpleArray<CaravanMenu_GetSumCardsB44WithSuit_Class*> slots[8][7];
    int __thiscall CaravanMenu_GetSumCardsB44WithSuit(int group, int type);
};
// Counts, over the filled slots of a group, the sum returned by GetProcessInteger for slots whose first entry's TES_QPlaceableWaterCount equals type.
// @fnv 0x00752d40
// src: COMMUNITY 0x00752d40
// pdb: CaravanMenu::GetValueOfCardSuitInTrack | CaravanMenu.obj | debug, object-file run extension, low
// pdb params: aiTrack, aiCardSuit
// pdb locals: iRow, iReturnValue
int __thiscall CaravanMenu_GetSumCardsB44WithSuit_Class_00752d40::CaravanMenu_GetSumCardsB44WithSuit(int group, int type)
{
    int i = 0;
    int count = 0;
    while (i < 7 && slots[group][i].GetSize() > 0)
    {
        if (slots[group][i].GetAt(0)->TES_QPlaceableWaterCount() == type)
            count += slots[group][i].GetAt(0)->GetProcessInteger();
        i++;
    }
    return count;
}

struct ListBoxBase_Base
{
    ListBoxBase_Base();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
};

struct RegisterMenu_Class : public ListBoxBase_Base, public BSSimpleList<int*>
{
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    unsigned short unk1c;
    unsigned short unk1e;
    float unk20;
    float unk24;
    float unk28;
    unsigned short unk2c;
    unsigned short unk2e;

    RegisterMenu_Class();
    virtual ~RegisterMenu_Class();
    void SetSelectedTile(Tile* tile, bool selected);
};

void __cdecl RegisterMenu(RegisterMenu_Class* menu);

// @fnv 0x00759f90
// pdb: ListBox<TERMINAL_MENU_ITEM *>::NumUnfiltered | ComputersMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to ListBox<TERMINAL_MENU_ITEM *>::ListBox<TERMINAL_MENU_ITEM *>
RegisterMenu_Class::RegisterMenu_Class()
{
    unk14 = 0;
    unk10 = 0;
    unk0c = 0;
    unk18 = 0;
    unk2c = 0;
    unk1c = 0;
    unk28 = 0.0f;
    unk24 = 0.0f;
    unk20 = 0.0f;
    SetSelectedTile(0, true);
    RegisterMenu(this);
}

// Complete Caravan decision reconstruction; inferred layouts, checked against local instructions.
struct CaravanDecision
{
    int total, band, action, lane, row, card, score;
    void SetFlags(int);
    void FORenderedTerminal_Construct_00984f60(int);
    void QFrozenCamera(int);
    void SetOwnerQuest(int);
    void SetObjectType(int);
    int NiAVObject_GetParent();
};
struct CaravanCard
{
    int GetProcessInteger();
};
typedef int(__cdecl* CaravanCompare)(const void*, const void*);
int __cdecl CompareCalendarDays(const void*, const void*);
void __cdecl TESFile_FreeDecompressedBuffer(void*);
int __cdecl ConvertFloatToInt(int);
struct PointerArray
{
    virtual ~PointerArray();
    void** data;
    unsigned int count, capacity;
    unsigned int GetFlags_0044ddc0_2();
    void** BSSimpleArray_NiAVObject_1024_GetAt(unsigned int);
    void** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int);
    int AddUninitialized(void**);
    void BSSimpleArray_Sort(CaravanCompare);
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
    void** BSSimpleArray_NavMeshInfo_const_1024_View();
    void RemoveLastArrayElement();
};
struct ConstructCaravanPackageArray_Class : PointerArray
{
    ConstructCaravanPackageArray_Class();
    virtual ~ConstructCaravanPackageArray_Class();
};
struct CaravanLane
{
    PointerArray rows[7];
};
struct CaravanTotal
{
    int total;
    int unknown04;
    int unknown08;
};
struct CaravanOwner : Menu
{
    unsigned char layoutPadding28[0x50];
    int unknown078;
    int unknown07c;
    int unknown080;
    int unknown084;
    int unknown088;
    int unknown08c;
    int unknown090;
    int unknown094;
    int unknown098;
    int unknown09c;
    int unknown0a0;
    int unknown0a4;
    int unknown0a8;
    int unknown0ac;
    int unknown0b0;
    int unknown0b4;
    int unknown0b8;
    int unknown0bc;
    int unknown0c0;
    int unknown0c4;
    int unknown0c8;
    int unknown0cc;
    int unknown0d0;
    int unknown0d4;
    int unknown0d8;
    int unknown0dc;
    int unknown0e0;
    int unknown0e4;
    int unknown0e8;
    int unknown0ec;
    int unknown0f0;
    int unknown0f4;
    int unknown0f8;
    int unknown0fc;
    int unknown100;
    int unknown104;
    int mode;
    int unknown10c;
    int unknown110;
    int unknown114;
    int unknown118;
    int unknown11c;
    int unknown120;
    int unknown124;
    int unknown128;
    int unknown12c;
    int unknown130;
    int unknown134;
    int unknown138;
    int unknown13c;
    int unknown140;
    int unknown144;
    int unknown148;
    int unknown14c;
    int unknown150;
    int unknown154;
    int unknown158;
    int unknown15c;
    int unknown160;
    int unknown164;
    int unknown168;
    int unknown16c;
    int unknown170;
    int unknown174;
    int unknown178;
    int unknown17c;
    int unknown180;
    int unknown184;
    int unknown188;
    int unknown18c;
    int unknown190;
    int unknown194;
    int unknown198;
    int unknown19c;
    int unknown1a0;
    int unknown1a4;
    int unknown1a8;
    int unknown1ac;
    int unknown1b0;
    int unknown1b4;
    int unknown1b8;
    int unknown1bc;
    int unknown1c0;
    int unknown1c4;
    int unknown1c8;
    int unknown1cc;
    int unknown1d0;
    int unknown1d4;
    int unknown1d8;
    int unknown1dc;
    int unknown1e0;
    int unknown1e4;
    int unknown1e8;
    int unknown1ec;
    int unknown1f0;
    int unknown1f4;
    int unknown1f8;
    int unknown1fc;
    int unknown200;
    int unknown204;
    int unknown208;
    int unknown20c;
    int unknown210;
    int unknown214;
    int unknown218;
    int unknown21c;
    int unknown220;
    int unknown224;
    int unknown228;
    int unknown22c;
    int unknown230;
    int unknown234;
    int unknown238;
    int unknown23c;
    int unknown240;
    int unknown244;
    int unknown248;
    int unknown24c;
    int unknown250;
    int unknown254;
    int unknown258;
    int unknown25c;
    int unknown260;
    int unknown264;
    int unknown268;
    int unknown26c;
    int unknown270;
    int unknown274;
    int unknown278;
    int unknown27c;
    int unknown280;
    int unknown284;
    int unknown288;
    int unknown28c;
    int unknown290;
    int unknown294;
    int unknown298;
    int unknown29c;
    int unknown2a0;
    int unknown2a4;
    int unknown2a8;
    int unknown2ac;
    int unknown2b0;
    int unknown2b4;
    int unknown2b8;
    int unknown2bc;
    int unknown2c0;
    int unknown2c4;
    int unknown2c8;
    int unknown2cc;
    int unknown2d0;
    int unknown2d4;
    int unknown2d8;
    int unknown2dc;
    int unknown2e0;
    int unknown2e4;
    int unknown2e8;
    int unknown2ec;
    int unknown2f0;
    int unknown2f4;
    int unknown2f8;
    int unknown2fc;
    int unknown300;
    int unknown304;
    int unknown308;
    int unknown30c;
    int unknown310;
    int unknown314;
    int unknown318;
    int unknown31c;
    int unknown320;
    int unknown324;
    int unknown328;
    int unknown32c;
    int unknown330;
    int unknown334;
    int unknown338;
    int unknown33c;
    int unknown340;
    int unknown344;
    int unknown348;
    int unknown34c;
    int unknown350;
    int unknown354;
    int unknown358;
    int unknown35c;
    int unknown360;
    int unknown364;
    int unknown368;
    int unknown36c;
    int unknown370;
    int unknown374;
    int unknown378;
    int unknown37c;
    int unknown380;
    int unknown384;
    int unknown388;
    int unknown38c;
    int unknown390;
    int unknown394;
    int unknown398;
    int unknown39c;
    int unknown3a0;
    int unknown3a4;
    int unknown3a8;
    int unknown3ac;
    int unknown3b0;
    int unknown3b4;
    int unknown3b8;
    int unknown3bc;
    int unknown3c0;
    int unknown3c4;
    int unknown3c8;
    int unknown3cc;
    int unknown3d0;
    int unknown3d4;
    int unknown3d8;
    int unknown3dc;
    int unknown3e0;
    int unknown3e4;
    int unknown3e8;
    int unknown3ec;
    int unknown3f0;
    int unknown3f4;
    int unknown3f8;
    int unknown3fc;
    int unknown400;
    int unknown404;
    int unknown408;
    int unknown40c;
    int unknown410;
    int unknown414;
    int unknown418;
    int unknown41c;
    int unknown420;
    int unknown424;
    int unknown428;
    int unknown42c;
    int unknown430;
    int unknown434;
    int unknown438;
    int unknown43c;
    int unknown440;
    int unknown444;
    int unknown448;
    int unknown44c;
    int unknown450;
    int unknown454;
    int unknown458;
    int unknown45c;
    int unknown460;
    int unknown464;
    int unknown468;
    int unknown46c;
    int unknown470;
    int unknown474;
    int unknown478;
    int unknown47c;
    int unknown480;
    int unknown484;
    int unknown488;
    int unknown48c;
    int unknown490;
    int unknown494;
    int unknown498;
    int unknown49c;
    int unknown4a0;
    int unknown4a4;
    int unknown4a8;
    int unknown4ac;
    int unknown4b0;
    int unknown4b4;
    int unknown4b8;
    int unknown4bc;
    int unknown4c0;
    int unknown4c4;
    int unknown4c8;
    int unknown4cc;
    int unknown4d0;
    int unknown4d4;
    int unknown4d8;
    int unknown4dc;
    int unknown4e0;
    int unknown4e4;
    int unknown4e8;
    int unknown4ec;
    int unknown4f0;
    int unknown4f4;
    int unknown4f8;
    int unknown4fc;
    int unknown500;
    int unknown504;
    int unknown508;
    int unknown50c;
    int unknown510;
    int unknown514;
    int unknown518;
    int unknown51c;
    int unknown520;
    int unknown524;
    int unknown528;
    int unknown52c;
    int unknown530;
    int unknown534;
    int unknown538;
    int unknown53c;
    int unknown540;
    int unknown544;
    int unknown548;
    int unknown54c;
    int unknown550;
    int unknown554;
    int unknown558;
    int unknown55c;
    int unknown560;
    int unknown564;
    int unknown568;
    int unknown56c;
    int unknown570;
    int unknown574;
    int unknown578;
    int unknown57c;
    int unknown580;
    int unknown584;
    int unknown588;
    int unknown58c;
    int unknown590;
    int unknown594;
    int unknown598;
    int unknown59c;
    int unknown5a0;
    int unknown5a4;
    int unknown5a8;
    int unknown5ac;
    int unknown5b0;
    int unknown5b4;
    int unknown5b8;
    int unknown5bc;
    int unknown5c0;
    int unknown5c4;
    int unknown5c8;
    int unknown5cc;
    int unknown5d0;
    int unknown5d4;
    int unknown5d8;
    int unknown5dc;
    int unknown5e0;
    int unknown5e4;
    int unknown5e8;
    int unknown5ec;
    int unknown5f0;
    int unknown5f4;
    int unknown5f8;
    int unknown5fc;
    int unknown600;
    int unknown604;
    int unknown608;
    int unknown60c;
    int unknown610;
    int unknown614;
    int unknown618;
    int unknown61c;
    int unknown620;
    int unknown624;
    int unknown628;
    int unknown62c;
    int unknown630;
    int unknown634;
    int unknown638;
    int unknown63c;
    int unknown640;
    int unknown644;
    int unknown648;
    int unknown64c;
    int unknown650;
    int unknown654;
    int unknown658;
    int unknown65c;
    int unknown660;
    int unknown664;
    int unknown668;
    int unknown66c;
    int unknown670;
    int unknown674;
    int unknown678;
    int unknown67c;
    int unknown680;
    int unknown684;
    int unknown688;
    int unknown68c;
    int unknown690;
    int unknown694;
    int unknown698;
    int unknown69c;
    int unknown6a0;
    int unknown6a4;
    int unknown6a8;
    int unknown6ac;
    int unknown6b0;
    int unknown6b4;
    int unknown6b8;
    int unknown6bc;
    int unknown6c0;
    int unknown6c4;
    int unknown6c8;
    int unknown6cc;
    int unknown6d0;
    int unknown6d4;
    int unknown6d8;
    int unknown6dc;
    int unknown6e0;
    int unknown6e4;
    int unknown6e8;
    int unknown6ec;
    int unknown6f0;
    int unknown6f4;
    int unknown6f8;
    int unknown6fc;
    int unknown700;
    int unknown704;
    int unknown708;
    int unknown70c;
    int unknown710;
    int unknown714;
    int unknown718;
    int unknown71c;
    int unknown720;
    int unknown724;
    int unknown728;
    int unknown72c;
    int unknown730;
    int unknown734;
    int unknown738;
    int unknown73c;
    int unknown740;
    int unknown744;
    int unknown748;
    int unknown74c;
    int unknown750;
    int unknown754;
    int unknown758;
    int unknown75c;
    int unknown760;
    int unknown764;
    int unknown768;
    int unknown76c;
    int unknown770;
    int unknown774;
    int unknown778;
    int unknown77c;
    int unknown780;
    int unknown784;
    int unknown788;
    int unknown78c;
    int unknown790;
    int unknown794;
    int unknown798;
    int unknown79c;
    int unknown7a0;
    int unknown7a4;
    int unknown7a8;
    int unknown7ac;
    int unknown7b0;
    int unknown7b4;
    int unknown7b8;
    int unknown7bc;
    int unknown7c0;
    int unknown7c4;
    int unknown7c8;
    int unknown7cc;
    int unknown7d0;
    int unknown7d4;
    int unknown7d8;
    int unknown7dc;
    int unknown7e0;
    int unknown7e4;
    int unknown7e8;
    int unknown7ec;
    int unknown7f0;
    int unknown7f4;
    int unknown7f8;
    int unknown7fc;
    int unknown800;
    int unknown804;
    int unknown808;
    int unknown80c;
    int unknown810;
    int unknown814;
    int unknown818;
    int unknown81c;
    int unknown820;
    int unknown824;
    int unknown828;
    int unknown82c;
    int unknown830;
    int unknown834;
    int unknown838;
    int unknown83c;
    int unknown840;
    int unknown844;
    int unknown848;
    int unknown84c;
    int unknown850;
    int unknown854;
    int unknown858;
    int unknown85c;
    int unknown860;
    int unknown864;
    int unknown868;
    int unknown86c;
    int unknown870;
    int unknown874;
    int unknown878;
    int unknown87c;
    int unknown880;
    int unknown884;
    int unknown888;
    int unknown88c;
    int unknown890;
    int unknown894;
    int unknown898;
    int unknown89c;
    int unknown8a0;
    int unknown8a4;
    int unknown8a8;
    int unknown8ac;
    int unknown8b0;
    int unknown8b4;
    int unknown8b8;
    int unknown8bc;
    int unknown8c0;
    int unknown8c4;
    int unknown8c8;
    int unknown8cc;
    int unknown8d0;
    int unknown8d4;
    int unknown8d8;
    int unknown8dc;
    int unknown8e0;
    int unknown8e4;
    int unknown8e8;
    int unknown8ec;
    int unknown8f0;
    int unknown8f4;
    int unknown8f8;
    int unknown8fc;
    int unknown900;
    int unknown904;
    int unknown908;
    int unknown90c;
    int unknown910;
    int unknown914;
    int unknown918;
    int unknown91c;
    int unknown920;
    int unknown924;
    int unknown928;
    int unknown92c;
    int unknown930;
    int unknown934;
    int unknown938;
    int unknown93c;
    int unknown940;
    int unknown944;
    int unknown948;
    int unknown94c;
    int unknown950;
    int unknown954;
    int unknown958;
    int unknown95c;
    int unknown960;
    int unknown964;
    int unknown968;
    int unknown96c;
    int unknown970;
    int unknown974;
    int unknown978;
    int unknown97c;
    int unknown980;
    int unknown984;
    int unknown988;
    int unknown98c;
    int unknown990;
    int unknown994;
    int unknown998;
    int unknown99c;
    int unknown9a0;
    int unknown9a4;
    int unknown9a8;
    int unknown9ac;
    int unknown9b0;
    int unknown9b4;
    int unknown9b8;
    int unknown9bc;
    int unknown9c0;
    int unknown9c4;
    int unknown9c8;
    int unknown9cc;
    int unknown9d0;
    int unknown9d4;
    int unknown9d8;
    int unknown9dc;
    int unknown9e0;
    int unknown9e4;
    int unknown9e8;
    int unknown9ec;
    int unknown9f0;
    int unknown9f4;
    int unknown9f8;
    int unknown9fc;
    int unknowna00;
    int unknowna04;
    int unknowna08;
    int unknowna0c;
    int unknowna10;
    int unknowna14;
    int unknowna18;
    int unknowna1c;
    int unknowna20;
    int unknowna24;
    int unknowna28;
    int unknowna2c;
    int unknowna30;
    int unknowna34;
    int unknowna38;
    int unknowna3c;
    int unknowna40;
    int unknowna44;
    int unknowna48;
    int unknowna4c;
    int unknowna50;
    int unknowna54;
    int unknowna58;
    int unknowna5c;
    int unknowna60;
    int unknowna64;
    int unknowna68;
    int unknowna6c;
    int unknowna70;
    int unknowna74;
    int unknowna78;
    int unknowna7c;
    int unknowna80;
    int unknowna84;
    int unknowna88;
    int unknowna8c;
    int unknowna90;
    int unknowna94;
    int unknowna98;
    int unknowna9c;
    int unknownaa0;
    int unknownaa4;
    int unknownaa8;
    int unknownaac;
    int unknownab0;
    int unknownab4;
    int unknownab8;
    int unknownabc;
    int unknownac0;
    int unknownac4;
    int unknownac8;
    int unknownacc;
    int unknownad0;
    int unknownad4;
    int unknownad8;
    int unknownadc;
    int unknownae0;
    int unknownae4;
    int unknownae8;
    int unknownaec;
    int unknownaf0;
    int unknownaf4;
    int unknownaf8;
    int unknownafc;
    int unknownb00;
    int unknownb04;
    int unknownb08;
    int unknownb0c;
    int unknownb10;
    PointerArray opponentHand;
    int unknownb24, unknownb28, unknownb2c, unknownb30;
    PointerArray hand;
    CaravanLane lanes[6];
    int unknownde4, unknownde8;
    CaravanTotal laneTotals[6];
    void UpdateHandStats(int);
    bool HasFlag_00740f10(unsigned int);
    int CompareToTwentyOneToTwentySix(int);
    int GetRowValue(int, int);
    int GetValueOfCardValueInTrack(int, int);
    int CaravanMenu_GetSumCardsB44WithSuit(int, int);
    bool CaravanMenu_IsValidCardPlacement(int, int, unsigned int, bool);
    CaravanDecision CaravanMenu_ProcessAI();
};
typedef char CaravanDecisionSize[(sizeof(CaravanDecision) == 28) ? 1 : -1];
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1405
typedef char CaravanArraySize[(sizeof(PointerArray) == 16) ? 1 : -1];
typedef char CaravanChoicesSize[(sizeof(ConstructCaravanPackageArray_Class) == 16) ? 1 : -1];
#endif
#line 1407
// @fnv 0x0074fdc0
// src: XBOX_RETAIL_PDB 0x0074fdc0
// pdb: CaravanMenu::ProcessAI | CaravanMenu.obj | retail, upstream name already matches, high
// pdb locals: pcg, aiPackage, highestpriority, highestindex, index, returnPackage, aiPackageList, i, cPackage, facecardindex, numcards, numcardindex, hicards, lowcards, ivalue, idistance, iTrack, total, iDeckCard, iRow, ival, faceValue, diff, iSize ...
CaravanDecision CaravanOwner::CaravanMenu_ProcessAI()
{
    unsigned int local_188Value2;
    unsigned int local_184Value1;
    int local_180Value40;
    int local_17cValue5;
    unsigned int local_178Value31;
    unsigned int local_174Value5;
    int local_170Value0;
    int local_16cValue10;
    int local_168Value13;
    int local_164Value11;
    unsigned int local_160Value33;
    int local_15cValue23;
    int local_158Value12;
    int local_154Value1;
    int local_150Value42;
    unsigned int local_14cValue41;
    int local_148Value2;
    int local_144Value42;
    int local_140Value41;
    int local_13cValue13;
    unsigned int local_138Value1;
    int local_134Value3;
    int local_130Value0;
    int local_12cValue4;
    int local_128Value10;
    int local_124Value5;
    int local_120Value1;
    int laneAdvantageValue23[3];
    int candidateScoreValue10;
    int removedAdvantageValue23;
    int local_108Value13;
    int local_104Value53;
    int laneLossValue16[6];
    unsigned int local_e8Value5;
    int local_e4Value13;
    int local_e0Value0;
    int local_dcValue4;
    unsigned int local_d8Value0;
    int local_d4Value39;
    int local_d0Value6;
    int local_ccValue0;
    int local_c8Value6;
    unsigned int local_c4Value23;
    int local_c0Value21;
    int local_bcValue3;
    int local_b8Value45;
    int local_b4Value16;
    unsigned int local_b0Value32;
    int local_acValue61;
    int local_a8Value19;
    unsigned int local_a4Value36;
    unsigned int local_a0Value29;
    int local_9cValue4;
    unsigned int local_98Value0;
    int local_94Value52;
    int local_90Value13;
    unsigned int local_8cValue1;
    unsigned int local_88Value23;
    int local_84Value8;
    unsigned int local_80Value12;
    int local_7cValue34;
    int local_78Value0;
    unsigned int local_74Value37;
    unsigned int local_70Value0;
    int local_6cValue34;
    unsigned int local_68Value14;
    CaravanDecision openingValue36;
    int local_48Value18;
    CaravanDecision* local_44Value6;
    CaravanDecision* currentValue29;
    int local_3cValue39;
    int local_38Value22;
    int local_34Value10;
    CaravanDecision selectedValue4;
    ConstructCaravanPackageArray_Class* choicesValue1;

    for (local_48Value18 = 0; local_48Value18 < 6; local_48Value18 = local_48Value18 + 1)
    {
        this->UpdateHandStats(local_48Value18);
    }

    if ((this->HasFlag_00740f10(0x800)))
    {
        openingValue36.SetFlags(4);
        if (mode < 1)
        {
            local_6cValue34 = 0;
            local_70Value0 = 0;
            local_68Value14 = 0;
            local_74Value37 = 0;
            for (; local_74Value37 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                 local_74Value37 = local_74Value37 + 1)
            {

                if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_74Value37))))
                         ->GetProcessInteger()) <= 10)
                {
                    local_6cValue34 = local_6cValue34 + 1;
                    local_68Value14 = local_74Value37;
                }
                else
                {
                    local_70Value0 = local_74Value37;
                }
            }

            if ((((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2()) - local_6cValue34 > 5)
            {
                openingValue36.SetFlags(6);
                openingValue36.SetObjectType(local_70Value0);
                return openingValue36;
            }
            {
                openingValue36.SetObjectType(local_68Value14);
                return openingValue36;
            }
        }
        else if (mode < 3)
        {
            local_7cValue34 = 0;
            local_78Value0 = 0;
            local_80Value12 = 0;
            for (; local_80Value12 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                 local_80Value12 = local_80Value12 + 1)
            {

                if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_80Value12))))
                         ->GetProcessInteger()) > 5 &&
                    (((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_80Value12))))
                         ->GetProcessInteger()) <= 10)
                {
                    local_7cValue34 = local_7cValue34 + 1;
                }
                else if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_80Value12))))
                              ->GetProcessInteger()) < 4)
                {
                    local_78Value0 = local_78Value0 + 1;
                }
            }

            if (5 < ((((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2()) - local_78Value0) - local_7cValue34)
            {
                local_84Value8 = 0;
                openingValue36.SetFlags(6);
                local_88Value23 = 0;
                for (; local_88Value23 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                     local_88Value23 = local_88Value23 + 1)
                {

                    if (10 < (((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_88Value23))))
                                  ->GetProcessInteger()))
                    {

                        if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_88Value23))))
                                 ->GetProcessInteger()) == 0xf)
                        {
                            openingValue36.SetObjectType(local_88Value23);
                            break;
                        }
                        if (local_84Value8 == 0)
                        {
                            openingValue36.SetObjectType(local_88Value23);

                            local_84Value8 =
                                ((CaravanCard*)(*(
                                     ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_88Value23))))
                                    ->GetProcessInteger();
                        }
                        else if (local_84Value8 == 0xc)
                        {
                            openingValue36.SetObjectType(local_88Value23);

                            local_84Value8 =
                                ((CaravanCard*)(*(
                                     ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_88Value23))))
                                    ->GetProcessInteger();
                        }
                        else if (local_84Value8 == 0xe)
                        {

                            if ((((CaravanCard*)(*(
                                      ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_88Value23))))
                                     ->GetProcessInteger()) != 0xc)
                            {
                                openingValue36.SetObjectType(local_88Value23);

                                local_84Value8 =
                                    ((CaravanCard*)(*(
                                         ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_88Value23))))
                                        ->GetProcessInteger();
                            }
                        }
                    }
                }
                return openingValue36;
            }
            local_8cValue1 = 0;
            for (; local_8cValue1 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                 local_8cValue1 = local_8cValue1 + 1)
            {
                if (local_7cValue34 > local_78Value0)
                {

                    if (5 < (((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_8cValue1))))
                                 ->GetProcessInteger()))
                    {

                        if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_8cValue1))))
                                 ->GetProcessInteger()) <= 10)
                        {
                            openingValue36.SetObjectType(local_8cValue1);
                            break;
                        }
                    }
                }
                else if (local_78Value0 != 0)
                {

                    if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_8cValue1))))
                             ->GetProcessInteger()) < 4)
                    {
                        openingValue36.SetObjectType(local_8cValue1);
                        break;
                    }
                }
            }
        }
        else
        {
            local_90Value13 = 0;
            local_98Value0 = 0;
            for (; local_98Value0 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                 local_98Value0 = local_98Value0 + 1)
            {

                if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_98Value0))))
                         ->GetProcessInteger()) <= 10)
                {
                    local_90Value13 = local_90Value13 + 1;
                }
            }

            if (5 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2()) - local_90Value13)
            {
                local_9cValue4 = 0;
                openingValue36.SetFlags(6);
                local_a0Value29 = 0;
                for (; local_a0Value29 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                     local_a0Value29 = local_a0Value29 + 1)
                {

                    if (10 < (((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_a0Value29))))
                                  ->GetProcessInteger()))
                    {

                        if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_a0Value29))))
                                 ->GetProcessInteger()) == 0xf)
                        {
                            openingValue36.SetObjectType(local_a0Value29);
                            break;
                        }
                        if (local_9cValue4 == 0)
                        {
                            openingValue36.SetObjectType(local_a0Value29);

                            local_9cValue4 =
                                ((CaravanCard*)(*(
                                     ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_a0Value29))))
                                    ->GetProcessInteger();
                        }
                        else if (local_9cValue4 == 0xc)
                        {
                            openingValue36.SetObjectType(local_a0Value29);

                            local_9cValue4 =
                                ((CaravanCard*)(*(
                                     ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_a0Value29))))
                                    ->GetProcessInteger();
                        }
                        else if (local_9cValue4 == 0xe)
                        {

                            if ((((CaravanCard*)(*(
                                      ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_a0Value29))))
                                     ->GetProcessInteger()) != 0xc)
                            {
                                openingValue36.SetObjectType(local_a0Value29);

                                local_9cValue4 =
                                    ((CaravanCard*)(*(
                                         ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_a0Value29))))
                                        ->GetProcessInteger();
                            }
                        }
                    }
                }
                return openingValue36;
            }

            local_94Value52 = ConvertFloatToInt(
                (((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(0))))->GetProcessInteger()) + -6);
            openingValue36.SetObjectType(0);
            local_a4Value36 = 0;
            for (; local_a4Value36 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                 local_a4Value36 = local_a4Value36 + 1)
            {

                if ((ConvertFloatToInt(
                        (((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_a4Value36))))
                             ->GetProcessInteger()) +
                        -6)) < local_94Value52)
                {
                    openingValue36.SetObjectType(local_a4Value36);

                    local_94Value52 = ConvertFloatToInt(
                        (((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_a4Value36))))
                             ->GetProcessInteger()) +
                        -6);
                }
            }
        }
        return openingValue36;
    }
    {
        choicesValue1 = new ConstructCaravanPackageArray_Class;
        currentValue29 = new CaravanDecision();
        for (local_a8Value19 = 3; local_a8Value19 < 6; local_a8Value19 = local_a8Value19 + 1)
        {
            currentValue29->QFrozenCamera(local_a8Value19);
            local_acValue61 = laneTotals[local_a8Value19].total;

            if ((this->CompareToTwentyOneToTwentySix(local_acValue61)) < 0)
            {
                local_b0Value32 = 0;
                for (; local_b0Value32 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                     local_b0Value32 = local_b0Value32 + 1)
                {
                    currentValue29->SetObjectType(local_b0Value32);

                    if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_b0Value32))))
                             ->GetProcessInteger()) > 10)
                    {

                        if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_b0Value32))))
                                 ->GetProcessInteger()) == 0xe)
                        {
                            local_b4Value16 = 0;
                            while ((local_b4Value16 < 7 &&
                                    ((((PointerArray*)((void*)((int)&lanes[local_a8Value19].rows[local_b4Value16])))
                                          ->GetFlags_0044ddc0_2()) != 0)))
                            {
                                currentValue29->SetOwnerQuest(local_b4Value16);

                                if ((((PointerArray*)((void*)((int)&lanes[local_a8Value19].rows[local_b4Value16])))
                                         ->GetFlags_0044ddc0_2()) > 3)
                                {
                                    local_b4Value16 = local_b4Value16 + 1;
                                    continue;
                                }

                                local_b8Value45 = this->GetRowValue(local_a8Value19, local_b4Value16) +
                                                  laneTotals[local_a8Value19].total;

                                if (((this->CompareToTwentyOneToTwentySix(local_b8Value45)) < 1) &&
                                    ((this->CaravanMenu_IsValidCardPlacement(local_a8Value19, local_b4Value16, local_b0Value32, true))))
                                {
                                    currentValue29->total = local_b8Value45;

                                    currentValue29->band = (this->CompareToTwentyOneToTwentySix(local_b8Value45));
                                    currentValue29->FORenderedTerminal_Construct_00984f60((mode == 2 ? -5 : 1) + local_b8Value45);
                                    currentValue29->SetFlags(0);
                                    ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                    currentValue29 = new CaravanDecision();
                                    currentValue29->SetOwnerQuest(local_b4Value16);
                                    currentValue29->SetObjectType(local_b0Value32);
                                    currentValue29->QFrozenCamera(local_a8Value19);
                                }
                                local_b4Value16 = local_b4Value16 + 1;
                            }
                        }
                    }
                    else
                    {
                        local_c0Value21 = 0;
                        while ((local_c0Value21 < 7 &&
                                ((((PointerArray*)((void*)((int)&lanes[local_a8Value19].rows[local_c0Value21])))
                                      ->GetFlags_0044ddc0_2()) != 0)))
                        {
                            local_c0Value21 = local_c0Value21 + 1;
                        }
                        currentValue29->SetOwnerQuest(local_c0Value21);
                        if (local_c0Value21 == 7)
                            continue;

                        local_bcValue3 =
                            ((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_b0Value32))))
                                ->GetProcessInteger() +
                            laneTotals[local_a8Value19].total;

                        if (((this->CompareToTwentyOneToTwentySix(local_bcValue3)) < 1) &&
                            ((this->CaravanMenu_IsValidCardPlacement(local_a8Value19, local_c0Value21, local_b0Value32, true))))
                        {
                            currentValue29->total = local_bcValue3;

                            currentValue29->band = (this->CompareToTwentyOneToTwentySix(local_bcValue3));
                            currentValue29->FORenderedTerminal_Construct_00984f60(local_bcValue3);
                            currentValue29->SetFlags(0);
                            ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                            currentValue29 = new CaravanDecision();
                            currentValue29->SetOwnerQuest(local_c0Value21);
                            currentValue29->SetObjectType(local_b0Value32);
                            currentValue29->QFrozenCamera(local_a8Value19);
                        }
                    }
                }
            }
            else
            {
                if ((this->CompareToTwentyOneToTwentySix(local_acValue61)) == 0)
                {
                    if ((local_acValue61 < laneTotals[(5 - local_a8Value19)].total) &&
                        (laneTotals[(5 - local_a8Value19)].total < 0x1b))
                    {
                        local_c4Value23 = 0;
                        for (; local_c4Value23 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                             local_c4Value23 = local_c4Value23 + 1)
                        {
                            currentValue29->SetObjectType(local_c4Value23);

                            local_c8Value6 =
                                ((CaravanCard*)(*(
                                     ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_c4Value23))))
                                    ->GetProcessInteger();
                            if (local_c8Value6 > 10)
                            {
                                local_ccValue0 = laneTotals[(5 - local_a8Value19)].total - local_acValue61;
                                if (local_c8Value6 == 0xc)
                                {
                                    for (local_d0Value6 = 0; local_d0Value6 < 7; local_d0Value6 = local_d0Value6 + 1)
                                    {
                                        currentValue29->SetOwnerQuest(local_d0Value6);
                                        local_d8Value0 =
                                            ((PointerArray*)((
                                                 void*)((int)&lanes[(5 - local_a8Value19)].rows[local_d0Value6])))
                                                ->GetFlags_0044ddc0_2();
                                        if (local_d8Value0 == 0)
                                            break;
                                        local_d4Value39 = this->GetRowValue(5 - local_a8Value19, local_d0Value6);
                                        if (local_d4Value39 > local_ccValue0)
                                        {
                                            local_dcValue4 =
                                                local_acValue61 -
                                                (laneTotals[(5 - local_a8Value19)].total - local_d4Value39);
                                            if (laneTotals[(5 - local_a8Value19)].total - local_d4Value39 > 21)
                                            {
                                                currentValue29->FORenderedTerminal_Construct_00984f60(100 - local_dcValue4);
                                            }
                                            else
                                            {
                                                currentValue29->FORenderedTerminal_Construct_00984f60(local_dcValue4 + 0x4b);
                                            }

                                            if ((this->CaravanMenu_IsValidCardPlacement(local_a8Value19, local_d0Value6, local_c4Value23,
                                                                    true)))
                                            {
                                                currentValue29->total = local_acValue61;

                                                currentValue29->band =
                                                    (this->CompareToTwentyOneToTwentySix(local_acValue61));
                                                currentValue29->SetFlags(7);
                                                ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                                currentValue29 = new CaravanDecision();
                                                currentValue29->SetOwnerQuest(local_d0Value6);
                                                currentValue29->SetObjectType(local_c4Value23);
                                                currentValue29->QFrozenCamera(local_a8Value19);
                                            }
                                        }
                                    }
                                }
                                else if ((mode >= 1) && (local_c8Value6 == 0xf))
                                {
                                    for (local_e0Value0 = 0; local_e0Value0 < 7; local_e0Value0 = local_e0Value0 + 1)
                                    {
                                        currentValue29->SetOwnerQuest(local_e0Value0);
                                        local_e8Value5 =
                                            ((PointerArray*)((
                                                 void*)((int)&lanes[local_a8Value19].rows[local_e0Value0])))
                                                ->GetFlags_0044ddc0_2();
                                        if (local_e8Value5 == 0)
                                            break;

                                        if (!((this->CaravanMenu_IsValidCardPlacement(local_a8Value19, local_e0Value0, local_c4Value23,
                                                                  true))))
                                            continue;

                                        local_e4Value13 =
                                            ((CaravanCard*)(*(
                                                 ((PointerArray*)((
                                                      void*)((int)&lanes[local_a8Value19].rows[local_e0Value0])))
                                                     ->BSSimpleArray_NiAVObject_1024_GetAt(0))))
                                                ->GetProcessInteger();
                                        if (local_e4Value13 == 1)
                                        {
                                            for (local_104Value53 = 0; local_104Value53 < 6;
                                                 local_104Value53 = local_104Value53 + 1)
                                            {

                                                laneLossValue16[local_104Value53] =
                                                    (this->GetValueOfCardValueInTrack(local_104Value53, local_e4Value13));
                                            }
                                        }
                                        else
                                        {
                                            for (local_108Value13 = 0; local_108Value13 < 6;
                                                 local_108Value13 = local_108Value13 + 1)
                                            {

                                                laneLossValue16[local_108Value13] = (this->CaravanMenu_GetSumCardsB44WithSuit(
                                                    local_108Value13,
                                                    (((CaravanCard*)(*(
                                                          ((PointerArray*)((void*)((int)&lanes[local_a8Value19]
                                                                                       .rows[local_e0Value0])))
                                                              ->BSSimpleArray_NiAVObject_1024_GetAt(0))))
                                                         ->GetProcessInteger())));
                                            }
                                        }
                                        laneLossValue16[local_a8Value19] =
                                            laneLossValue16[local_a8Value19] + local_e4Value13;
                                        if (mode < 3)
                                        {
                                            removedAdvantageValue23 = ((laneTotals[local_a8Value19].total -
                                                                        laneLossValue16[local_a8Value19]) -
                                                                       laneTotals[(5 - local_a8Value19)].total) -
                                                                      laneLossValue16[5 - local_a8Value19];
                                            if ((0 < removedAdvantageValue23) &&
                                                ((this->CaravanMenu_IsValidCardPlacement(local_a8Value19, local_e0Value0, local_c4Value23,
                                                                     true))))
                                            {
                                                currentValue29->FORenderedTerminal_Construct_00984f60(removedAdvantageValue23 + 0x32);
                                                currentValue29->SetFlags(3);
                                                ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                                currentValue29 = new CaravanDecision();
                                                currentValue29->SetOwnerQuest(local_e0Value0);
                                                currentValue29->SetObjectType(local_c4Value23);
                                                currentValue29->QFrozenCamera(local_a8Value19);
                                            }
                                        }
                                        else
                                        {
                                            for (local_120Value1 = 0; local_120Value1 < 3;
                                                 local_120Value1 = local_120Value1 + 1)
                                            {
                                                laneAdvantageValue23[local_120Value1] =
                                                    ((laneTotals[(local_120Value1 + 3)].total -
                                                      laneLossValue16[local_120Value1 + 3]) -
                                                     laneTotals[local_120Value1].total) -
                                                    laneLossValue16[local_120Value1];
                                            }
                                            candidateScoreValue10 = 0;
                                            if (0 < laneAdvantageValue23[5 - local_a8Value19])
                                            {
                                                candidateScoreValue10 = candidateScoreValue10 + 0x4b;
                                            }
                                            for (local_124Value5 = 0; local_124Value5 < 3;
                                                 local_124Value5 = local_124Value5 + 1)
                                            {
                                                if (((0x14 < laneTotals[(local_124Value5 + 3)].total) &&
                                                     (laneTotals[(local_124Value5 + 3)].total < 0x1b)) &&
                                                    (laneTotals[(local_124Value5 + 3)].total -
                                                         laneLossValue16[local_124Value5 + 3] <
                                                     0x15))
                                                {
                                                    candidateScoreValue10 =
                                                        candidateScoreValue10 -
                                                        (0x19 - (0x15 - (laneTotals[(local_124Value5 + 3)].total -
                                                                         laneLossValue16[local_124Value5 + 3])));
                                                }

                                                if ((this->CompareToTwentyOneToTwentySix(
                                                        laneTotals[(local_124Value5 + 3)].total)) >= 0)
                                                {
                                                    if ((laneTotals[(local_124Value5 + 3)].total < 0x1b) &&
                                                        (laneTotals[(local_124Value5 + 3)].total -
                                                             laneLossValue16[local_124Value5 + 3] <
                                                         0x15))
                                                    {
                                                        candidateScoreValue10 =
                                                            candidateScoreValue10 -
                                                            ((0x15 - laneTotals[(local_124Value5 + 3)].total) -
                                                             laneLossValue16[local_124Value5 + 3]);
                                                    }
                                                    if (((laneTotals[(local_124Value5 + 3)].total < 0x1b) &&
                                                         (laneAdvantageValue23[local_124Value5] < 0)) &&
                                                        ((this->CompareToTwentyOneToTwentySix(
                                                             laneTotals[local_124Value5].total -
                                                             laneLossValue16[local_124Value5])) == 0))
                                                    {
                                                        candidateScoreValue10 =
                                                            candidateScoreValue10 -
                                                            (laneAdvantageValue23[local_124Value5] + 0x19);
                                                    }

                                                    if ((0 < (this->CompareToTwentyOneToTwentySix(
                                                                 laneTotals[(local_124Value5 + 3)].total))) &&
                                                        ((this->CompareToTwentyOneToTwentySix(
                                                             laneTotals[(local_124Value5 + 3)].total -
                                                             laneLossValue16[local_124Value5 + 3])) <= 0))
                                                    {
                                                        candidateScoreValue10 =
                                                            (laneTotals[(local_124Value5 + 3)].total -
                                                             laneLossValue16[local_124Value5 + 3]) +
                                                            candidateScoreValue10;
                                                    }
                                                }

                                                if ((0 < (this->CompareToTwentyOneToTwentySix(
                                                             laneTotals[(local_124Value5 + 3)].total))) &&
                                                    (0 < laneLossValue16[local_124Value5 + 3]))
                                                {
                                                    local_128Value10 = laneTotals[(local_124Value5 + 3)].total -
                                                                       laneLossValue16[local_124Value5 + 3];
                                                    if ((this->CompareToTwentyOneToTwentySix(local_128Value10)) == 0)
                                                    {
                                                        candidateScoreValue10 =
                                                            candidateScoreValue10 + 0x19 + local_128Value10;
                                                    }
                                                    else
                                                    {

                                                        if ((this->CompareToTwentyOneToTwentySix(local_128Value10)) < 0)
                                                        {
                                                            candidateScoreValue10 =
                                                                candidateScoreValue10 + local_128Value10;
                                                        }
                                                        else
                                                        {
                                                            candidateScoreValue10 =
                                                                candidateScoreValue10 +
                                                                laneLossValue16[local_124Value5 + 3];
                                                        }
                                                    }
                                                }

                                                if (((this->CompareToTwentyOneToTwentySix(
                                                         laneTotals[local_124Value5].total)) == 0) &&
                                                    ((this->CompareToTwentyOneToTwentySix(
                                                         laneTotals[local_124Value5].total -
                                                         laneLossValue16[local_124Value5])) < 0))
                                                {
                                                    candidateScoreValue10 = (0x2e - laneTotals[local_124Value5].total) +
                                                                            laneLossValue16[local_124Value5] +
                                                                            candidateScoreValue10;
                                                }
                                                if ((0 < candidateScoreValue10) &&
                                                    ((this->CaravanMenu_IsValidCardPlacement(local_a8Value19, local_e0Value0,
                                                                         local_c4Value23, true))))
                                                {
                                                    currentValue29->FORenderedTerminal_Construct_00984f60(candidateScoreValue10);
                                                    currentValue29->SetFlags(3);
                                                    ((PointerArray*)(choicesValue1))
                                                        ->AddUninitialized((void**)&currentValue29);
                                                    currentValue29 = new CaravanDecision();
                                                    currentValue29->SetOwnerQuest(local_e0Value0);
                                                    currentValue29->SetObjectType(local_c4Value23);
                                                    currentValue29->QFrozenCamera(local_a8Value19);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            else
                            {
                                local_130Value0 = 0;
                                while ((local_130Value0 < 7 &&
                                        ((((PointerArray*)((void*)((int)&lanes[local_a8Value19].rows[local_130Value0])))
                                              ->GetFlags_0044ddc0_2()) != 0)))
                                {
                                    local_130Value0 = local_130Value0 + 1;
                                }
                                currentValue29->SetOwnerQuest(local_130Value0);
                                local_12cValue4 = local_c8Value6 + laneTotals[local_a8Value19].total;
                                if ((local_12cValue4 < 0x1b) &&
                                    (local_12cValue4 > laneTotals[(5 - local_a8Value19)].total))
                                {
                                    local_134Value3 = local_12cValue4 - laneTotals[(5 - local_a8Value19)].total;
                                    currentValue29->FORenderedTerminal_Construct_00984f60(100 - local_134Value3);
                                    currentValue29->SetFlags(0);
                                }
                                else if ((local_12cValue4 < 0x1b) &&
                                         (local_12cValue4 == laneTotals[(5 - local_a8Value19)].total))
                                {
                                    currentValue29->FORenderedTerminal_Construct_00984f60(0x32);
                                    currentValue29->SetFlags(0);
                                }
                                else if (local_12cValue4 < 0x1b)
                                {
                                    currentValue29->FORenderedTerminal_Construct_00984f60(0x19 - (0x1a - local_12cValue4));
                                    currentValue29->SetFlags(0);
                                }

                                if ((this->CaravanMenu_IsValidCardPlacement(local_a8Value19, local_130Value0, local_c4Value23, true)))
                                {
                                    currentValue29->total = local_12cValue4;

                                    currentValue29->band = (this->CompareToTwentyOneToTwentySix(local_12cValue4));
                                    ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                    currentValue29 = new CaravanDecision();
                                    currentValue29->SetOwnerQuest(local_130Value0);
                                    currentValue29->SetObjectType(local_c4Value23);
                                    currentValue29->QFrozenCamera(local_a8Value19);
                                }
                            }
                        }
                    }
                    else
                    {
                        for (local_138Value1 = 0;
                             local_138Value1 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                             local_138Value1 = local_138Value1 + 1)
                        {
                            currentValue29->SetObjectType(local_138Value1);

                            local_13cValue13 =
                                ((CaravanCard*)(*(
                                     ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_138Value1))))
                                    ->GetProcessInteger();
                            if (local_13cValue13 > 10)
                            {

                                if ((((CaravanCard*)(*(
                                          ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_138Value1))))
                                         ->GetProcessInteger()) == 0xe)
                                {
                                    for (local_140Value41 = 0; local_140Value41 < 7;
                                         local_140Value41 = local_140Value41 + 1)
                                    {
                                        currentValue29->SetOwnerQuest(local_140Value41);
                                        local_144Value42 = this->GetRowValue(local_a8Value19, local_140Value41);

                                        if (((this->CompareToTwentyOneToTwentySix(local_acValue61 +
                                                                                  local_144Value42 * 2)) < 1) &&
                                            ((this->CaravanMenu_IsValidCardPlacement(local_a8Value19, local_140Value41, local_138Value1,
                                                                 true))))
                                        {
                                            currentValue29->total = local_acValue61 + local_144Value42 * 2;

                                            currentValue29->band = (this->CompareToTwentyOneToTwentySix(
                                                local_acValue61 + local_144Value42 * 2));
                                            currentValue29->FORenderedTerminal_Construct_00984f60(local_acValue61 + local_144Value42 * 2);
                                            currentValue29->SetFlags(0);
                                            ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                            currentValue29 = new CaravanDecision();
                                            currentValue29->SetOwnerQuest(local_140Value41);
                                            currentValue29->SetObjectType(local_138Value1);
                                            currentValue29->QFrozenCamera(local_a8Value19);
                                        }
                                    }
                                }
                            }
                            else
                            {
                                local_148Value2 = 0;
                                while ((local_148Value2 < 7 &&
                                        ((((PointerArray*)((void*)((int)&lanes[local_a8Value19].rows[local_148Value2])))
                                              ->GetFlags_0044ddc0_2()) != 0)))
                                {
                                    local_148Value2 = local_148Value2 + 1;
                                }
                                currentValue29->SetOwnerQuest(local_148Value2);

                                if (!((this->CaravanMenu_IsValidCardPlacement(local_a8Value19, local_148Value2, local_138Value1, true))))
                                    continue;
                                if (((this->CompareToTwentyOneToTwentySix(local_13cValue13 +
                                                                          laneTotals[local_a8Value19].total)) < 1))
                                {
                                    currentValue29->total = local_13cValue13 + laneTotals[local_a8Value19].total;

                                    currentValue29->band = (this->CompareToTwentyOneToTwentySix(
                                        local_13cValue13 + laneTotals[local_a8Value19].total));
                                    currentValue29->FORenderedTerminal_Construct_00984f60(local_13cValue13 + laneTotals[local_a8Value19].total);
                                    currentValue29->SetFlags(0);
                                    ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                    currentValue29 = new CaravanDecision();
                                    currentValue29->SetOwnerQuest(local_148Value2);
                                    currentValue29->SetObjectType(local_138Value1);
                                    currentValue29->QFrozenCamera(local_a8Value19);
                                }
                            }
                        }
                    }
                }
                else
                {

                    if (0 < (this->CompareToTwentyOneToTwentySix(local_acValue61)))
                    {
                        for (local_14cValue41 = 0;
                             local_14cValue41 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                             local_14cValue41 = local_14cValue41 + 1)
                        {
                            currentValue29->SetObjectType(local_14cValue41);

                            local_150Value42 =
                                ((CaravanCard*)(*(
                                     ((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_14cValue41))))
                                    ->GetProcessInteger();
                            if ((10 < local_150Value42) && (local_150Value42 == 0xc))
                            {
                                for (local_154Value1 = 0; local_154Value1 < 7; local_154Value1 = local_154Value1 + 1)
                                {
                                    currentValue29->SetOwnerQuest(local_154Value1);
                                    local_158Value12 = this->GetRowValue(local_a8Value19, local_154Value1);
                                    if ((local_acValue61 - local_158Value12 < 0x1b) &&
                                        ((this->CaravanMenu_IsValidCardPlacement(local_a8Value19, local_154Value1, local_14cValue41,
                                                             true))))
                                    {
                                        currentValue29->total = local_acValue61 - local_158Value12;

                                        currentValue29->band =
                                            (this->CompareToTwentyOneToTwentySix(local_acValue61 - local_158Value12));
                                        currentValue29->FORenderedTerminal_Construct_00984f60(100 -
                                                                     ((0x1a - local_acValue61) + local_158Value12));
                                        currentValue29->SetFlags(2);
                                        ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                        currentValue29 = new CaravanDecision();
                                        currentValue29->SetOwnerQuest(local_154Value1);
                                        currentValue29->SetObjectType(local_14cValue41);
                                        currentValue29->QFrozenCamera(local_a8Value19);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (1)
        {
        }
        for (local_15cValue23 = 0; local_15cValue23 < 3; local_15cValue23++)
        {
            currentValue29->QFrozenCamera(local_15cValue23);
            for (local_160Value33 = 0; local_160Value33 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                 local_160Value33++)
            {

                currentValue29->SetObjectType(local_160Value33);
                if (10 < (((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_160Value33))))
                              ->GetProcessInteger()))
                {

                    local_164Value11 = 0;
                    while ((local_164Value11 < 7 &&
                            ((((PointerArray*)((void*)((int)&lanes[local_15cValue23].rows[local_164Value11])))
                                  ->GetFlags_0044ddc0_2()) != 0)))
                    {
                        currentValue29->SetOwnerQuest(local_164Value11);

                        if ((((PointerArray*)((void*)((int)&lanes[local_15cValue23].rows[local_164Value11])))
                                 ->GetFlags_0044ddc0_2()) > 3)
                        {
                            local_164Value11 = local_164Value11 + 1;
                            continue;
                        }

                        switch (
                            ((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_160Value33))))
                                ->GetProcessInteger())
                        {
                        case 12: {

                            local_168Value13 = laneTotals[local_15cValue23].total -
                                               (this->GetRowValue(local_15cValue23, local_164Value11));
                            if ((this->CompareToTwentyOneToTwentySix(laneTotals[local_15cValue23].total)) == 0)
                            {
                                currentValue29->FORenderedTerminal_Construct_00984f60((0x1a - local_168Value13) + 0x19);
                                currentValue29->SetFlags(7);
                                ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                currentValue29 = new CaravanDecision();
                                currentValue29->SetOwnerQuest(local_164Value11);
                                currentValue29->SetObjectType(local_160Value33);
                                currentValue29->QFrozenCamera(local_15cValue23);
                            }
                            else
                            {

                                if ((this->CompareToTwentyOneToTwentySix(laneTotals[local_15cValue23].total)) < 0)
                                {
                                    currentValue29->FORenderedTerminal_Construct_00984f60(0x1a - local_168Value13);
                                    currentValue29->SetFlags(7);
                                    ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                    currentValue29 = new CaravanDecision();
                                    currentValue29->SetOwnerQuest(local_164Value11);
                                    currentValue29->SetObjectType(local_160Value33);
                                    currentValue29->QFrozenCamera(local_15cValue23);
                                }
                            }

                            break;
                        }
                        case 14: {

                            local_16cValue10 = laneTotals[local_15cValue23].total +
                                               (this->GetRowValue(local_15cValue23, local_164Value11));
                            if ((this->CompareToTwentyOneToTwentySix(local_16cValue10)) == 1)
                            {
                                currentValue29->FORenderedTerminal_Construct_00984f60(local_16cValue10 + -1);
                                currentValue29->SetFlags(7);
                                ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                currentValue29 = new CaravanDecision();
                                currentValue29->SetOwnerQuest(local_164Value11);
                                currentValue29->SetObjectType(local_160Value33);
                                currentValue29->QFrozenCamera(local_15cValue23);
                            }

                            break;
                        }
                        case 13: {

                            if ((1 < local_164Value11) &&
                                ((((PointerArray*)((void*)((int)&lanes[local_15cValue23].rows[local_164Value11])))
                                      ->GetFlags_0044ddc0_2()) == 0))
                            {

                                local_170Value0 =
                                    (((CaravanCard*)(*(((PointerArray*)((void*)((int)&lanes[local_15cValue23]
                                                                                    .rows[(local_164Value11 + -1)])))
                                                           ->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0))))
                                         ->GetProcessInteger()) +
                                    (((CaravanCard*)(*(((PointerArray*)((void*)((int)&lanes[local_15cValue23]
                                                                                    .rows[(local_164Value11 + -2)])))
                                                           ->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0))))
                                         ->GetProcessInteger());
                                if (local_170Value0 < 8)
                                {

                                    if ((((CaravanCard*)(*(
                                              ((PointerArray*)((
                                                   void*)((int)&lanes[local_15cValue23].rows[(local_164Value11 + -1)])))
                                                  ->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0))))
                                             ->GetProcessInteger()) >
                                        (((CaravanCard*)(*(
                                              ((PointerArray*)((
                                                   void*)((int)&lanes[local_15cValue23].rows[(local_164Value11 + -2)])))
                                                  ->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0))))
                                             ->GetProcessInteger()))
                                    {
                                        currentValue29->SetOwnerQuest(local_164Value11 + -1);
                                        currentValue29->FORenderedTerminal_Construct_00984f60(0x23 - local_170Value0);
                                        currentValue29->SetFlags(1);
                                        ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                        currentValue29 = new CaravanDecision();
                                        currentValue29->SetOwnerQuest(local_164Value11);
                                        currentValue29->SetObjectType(local_160Value33);
                                        currentValue29->QFrozenCamera(local_15cValue23);
                                    }
                                }
                                else if (0x10 < local_170Value0)
                                {

                                    if ((((CaravanCard*)(*(
                                              ((PointerArray*)((
                                                   void*)((int)&lanes[local_15cValue23].rows[(local_164Value11 + -1)])))
                                                  ->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0))))
                                             ->GetProcessInteger()) <
                                        (((CaravanCard*)(*(
                                              ((PointerArray*)((
                                                   void*)((int)&lanes[local_15cValue23].rows[(local_164Value11 + -2)])))
                                                  ->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0))))
                                             ->GetProcessInteger()))
                                    {
                                        currentValue29->SetOwnerQuest(local_164Value11 + -1);
                                        currentValue29->FORenderedTerminal_Construct_00984f60(local_170Value0 + 0x19);
                                        currentValue29->SetFlags(1);
                                        ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                                        currentValue29 = new CaravanDecision();
                                        currentValue29->SetOwnerQuest(local_164Value11);
                                        currentValue29->SetObjectType(local_160Value33);
                                        currentValue29->QFrozenCamera(local_15cValue23);
                                    }
                                }
                            }

                            break;
                        }
                        }

                        local_164Value11 = local_164Value11 + 1;
                    }
                }
            }
        }
        if ((((PointerArray*)(choicesValue1))->GetFlags_0044ddc0_2()) == 0)
        {
            local_174Value5 = 0;
            for (local_178Value31 = 0; local_178Value31 < (((PointerArray*)((void*)((int)&hand)))->GetFlags_0044ddc0_2());
                 local_178Value31 = local_178Value31 + 1)
            {

                if ((((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_178Value31))))
                         ->GetProcessInteger()) >
                    (((CaravanCard*)(*(((PointerArray*)((void*)((int)&hand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_174Value5))))
                         ->GetProcessInteger()))
                {
                    local_174Value5 = local_178Value31;
                }
            }
            currentValue29->SetObjectType(local_174Value5);
            currentValue29->SetFlags(6);
            currentValue29->FORenderedTerminal_Construct_00984f60(local_174Value5);
            ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
            currentValue29 = new CaravanDecision();
            for (local_17cValue5 = 3; local_17cValue5 < 6; local_17cValue5 = local_17cValue5 + 1)
            {

                if ((this->CompareToTwentyOneToTwentySix(laneTotals[local_17cValue5].total)) != 0)
                {
                    currentValue29->QFrozenCamera(local_17cValue5);
                    currentValue29->SetFlags(5);
                    if (mode < 1)
                    {
                        currentValue29->FORenderedTerminal_Construct_00984f60(laneTotals[local_17cValue5].total + -0x1a);
                    }
                    else if (mode < 3)
                    {
                        currentValue29->FORenderedTerminal_Construct_00984f60(laneTotals[local_17cValue5].total * 2 + -0x34);
                    }
                    else if (mode >= 3)
                    {
                        local_180Value40 = 0;
                        for (local_184Value1 = 0;
                             local_184Value1 < (((PointerArray*)((void*)((int)&opponentHand)))->GetFlags_0044ddc0_2());
                             local_184Value1 = local_184Value1 + 1)
                        {

                            if ((((CaravanCard*)(*(
                                      ((PointerArray*)((void*)((int)&opponentHand)))->BSSimpleArray_NiAVObject_1024_GetAt(local_184Value1))))
                                     ->GetProcessInteger()) == 0xc)
                            {
                                local_180Value40 = local_180Value40 + 1;
                            }
                        }
                        currentValue29->FORenderedTerminal_Construct_00984f60((laneTotals[local_17cValue5].total * 2 - 0x34) -
                                                     local_180Value40 * 5);
                    }
                    ((PointerArray*)(choicesValue1))->AddUninitialized((void**)&currentValue29);
                    currentValue29 = new CaravanDecision();
                    currentValue29->QFrozenCamera(local_17cValue5);
                }
            }
        }
        ((PointerArray*)(choicesValue1))->BSSimpleArray_Sort(CompareCalendarDays);

        local_3cValue39 = ((CaravanDecision*)(*(((PointerArray*)(choicesValue1))->BSSimpleArray_NiAVObject_1024_GetAt(0))))->NiAVObject_GetParent();
        local_38Value22 = 0;
        for (local_188Value2 = 0; local_188Value2 < (((PointerArray*)(choicesValue1))->GetFlags_0044ddc0_2());
             local_188Value2 = local_188Value2 + 1)
        {

            if ((((CaravanDecision*)(*(((PointerArray*)(choicesValue1))->BSSimpleArray_NiAVObject_1024_GetAt(local_188Value2))))
                     ->NiAVObject_GetParent()) == local_3cValue39)
            {
                local_38Value22 = local_38Value22 + 1;
            }
            else
            {
                break;
            }
        }
        local_34Value10 = local_3cValue39;

        local_44Value6 = (CaravanDecision*)*(((PointerArray*)(choicesValue1))->BSSimpleArray_NiAVObject_1024_GetAt(0));
        selectedValue4 = *local_44Value6;
        local_44Value6 = 0;
        while (!(((PointerArray*)(choicesValue1))->NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty()))
        {

            currentValue29 = (CaravanDecision*)*(((PointerArray*)(choicesValue1))->BSSimpleArray_NavMeshInfo_const_1024_View());
            ((PointerArray*)(choicesValue1))->RemoveLastArrayElement();
            delete currentValue29;
        }
        delete choicesValue1;
        currentValue29 = 0;
        choicesValue1 = 0;
        return selectedValue4;
    }
}
