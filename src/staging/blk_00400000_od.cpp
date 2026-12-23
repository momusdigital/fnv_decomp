
// src/staging/blk_00400000_od.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#define FNV64_BSSIMPLELIST_DEFINED  // layout_support.h supplies BSSimpleList.
#include "../../include/BaseFormComponent.h"
#include "../../include/SL.h"
#include "../../include/TESBipedModelForm.h"
#include "../../include/TESBoundObject.h"
#include "../../include/TESForm.h"
#include "../../include/TESObject.h"
#include "../../include/TESEnchantableForm.h"
#include "../../include/BGSDehydrationStage.h"
#include "../../include/BSExtraData.h"
#include "../../include/BaseExtraList.h"
#include "../../include/EffectSetting.h"
#include "../../include/EffectItem.h"
#include "../../include/EffectItemList.h"
#include "../../include/RecursiveSpinLock.h"

extern int $SG3295;

struct FUN_00401280_Class
{
    int* __thiscall retn_empty_string();
};

// @fnv 0x00401280
// src: COMMUNITY 0x00401280
int* __thiscall FUN_00401280_Class::retn_empty_string()
{
    return &$SG3295;
}

struct TESFile_View4 // src: XBOX_DEBUG_PDB 0x824a0bd0 (old: FUN_00401660_Class)
{
    unsigned int __thiscall GetField25C();
};

// @fnv 0x00401660
unsigned int __thiscall TESFile_View4::GetField25C()
{
    return *(unsigned int*)((char*)this + 0x25c);
}

struct AlchemyItem_View15 // src: XBOX_DEBUG_PDB 0x824a4fa0 (old: FUN_004036b0_Class)
{
    unsigned int __thiscall TES_QPlaceableWaterCount();
};

// @fnv 0x004036b0
// src: XBOX_PDB 0x004036b0
unsigned int __thiscall AlchemyItem_View15::TES_QPlaceableWaterCount()
{
    return *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0xb8);
}

struct Dummy
{
    void SettingCollectionMap_Destructor();
};

struct FUN_00404b70 : Dummy
{
    void ForwardCall_00404b70();
};

// @fnv 0x00404b70
// src: GUESS 0x00404b70 (confidence: low)
// pdb: GameSettingCollection::~GameSettingCollection | EffectItem.obj | debug, object-file gap fill, medium
void FUN_00404b70::ForwardCall_00404b70()
{
    SettingCollectionMap_Destructor();
}

extern "C" void* SettingCollection_vftable; // src: EXE 0x01012188 (old: DAT_01012188)

struct SettingCollection_View4 // src: XBOX_DEBUG_PDB 0x824a7958 (old: Twin_008d0360)
{
    bool GetBooleanValue();
    void SettingCollection_Destructor();
};

// @fnv 0x00404c80
// src: XBOX_DEBUG_PDB 0x824a7958
// pdb: SettingCollection<Setting>::~SettingCollection<Setting> | EffectItem.obj | debug, object-file gap fill, medium
void SettingCollection_View4::SettingCollection_Destructor()
{
    *reinterpret_cast<void**>(this) = &SettingCollection_vftable;
    GetBooleanValue();
}

extern "C" void* __cdecl BSTCaseInsensitiveStringMap_vftable; // src: EXE 0x010121b4 (old: DAT_010121b4)

struct FUN_00405570_struct
{
    void* __thiscall InitFromGlobal(int, char);
};

struct FUN_00404d50_class
{
    void* __thiscall ConstructWithVTable(int a, char b);
};

// @fnv 0x00404d50
void* __thiscall FUN_00404d50_class::ConstructWithVTable(int aiArg, char acArg)
{
    ((FUN_00405570_struct*)this)->InitFromGlobal(aiArg, acArg);
    *(void**)this = &BSTCaseInsensitiveStringMap_vftable;
    return this;
}

struct NiTStringTemplateMap_View // src: XBOX_RETAIL_PDB 0x82265c38 (old: FUN_00405230_Class)
{
    void __thiscall NiTStringTemplateMap_Destructor();
    void __thiscall ForwardCall_00405230();
};

// @fnv 0x00405230
// src: GUESS 0x00405230 (confidence: low)
// pdb: NiTStringMap<Setting *>::~NiTStringMap<Setting *> | EffectItem.obj | debug, object-file run extension, low
void __thiscall NiTStringTemplateMap_View::ForwardCall_00405230()
{
    NiTStringTemplateMap_Destructor();
}

extern int NiTStringMap_vftable; // src: EXE 0x01012298 (old: DAT_01012298)
void __cdecl NiTStringTemplateMap_Constructor(int, char);

struct NiTStringTemplateMap_View2 // src: XBOX_DEBUG_PDB 0x824a8f50 (old: FUN_00405570_cls)
{
    void __thiscall NiTStringTemplateMap_Constructor(int, char);
    NiTStringTemplateMap_View2* __thiscall InitFromGlobal(int, char);
};

// Calls NiTStringTemplateMap_Constructor with the arguments, stores the address of NiTStringMap_vftable into this, and returns this.
// @fnv 0x00405570
// pdb: NiTStringMap<Setting *>::NiTStringMap<Setting *> | EffectItem.obj | debug, object-file run extension, low
// pdb params: uiHashSize, bCopy
NiTStringTemplateMap_View2* __thiscall NiTStringTemplateMap_View2::InitFromGlobal(int a, char b)
{
    NiTStringTemplateMap_Constructor(a, b);
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&NiTStringMap_vftable);
    return this;
}

extern "C" void __cdecl Init(int);
extern int NiTMap_vftable; // src: EXE 0x01012258 (old: DAT_01012258)

struct FUN_00405600_class
{
    void __thiscall Init(int);
    void* __thiscall NiTMap_char_const_Setting_NiTMap(int param_2);
};

// Calls Init with param_2, stores the address of NiTMap_vftable into this, and returns this.
// @fnv 0x00405600
// src: EXE 0x00405600
// pdb: NiTMap<char const *,Setting *>::NiTMap<char const *,Setting *> | EffectItem.obj | debug, object-file run extension, low
// pdb params: uiHashSize
void* __thiscall FUN_00405600_class::NiTMap_char_const_Setting_NiTMap(int param_2)
{
    Init(param_2);
    *(int*)this = (int)&NiTMap_vftable;
    return this;
}

// @fnv 0x00405e60
// src: XBOX_PDB 0x00405e60
// pdb: EffectSetting::IsDisabled | EffectItemList.obj | debug, upstream name already matches, high
void __fastcall EffectSetting_IsDisabled(EffectSetting* effect)
{
    effect->IsFlagSet(0x400000);
}

struct FUN_00407860_class
{
    void bhkCharacterControllerCinfo_SetGravity(float value);
};

// @fnv 0x00407860
// src: XBOX_PDB 0x00407860
void FUN_00407860_class::bhkCharacterControllerCinfo_SetGravity(float value)
{
    *(float*)((char*)this + 0x90) = value;
}

struct FUN_00407880_Class
{
    void Explosion_SetOuterRadius(float value);
};

// @fnv 0x00407880
// src: COMMUNITY 0x00407880
void FUN_00407880_Class::Explosion_SetOuterRadius(float value)
{
    *(float*)((char*)this + 0x94) = value;
}

extern "C" void* DAT_01183320;

// @fnv 0x00408a60
void* __cdecl GetEntryByIndex(int index)
{
    return *(void**)((char*)&DAT_01183320 + (index << 4));
}

struct FUN_00409130_Class
{
    int __thiscall EnchantmentItem_GetChunkID();
};

// @fnv 0x00409130
// src: COMMUNITY 0x00409130
int __thiscall FUN_00409130_Class::EnchantmentItem_GetChunkID()
{
    return 0x54494e45;
}

struct FUN_00409700_Class
{
    bool TESObjectBOOK_GetScroll();
};

// @fnv 0x00409700
// src: XBOX_PDB 0x00409700
bool FUN_00409700_Class::TESObjectBOOK_GetScroll()
{
    return (((const unsigned char*)this)[0xc0] & 1) ? true : false;
}

struct ContainerItemExtraFileData
{
    void Endian();
};

struct FUN_004098d0_class
{
    void EnchantmentItem_Endian_0();
};

// @fnv 0x004098d0
// src: COMMUNITY 0x004098d0
void FUN_004098d0_class::EnchantmentItem_Endian_0()
{
    ((ContainerItemExtraFileData*)((char*)this + 0x34))->Endian();
}

int __cdecl FinishScriptRunLock(void*);

struct Model_View3 // src: XBOX_DEBUG_PDB 0x824b44d8 (old: FUN_0040c130_Class)
{
    int Model_DecRefCount();
};

// @fnv 0x0040c130
// src: XBOX_PDB 0x0040c130
// pdb: Model::DecRefCount | MagicItem.obj | debug, upstream name already matches, high
int Model_View3::Model_DecRefCount()
{
    return FinishScriptRunLock((char*)this + 4);
}

// @fnv 0x0040ca10
int __cdecl GetMinusOne()
{
    int result = -1;
    return result;
}

// @fnv 0x0040ca30
int __cdecl GetSix()
{
    int v = 6;
    return v;
}

// @fnv 0x0040ebd0
// src: XBOX_PDB 0x0040ebd0
float BSMIN(float a, float b)
{
    float result;
    if (a < b)
        result = a;
    else
        result = b;
    return result;
}

struct ExtraDetachTime : BSExtraData // src: EXE 0x010142ac (old: FUN_0040f6b0)
{
    int* pBound;
    ExtraDetachTime();
};

// Initializes the extra-data base with type 0x0b and clears pBound.
// @fnv 0x0040f6b0
// src: XBOX_RETAIL_PDB 0x8226ea00
// pdb: ExtraDetachTime::ExtraDetachTime | ExtraDataCell.obj | debug, call graph, medium
ExtraDetachTime::ExtraDetachTime() : BSExtraData(0x0b)
{
    pBound = 0;
}

int __cdecl InitScriptRunLock(void*);

struct NiRefObject_View4 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: FUN_0040f6e0_class)
{
    int __thiscall NiRefObject_IncRefCount();
};

// @fnv 0x0040f6e0
// src: XBOX_PDB 0x0040f6e0
// pdb: NiRefObject::IncRefCount | ExtraDataCell.obj | debug, upstream name already matches, high
// pdb locals: pmessage
int __thiscall NiRefObject_View4::NiRefObject_IncRefCount()
{
    return InitScriptRunLock((char*)this + 4);
}

struct FUN_00413ff0_class
{
    float f;
    FUN_00413ff0_class* SetFromFloat(const float* p);
};

// @fnv 0x00413ff0
FUN_00413ff0_class* FUN_00413ff0_class::SetFromFloat(const float* apValue)
{
    f = *apValue;
    return this;
}

struct FUN_004181c0_class
{
    void __thiscall SetIndexedValue(int index, int value);
};

// @fnv 0x004181c0
void __thiscall FUN_004181c0_class::SetIndexedValue(int index, int value)
{
    *(int*)((char*)this + 0xec + index * 4) = value;
}

// @fnv 0x00418200
// src: COMMUNITY 0x00418200
// pdb: ExtraDataList::GetAnimSave | ExtraDataList.obj | debug, upstream name already matches, high
// pdb locals: pExtra
BSExtraData* __fastcall ExtraDataList_GetAnimSave(BaseExtraList* extras)
{
    BSExtraData* result = extras->GetExtraData(0x2d);
    return result;
}

// @fnv 0x0041af30
// src: COMMUNITY 0x0041af30
// pdb: ExtraDataList::RemovePoison | ExtraDataList.obj | debug, upstream name already matches, high
void __fastcall ExtraDataList_RemovePoison(BaseExtraList* extras)
{
    extras->RemoveExtra(static_cast<unsigned char>(0x3f));
}

struct GlobalObject_0040c150
{
    ~GlobalObject_0040c150();
    GlobalObject_0040c150* __thiscall SettingT_ScalarDeletingDestructor(unsigned int flags);
};
// Runs the destructor and, when flags has bit 0 set, frees the object with operator delete; returns this.
// @fnv 0x004049d0
// src: XBOX_RETAIL_PDB 0x82266978
// pdb: SettingT<GameSettingCollection>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
GlobalObject_0040c150* __thiscall GlobalObject_0040c150::SettingT_ScalarDeletingDestructor(unsigned int flags)
{
    GlobalObject_0040c150::~GlobalObject_0040c150();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct BSTCaseInsensitiveStringMap_View // src: XBOX_RETAIL_PDB 0x822662f8 (old: FUN_00404da0_class)
{
    void __thiscall FUN_00404da0();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00405200
// src: XBOX_RETAIL_PDB 0x822662f8
// pdb: BSTCaseInsensitiveStringMap<Setting *>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* __thiscall BSTCaseInsensitiveStringMap_View::ScalarDeletingDestructor(unsigned int flags)
{
    FUN_00404da0();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);

struct NiTMapBase_View14 // src: XBOX_DEBUG_PDB 0x824a8548 (old: FUN_00405370_Class)
{
    void __thiscall NiTMapBase_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMapBase_View94, frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x004053a0
// src: XBOX_RETAIL_PDB 0x82265ce8
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View14::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl operator delete(void*);
void NiTMap_Destructor();
struct NiTMap_View10 // src: XBOX_DEBUG_PDB 0x824a8508 (old: FUN_004053d0_class)
{
    void NiTMap_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004053d0
// src: XBOX_RETAIL_PDB 0x82265d58
// pdb: NiTMap<char const *,Setting *>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* NiTMap_View10::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

// Calls the BSExtraData destructor and, when flags has bit 0 set, frees this; returns this.
// @fnv 0x0040ecd0
// src: XBOX_DEBUG_PDB 0x824b86d8
// pdb: BSExtraData::`scalar deleting destructor' | ExtraDataCell.obj | debug, vtable slot, medium
void* BSExtraData::FUN_0040ecd0(unsigned int flags)
{
    BSExtraData::~BSExtraData();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct FUN_00401270_Class
{
    bool __thiscall TESForm_ActivateRef(int, int, int, int, int);
};
// @fnv 0x00401270
// src: COMMUNITY 0x00401270
bool __thiscall FUN_00401270_Class::TESForm_ActivateRef(int a, int b, int c, int d, int e)
{
    return 0;
}

struct FUN_00401290_Class
{
    char __thiscall retn1_(int);
};
// @fnv 0x00401290
// src: COMMUNITY 0x00401290
char __thiscall FUN_00401290_Class::retn1_(int)
{
    return 1;
}

struct Base5a
{
    virtual ~Base5a();
};
struct BGSHungerStage_View : Base5a // src: EXE 0x010115b4 (old: FUN_00401ac0)
{
    void ClearData();
    ~BGSHungerStage_View();
};
// @fnv 0x00401ac0
// src: XBOX_DEBUG_PDB 0x824a1a88
// pdb: BGSHungerStage::~BGSHungerStage | BGSHunger.obj | debug, object-file gap fill, medium
BGSHungerStage_View::~BGSHungerStage_View()
{
    ClearData();
}

extern int _gHungerStageCount;
extern int* _gHungerStages;
// Returns the hunger stage value at index if index is within _gHungerStageCount, otherwise 0.
// @fnv 0x004020b0
// pdb: BGSSleepDeprevationStageData::Endian | BGSSleepDeprevation.obj | debug, object-file run extension, low
int GetHungerStage(unsigned int index)
{
    return index >= 0 && index < _gHungerStageCount ? _gHungerStages[index] : 0;
}

extern int _DAT_011c31b0;
extern void* _DAT_011c31b4;
// Returns the element at index from the array at _DAT_011c31b4 if index is within the count _DAT_011c31b0, otherwise returns null.
// @fnv 0x004027e0
// src: GUESS 0x004027e0 (confidence: medium)
void* __cdecl Object_GetGlobalArrayElement(unsigned int index)
{
    return index >= 0 && index < (unsigned int)_DAT_011c31b0 ? ((void**)_DAT_011c31b4)[index] : 0;
}

struct AlchemyItem_View7 // src: XBOX_DEBUG_PDB 0x824a3ea8 (old: FUN_00402a20_class)
{
    void __thiscall AlchemyItem_SetFlag(unsigned int flags, bool set);
};

// Sets or clears the given flag bits in the byte at offset 0xbc of this object.
// @fnv 0x00402a20
// src: COMMUNITY 0x00402a20
void __thiscall AlchemyItem_View7::AlchemyItem_SetFlag(unsigned int flags, bool set)
{
    set ? ((unsigned char*)(this))[0xbc] |= flags : ((unsigned char*)(this))[0xbc] &= ~flags;
}

// If the 16-byte slot at index param_1 has a zero second field, stores param_2 there and returns true; otherwise returns false.
// @fnv 0x00403a70
bool __cdecl SetSlotValueIfEmpty(int aiIndex, int aiValue)
{
    bool b = 0;
    if (*(int*)((char*)&DAT_01183320 + aiIndex * 16 + 4) == 0)
    {
        *(int*)((char*)&DAT_01183320 + aiIndex * 16 + 4) = aiValue;
        b = 1;
    }
    return b;
}

void __cdecl _Deallocate(void*);
struct NiTStringMap_View5 // src: XBOX_DEBUG_PDB 0x824a8f08 (old: FUN_004055a0_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00405230 on this, frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x004055a0
// src: XBOX_DEBUG_PDB 0x824a8f08
// pdb: NiTStringMap<Setting *>::`scalar deleting destructor' | EffectItem.obj | debug, vtable slot, medium
void* __thiscall NiTStringMap_View5::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTStringTemplateMap_View*)this)->ForwardCall_00405230();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int NiTStringTemplateMap_vftable; // src: EXE 0x01012238 (old: DAT_01012238)
struct NiTStringTemplateMap_View8 : public FUN_00405600_class // src: XBOX_DEBUG_PDB 0x824a8f50 (old: FUN_004055d0)
{
    NiTStringTemplateMap_View8(int, char);
};
// Calls the base constructor with a, installs the vtable from NiTStringTemplateMap_vftable, and stores b at offset 0x10.
// @fnv 0x004055d0
// src: XBOX_DEBUG_PDB 0x824a8f50
// pdb: NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *>::NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *> | EffectItem.obj | debug, object-file run extension, low
// pdb params: uiHashSize, bCopy
NiTStringTemplateMap_View8::NiTStringTemplateMap_View8(int a, char b)
{
    NiTMap_char_const_Setting_NiTMap(a);
    *(int**)this = &NiTStringTemplateMap_vftable;
    *(char*)((char*)this + 0x10) = b;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
extern "C" void* NiTMapBase_vftable; // src: EXE 0x01012278 (old: DAT_01012278)
struct FUN_00405630_s
{
    void* vtbl;
    int count;
    void* data;
    int pad;
    FUN_00405630_s* __thiscall Init(int count);
};
// Sets the vtable, stores count, allocates count*4 zeroed bytes into data and returns this.
// @fnv 0x00405630
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>::NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *> | EffectItem.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
FUN_00405630_s* __thiscall FUN_00405630_s::Init(int count)
{
    vtbl = &NiTMapBase_vftable;
    this->count = count;
    pad = 0;
    unsigned int size = this->count << 2;
    data = NiMalloc(size);
    memset(data, 0, this->count << 2);
    return this;
}

// @fnv 0x004056a0
// pdb: EffectItemList::EffectItemList | EffectItemList.obj | debug, upstream name already matches, high
EffectItemList::EffectItemList()
{
    m_iEffectCount = 0;
}

namespace fnv_00406db0 {
struct StatsMenu_StatusDataList_View4 // src: XBOX_DEBUG_PDB 0x824ab7c0 (old: FUN_00406db0)
{
    const char* f0;
    SL f4;
    StatsMenu_StatusDataList_View4();
};
// Initializes the object's f0 pointer to the string literal "@n@".
// @fnv 0x00406db0
// src: XBOX_DEBUG_PDB 0x824ab7c0
// pdb: StatsMenu::StatusDataList::StatusDataList | EffectItemList.obj | debug, call graph (shared callers), high
StatsMenu_StatusDataList_View4::StatsMenu_StatusDataList_View4()
{
    f0 = "@n@";
}
}  // namespace fnv_00406db0

struct Flt
{
    operator unsigned int();
};
struct TESModel_View6 // src: XBOX_RETAIL_PDB 0x822d0070 (old: FUN_00408da0_Class)
{
    int* __thiscall TESModel_GetModel();
};
// Returns the unsigned int conversion of the Flt at offset 4, or a pointer to $SG3295 when that conversion is zero.
// @fnv 0x00408da0
// src: XBOX_PDB 0x00408da0
// pdb: TESModel::GetModel | TESModel.obj | retail, upstream name already matches, high
// pdb params: apObj
// pdb locals: pmodel
int* __thiscall TESModel_View6::TESModel_GetModel()
{
    return ((Flt*)((char*)this + 4))->operator unsigned int() ? (int*)((Flt*)((char*)this + 4))->operator unsigned int()
                                                              : (int*)&$SG3295;
}

struct Inner0040e230
{
    void __thiscall SpellItem_SetFlag(int, bool);
};
struct EnchantmentItem_View5 // src: XBOX_DEBUG_PDB 0x824afd00 (old: Outer00409100)
{
    void __thiscall EnchantmentItem_SetAutoCalc(bool);
};
// Calls FUN_0040e230 on the inner object at this-0x18 with 1 and the inverse of b.
// @fnv 0x00409100
// src: COMMUNITY 0x00409100
// pdb: EnchantmentItem::SetAutoCalc | EnchantmentItem.obj | debug, upstream name already matches, high
// pdb params: abValue
void __thiscall EnchantmentItem_View5::EnchantmentItem_SetAutoCalc(bool abValue)
{
    ((Inner0040e230*)((char*)this - 0x18))->SpellItem_SetFlag(1, !abValue);
}

struct TESSound;
extern TESSound* DAT_011c3538;
extern TESSound* DAT_011c353c;
extern TESSound* DAT_011c3540;
extern TESSound* DAT_011c3544;
extern TESSound* DAT_011c3548;
extern TESSound* DAT_011c354c;
// Returns one of six global TESSound pointers selected by a, or null for any other value.
// @fnv 0x0040dee0
TESSound* __cdecl GetSoundByIndex(int aiIndex)
{
    switch (aiIndex)
    {
    case 0:
        return DAT_011c3538;
    case 1:
        return DAT_011c353c;
    case 2:
        return DAT_011c3540;
    case 3:
        return DAT_011c3544;
    case 4:
        return DAT_011c3548;
    case 5:
        return DAT_011c354c;
    default:
        return 0;
    }
}

struct Setting_View60 // src: EXE 0x01012120 (old: SettingBase_01012120)
{
    float _04;
    const char* _08;
    virtual ~Setting_View60();
    Setting_View60* __thiscall InitializeFloatSetting(const char* a, float b);
};
extern int Setting_vftable; // src: EXE 0x01012120 (old: vftable_SettingBase_01012120)
// Sets the vtable pointer, stores the string in _08 and the float in _04, then returns this.
// @fnv 0x0040e130
// src: GUESS 0x0040e130 (confidence: medium)
// pdb: SpellItem::`scalar deleting destructor' | SpellItem.obj | retail, object-file run extension, low
Setting_View60* __thiscall Setting_View60::InitializeFloatSetting(const char* a, float afValue)
{
    *(void**)this = (void*)&Setting_vftable;
    _08 = a;
    _04 = afValue;
    return this;
}

struct FUN_0040e230_Class
{
    unsigned char bFlags;
    void __thiscall SpellItem_SetFlag(unsigned int flags, bool set);
};

// Sets or clears the given flag bits in the byte at offset 0x40 of this object.
// @fnv 0x0040e230
// src: COMMUNITY 0x0040e230
void __thiscall FUN_0040e230_Class::SpellItem_SetFlag(unsigned int flags, bool set)
{
    set ? ((unsigned char*)this)[0x40] |= flags : ((unsigned char*)this)[0x40] &= ~flags;
}

int __fastcall _FNV_GetFormType(void*);
struct Holder0040e9f0
{
    void* form;
    void* val;
    void* __thiscall GetValueIfFormType42();
};
// Returns val when form is set and _FNV_GetFormType(form) equals 0x2a, otherwise returns 0.
// @fnv 0x0040e9f0
void* __thiscall Holder0040e9f0::GetValueIfFormType42()
{
    if (form)
    {
        if (_FNV_GetFormType(form) == 0x2a)
            return val;
    }
    return 0;
}

// Exe 0x0040fba0: unit-local Interface view; declarations and layout are preserved.
struct BlkInterfaceView
{
    static void __cdecl PrintDebugMessage();
};
// @fnv 0x0040fba0
// src: XBOX_PDB 0x0040fba0
// pdb: BSSpinLock::Unlock | ExtraDataList.obj | debug, upstream name already matches, high
void __thiscall RecursiveSpinLock::BSSpinLock_Unlock()
{
    BlkInterfaceView::PrintDebugMessage();
    --m_uiRecursionCount;
    if (m_uiRecursionCount == 0)
        m_uiOwningThreadID = 0;
}

struct FUN_00413f60_Data
{
    int v[9];
};
struct FUN_00413f60_Holder
{
    char pad[0x1C];
    FUN_00413f60_Data data;
    FUN_00413f60_Data* __thiscall CopyData(FUN_00413f60_Data* dst);
};
// Copies the holder's data into dst and returns dst.
// @fnv 0x00413f60
FUN_00413f60_Data* __thiscall FUN_00413f60_Holder::CopyData(FUN_00413f60_Data* pDest)
{
    *pDest = data;
    return pDest;
}

template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned char*, EndianSizeTag<0>);
void __cdecl BSEndian(unsigned char*, EndianSizeTag<10>);
struct CHUNK_View // src: XBOX_DEBUG_PDB 0x8256e760 (old: FUN_004141e0_class)
{
    void __thiscall CHUNK_Endian();
};
// @fnv 0x004141e0
// src: XBOX_PDB 0x004141e0
// pdb: CHUNK::Endian | TESFile.obj | debug, upstream name already matches, high
void __thiscall CHUNK_View::CHUNK_Endian()
{
    BSEndian((unsigned char*)this, EndianSizeTag<0>());
    BSEndian((unsigned char*)this + 4, EndianSizeTag<10>());
}

struct ExtraPatrolRefData_View2 : BSExtraData // src: EXE 0x010151c0 (old: FUN_0041fcd0)
{
    ExtraPatrolRefData_View2();
};
// @fnv 0x0041fcd0
// src: XBOX_DEBUG_PDB 0x824cddf0
// pdb: ExtraPatrolRefData::ExtraPatrolRefData | ExtraDataList.obj | debug, object-file run extension, low
ExtraPatrolRefData_View2::ExtraPatrolRefData_View2() : BSExtraData(0x6f)
{
}

// The shared stage class does not yet declare this out-of-line data accessor.
DehydrationStageData* __fastcall GetDehydrationStageData(BGSDehydrationStage* stage);

extern int _DAT_011c3180;
extern BGSDehydrationStage** _DAT_011c3184;

// Inserts apNewStage into the global stage array ordered by header value, reallocating the array and updating the global count and pointer.
// @fnv 0x004016a0
// src: XBOX_PDB 0x004016a0
// pdb: BGSDehydrationStage::AddStage | BGSDehydration.obj | retail, upstream name already matches, high
// pdb params: apNewStage
// pdb locals: cnewStagesCount, inewStageCounter, binserted, pnewStages, i
void BGSDehydrationStage_AddStage(BGSDehydrationStage* apNewStage)
{
    unsigned char newCount;
    BGSDehydrationStage** newStages5;
    unsigned int destinationVal;
    bool insertedB;
    unsigned int index;
    BGSDehydrationStage** oldStages;

    newCount = (unsigned char)(_DAT_011c3180 + 1);
    newStages5 = BGSDehydrationStage::AllocateStageArray(newCount);
    destinationVal = 0;
    insertedB = false;

    for (index = 0; index < (unsigned int)_DAT_011c3180; ++index)
    {
        if (GetDehydrationStageData(apNewStage)->m_uiStageIndex > GetDehydrationStageData(_DAT_011c3184[index])->m_uiStageIndex && !insertedB)
        {
            newStages5[destinationVal] = apNewStage;
            ++destinationVal;
            insertedB = true;
        }

        newStages5[destinationVal] = _DAT_011c3184[index];
        ++destinationVal;
    }

    if (!insertedB)
    {
        newStages5[destinationVal] = apNewStage;
        ++destinationVal;
    }

    oldStages = _DAT_011c3184;
    _Deallocate(oldStages);
    _DAT_011c3180 = newCount;
    _DAT_011c3184 = newStages5;
}

struct ListX
{
    int m1;
    ~ListX();
};
struct EffectItemList_View3 // src: XBOX_DEBUG_PDB 0x824b1868 (old: FUN_0040a1c0_Class)
{
    int m0;
    ListX m1;
    ~EffectItemList_View3();
};
// @fnv 0x0040a1c0
// src: XBOX_DEBUG_PDB 0x824b1868
// pdb: EffectItemList::~EffectItemList | MagicItem.obj | debug, call graph, medium
EffectItemList_View3::~EffectItemList_View3()
{}

namespace fnv_00411ea0 {
int ExtraSpecialRenderFlags_vftable;
struct ExtraSpecialRenderFlags_View3 : BSExtraData // src: XBOX_DEBUG_PDB 0x824bccd0 (old: FUN_00411ea0)
{
    ~ExtraSpecialRenderFlags_View3();
};
// @fnv 0x00411ea0
// src: XBOX_DEBUG_PDB 0x824bccd0
// pdb: ExtraSpecialRenderFlags::~ExtraSpecialRenderFlags | ExtraDataList.obj | debug, object-file gap fill, medium
ExtraSpecialRenderFlags_View3::~ExtraSpecialRenderFlags_View3()
{}
}  // namespace fnv_00411ea0

// @fnv 0x0041af50
// src: COMMUNITY 0x0041af50
// pdb: ExtraDataList::RemoveScript | ExtraDataList.obj | debug, upstream name already matches, high
void __fastcall ExtraDataList_RemoveScript(BaseExtraList* extras)
{
    extras->RemoveExtra(static_cast<unsigned char>(0xd));
}

// FUN_00408b50 : a one-line function - globalvalue
extern int pUsageMonitorEffectSetting; // src: XBOX_RETAIL_PDB 0x83063898 (old: g_value_00408b50)
// @fnv 0x00408b50
// src: XBOX_PDB 0x00408b50
int EffectSettingCollection_GetUsageMonitorEffectSetting()
{
    return pUsageMonitorEffectSetting;
}

// @fnv 0x0040df90
// src: XBOX_PDB 0x0040df90
int __cdecl MagicSystem_CheckEffectFlares()
{
    return 0;
}

extern int NiTStringTemplateMap_vftable; // src: EXE 0x01012238 (old: DAT_01012238)
void __cdecl _NiFree_2(void* p);

struct C405250Node
{
    C405250Node* next;
    void* payload;
};
struct NiTMap_View113 // src: XBOX_DEBUG_PDB 0x824a8508 (old: FUN_00405310)
{
    virtual ~NiTMap_View113();
};
struct NiTStringTemplateMap_View7 : public NiTMap_View113 // src: XBOX_RETAIL_PDB 0x82265c38 (old: FUN_00405250)
{
    unsigned int count;
    C405250Node** buckets;
    int reserved;
    unsigned char ownsData;
    virtual ~NiTStringTemplateMap_View7();
};
// @fnv 0x00405250
// src: XBOX_RETAIL_PDB 0x82265c38
// pdb: NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *>::~NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *> | EffectItem.obj | debug, object-file run extension, low
// pdb locals: i, pkItem, pkSave
NiTStringTemplateMap_View7::~NiTStringTemplateMap_View7()
{
    if (ownsData)
    {
        for (unsigned int uiIndex = 0; uiIndex < count; ++uiIndex)
        {
            C405250Node* node = buckets[uiIndex];
            while (node != 0)
            {
                C405250Node* current = node;
                node = node->next;
                _NiFree_2(current->payload);
            }
        }
    }
}

// The shared list lacks this filtered magnitude/duration total (0x00405c00).
struct EffectListMagnitudeQuery : EffectItemList
{
    float EffectItemList_GetEffectScore(int iArchetype, int m_eRange, int m_eAssociatedActorValue);
};

// @fnv 0x00405c00
// src: XBOX_RETAIL_PDB 0x82266bb0
float EffectListMagnitudeQuery::EffectItemList_GetEffectScore(int iArchetype, int m_eRange, int m_eAssociatedActorValue)
{
    float fTotal = 0.0f;
    EffectListMagnitudeQuery* pkList = this;
    while (pkList)
    {
        EffectItem* pkItem = pkList->GetItem();
        if (pkItem)
        {
            EffectSetting* pkSetting = pkItem->GetEffectSetting();
            if (pkSetting->GetArchetype() == iArchetype &&
                (m_eAssociatedActorValue == 0x4D || !pkSetting->HasFlag2() || pkSetting->GetAssociatedActorValue() == m_eAssociatedActorValue) &&
                (m_eRange == 3 || pkItem->GetRange() == m_eRange))
            {
                float m_fElapsedTime =
                    pkItem->GetMagnitude() * (pkItem->GetDuration() > 0 ? pkItem->GetDuration() : 1);
                if (!pkSetting->EffectSetting_IsFlagSet(4))
                    fTotal += m_fElapsedTime;
                else
                    fTotal -= m_fElapsedTime;
            }
        }
        pkList = static_cast<EffectListMagnitudeQuery*>(pkList->GetNext());
    }
    return fTotal;
}


// local form of BSSimpleList: 0x004010b0 needs an explicit ctor call without implicit destructor EH states (shared form: 120 bytes, exe: 116).
class FormListConstruction_004010b0
{
  public:
    TESForm* m_item;
    FormListConstruction_004010b0* m_pkNext;

    void FUN_004019f0();
};

class TESForm_View // src: XBOX_RETAIL_PDB 0x822cdf20 (old: FUN_00483370)
{
  public:
    TESForm_View();
    virtual ~TESForm_View();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

class BGSDehydrationStage_View : public TESForm_View // src: EXE 0x0101144c (old: FUN_004010b0)
{
  public:
    BGSDehydrationStage_View();
    virtual ~BGSDehydrationStage_View();

    void BGSHungerStage_InitializeData();

    FormListConstruction_004010b0 m_kList;
};

// Constructor that initializes m_kList, sets the form type to ENUM_FORM_ID_DEHY_ID, and calls BGSHungerStage_InitializeData.
// @fnv 0x004010b0
// src: XBOX_RETAIL_PDB 0x82263368
// pdb: BGSDehydrationStage::BGSDehydrationStage | BGSDehydration.obj | retail, call graph, high
BGSDehydrationStage_View::BGSDehydrationStage_View()
{
    m_kList.FUN_004019f0();
    reinterpret_cast<TESForm*>(this)->SetFormType(ENUM_FORM_ID_DEHY_ID);
    BGSHungerStage_InitializeData();
}

template <class T> class SettingCollection
{
  public:
    virtual ~SettingCollection();
    char path[260];
    void* handle;
};
struct SettingMapNode;
// Representative of the native case-insensitive setting pointer map.
class SettingPointerMap
{
  public:
    virtual ~SettingPointerMap();
    unsigned int hashSize;
    SettingMapNode** hashTable;
    unsigned int count;
    void RemoveAll();
};
// Native SettingCollectionMap<Setting> destructor.
class SettingCollectionMap_View5 : public SettingCollection<Setting> // src: XBOX_DEBUG_PDB 0x824a7908 (old: FUN_00404c00)
{
  public:
    SettingPointerMap settings;
    virtual ~SettingCollectionMap_View5();
};
// Destructor that calls RemoveAll on the settings map.
// @fnv 0x00404c00
// src: XBOX_DEBUG_PDB 0x824a7908
// pdb: SettingCollectionMap<Setting>::~SettingCollectionMap<Setting> | EffectItem.obj | debug, object-file gap fill, medium
SettingCollectionMap_View5::~SettingCollectionMap_View5()
{
    settings.RemoveAll();
}

namespace fnv_00405310 {
void __fastcall DeleteAllEntries(void* pkMap);

class NiTMapBase_View94 // src: XBOX_DEBUG_PDB 0x824a8548 (old: FUN_00405370)
{
  public:
    virtual ~NiTMapBase_View94();
};

class NiTMap_View113 : public NiTMapBase_View94 // src: XBOX_DEBUG_PDB 0x824a8508 (old: FUN_00405310)
{
  public:
    virtual ~NiTMap_View113();
};

// Destructor that calls DeleteAllEntries with this.
// @fnv 0x00405310
// src: XBOX_DEBUG_PDB 0x824a8508
NiTMap_View113::~NiTMap_View113()
{
    DeleteAllEntries(this);
}
}  // namespace fnv_00405310

// Save (0x004040b0) is absent from the shared header; inherit its checked layout.
struct EffectSaveOperation : EffectItem
{
    void Save();
};

void __cdecl TESForm_AddChunk_4(unsigned int uiType, unsigned int auiFormId);

// Save (0x004056d0) is absent from the shared header; no local layout or vtable copy.
struct EffectListSaveOperation : EffectItemList
{
    void Save();
};

// @fnv 0x004056d0
// pdb: BSStringT<char>::SPrintF | EffectItemList.obj | retail, object-file run extension, low
// pdb note: debug build links it to EffectItemList::Save
// pdb params: apFormat, ires
// pdb locals: marker
void EffectListSaveOperation::Save()
{
    EffectListSaveOperation* pkList = this;
    while (pkList)
    {
        EffectItem* pkItem = pkList->GetItem();
        if (pkItem)
        {
            unsigned int auiFormId = pkItem->GetEffectSetting()->TESForm_GetFormID();
            TESForm_AddChunk_4(0x44494645, auiFormId);
            static_cast<EffectSaveOperation*>(pkItem)->Save();
        }
        pkList = static_cast<EffectListSaveOperation*>(pkList->GetNext());
    }
}

// The shared list lacks this script/non-detrimental query (0x00405e80).
struct EffectListScriptQuery : EffectItemList
{
    bool HasScriptEffect(int iType);
};
// Returns true for a matching script on a non-detrimental effect; false for an empty list.
// @fnv 0x00405e80
// pdb: EffectItemList::HasScript | EffectItemList.obj | debug, object-file run extension, low
// pdb params: apScript
// pdb locals: plist, bfound, pitem
bool EffectListScriptQuery::HasScriptEffect(int iType)
{
    EffectListScriptQuery* pNode_aqd = this;
    if (pNode_aqd->IsEmpty())
        return false;
    bool bFound_jw = false;
    while (pNode_aqd && !bFound_jw)
    {
        EffectItem* pItem = pNode_aqd->GetItem();
        if (pItem && reinterpret_cast<int>(pItem->GetScript()) == iType && !pItem->IsDisabled())
            bFound_jw = true;
        pNode_aqd = static_cast<EffectListScriptQuery*>(pNode_aqd->GetNext());
    }
    return bFound_jw;
}

class PathingSolution;

// Exe 0x0066b0d0 / 0x0045cec0: shared retain/release and destructor; scene references use an erased NiRefObject pointee.
#include "../../include/NiRefObject.h"
#include "../../include/NiPointer.h"
template <> NiPointer<NiRefObject>::NiPointer() FNV64_NIPOINTER_EXCEPTION_SPEC;
template <> NiPointer<NiRefObject>::~NiPointer() FNV64_NIPOINTER_EXCEPTION_SPEC;
template <> NiPointer<NiRefObject>& NiPointer<NiRefObject>::operator=(NiRefObject*) FNV64_NIPOINTER_EXCEPTION_SPEC;


class NiPointer_View3 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: FUN_00633c90)
{
  public:
    int unk00;
    NiPointer_View3(int flag);
    ~NiPointer_View3();
};

class ExtraCell3D_View : public BSExtraData // src: EXE 0x01014204 (old: FUN_0040ec00)
{
  public:
    NiPointer_View3 m_ref;

    ExtraCell3D_View();
    virtual ~ExtraCell3D_View();
};

// Constructs the base with 2 and m_ref with 0, then calls Reset(0) on m_ref viewed as NiPointer<NiRefObject>.
// @fnv 0x0040ec00
// src: XBOX_RETAIL_PDB 0x8226ea28
ExtraCell3D_View::ExtraCell3D_View() : BSExtraData(2), m_ref(0)
{
    reinterpret_cast<NiPointer<NiRefObject>*>(&m_ref)->operator=(static_cast<NiRefObject*>(0));
}

class TESFormV
{
  public:
    virtual ~TESFormV();
};
struct ItemExtraList
{
    bool ExtraDataList_GetCanNotWear();
};
// Returns false if object or effect is null; otherwise checks object form type, effect flag bits and extra list; true for form type 43.
// @fnv 0x00409720
// src: COMMUNITY 0x00409720
// pdb: EnchantmentItem::IsValidEffectForEnchantment | EnchantmentItem.obj | retail, upstream name already matches, high
// pdb params: apEnchantableItem, apEffectSetting, abFromMenus
bool __cdecl EnchantmentItem_IsValidEffectForEnchantment(TESBoundObject* apEnchantableItem, ItemExtraList* apEffectSetting, EffectSetting* abFromMenus)
{
    if (!apEnchantableItem || !abFromMenus)
        return false;
    if (apEnchantableItem->GetFormType() == 43)
        return true;
    if (!dynamic_cast<TESEnchantableForm*>(apEnchantableItem))
        return false;
    switch (apEnchantableItem->GetFormType())
    {
    case 40:
    case 41:
        if (!abFromMenus->IsFlagSet(0x20))
            return false;
        if (apEffectSetting && apEffectSetting->ExtraDataList_GetCanNotWear())
            return false;
        break;
    case 24:
    case 26:
        if (!abFromMenus->IsFlagSet(0x10))
            return false;
        if (abFromMenus->IsFlagSet(0x40000))
            return false;
        if (abFromMenus->IsFlagSet(0x80))
            return false;
        if (abFromMenus->IsFlagSet(0x100))
            return false;
        if (apEffectSetting && apEffectSetting->ExtraDataList_GetCanNotWear())
            return false;
        {
            TESBipedModelForm* biped = dynamic_cast<TESBipedModelForm*>(apEnchantableItem);
            if (!biped)
                return false;
            if (!biped->TESActorBaseData_GetCanBeAllRaces() && abFromMenus->IsFlagSet(0x20000))
                return false;
        }
        break;
    }
    return true;
}

// Stores &NiTMapBase_vftable in a field of the map, calls RemoveAll, then calls FUN_00aa10f0 on m_ppkHashTable.
// @fnv 0x00405370
// src: XBOX_DEBUG_PDB 0x824a8548
void __thiscall NiTMapBase_View14::NiTMapBase_Destructor()
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_vftable;  // the vftable pointer
    reinterpret_cast<NiTPointerMap<const char*, Setting*>*>(this)->RemoveAll();
    _NiFree_2(reinterpret_cast<NiTPointerMap<const char*, Setting*>*>(this)->m_ppkHashTable);
}

struct StringMapDeletingEntry : NiTStringTemplateMap_View
{
    void* __thiscall NiTStringTemplateMap_ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTStringTemplateMap_View7, frees this if bit 0 of flags is set, and returns this.
// @fnv 0x00405400
// src: XBOX_RETAIL_PDB 0x82265dd8
// pdb: NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* StringMapDeletingEntry::NiTStringTemplateMap_ScalarDeletingDestructor(unsigned int flags)
{
    NiTStringTemplateMap_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// The shared effect class does not yet declare its associated-form accessor.
TESForm* __fastcall GetEffectAssociatedForm(EffectSetting* effect);

struct TESBipedModelForm_View5 // src: XBOX_RETAIL_PDB 0x822c85f8 (old: FUN_00480ad0_shell)
{
    bool __thiscall HasFlag(unsigned int);
};

// @fnv 0x0040dfa0
// src: COMMUNITY 0x0040dfa0
// pdb: MagicSystem::CheckBoundItemEffects | MagicSystem.obj | retail, upstream name already matches, high
// pdb params: apEffectToAdd, apEffectToCheck
// pdb locals: pitemToAdd, pmodelToCheck, pitemToCheck, pmodelToAdd
bool __cdecl MagicSystem_CheckBoundItemEffects(EffectItem* apEffectToAdd, EffectItem* apEffectToCheck)
{
    if (apEffectToAdd == 0 || apEffectToCheck == 0)
        return false;

    if (apEffectToAdd->GetEffectSetting()->EffectSetting_IsFlagSet(0x20000) && apEffectToCheck->GetEffectSetting()->EffectSetting_IsFlagSet(0x20000))
    {
        TESForm* interval1 = GetEffectAssociatedForm(apEffectToAdd->GetEffectSetting());
        TESForm* interval2 = GetEffectAssociatedForm(apEffectToCheck->GetEffectSetting());

        TESBipedModelForm* result2 = dynamic_cast<TESBipedModelForm*>(interval1);
        TESBipedModelForm* result1 = dynamic_cast<TESBipedModelForm*>(interval2);

        if (result2 != 0 && result1 != 0)
        {
            return reinterpret_cast<TESBipedModelForm_View5*>(result2)->HasFlag(
                reinterpret_cast<unsigned int>(result1));
        }
    }

    if (apEffectToAdd->GetEffectSetting()->EffectSetting_IsFlagSet(0x10000) && apEffectToCheck->GetEffectSetting()->EffectSetting_IsFlagSet(0x10000))
        return true;

    return false;
}
