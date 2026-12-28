
// src/staging/blk_00400000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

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

struct ScalarDeletingDestructor_Class
{
    int* __thiscall retn_empty_string();
};

// @fnv 0x00401280
// src: EXE 0x00401280
int* __thiscall ScalarDeletingDestructor_Class::retn_empty_string()
{
    return &$SG3295;
}

struct GetChunkSize_Class
{
    unsigned int __thiscall GetField25C();
};

// @fnv 0x00401660
unsigned int __thiscall GetChunkSize_Class::GetField25C()
{
    return *(unsigned int*)((char*)this + 0x25c);
}

struct TES_QPlaceableWaterCount_Class
{
    unsigned int __thiscall TES_QPlaceableWaterCount();
};

// @fnv 0x004036b0
// src: XBOX_PDB 0x004036b0
unsigned int __thiscall TES_QPlaceableWaterCount_Class::TES_QPlaceableWaterCount()
{
    return *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0xb8);
}

struct Dummy
{
    void SettingCollectionMap_Setting();
};

struct GameSettingCollection_Class : Dummy
{
    void GameSettingCollection_Destruct();
};

// @fnv 0x00404b70
// src: XBOX_DEBUG_PDB 0x00404b70
// pdb: GameSettingCollection::~GameSettingCollection | EffectItem.obj | debug, object-file gap fill, medium
void GameSettingCollection_Class::GameSettingCollection_Destruct()
{
    SettingCollectionMap_Setting();
}

extern "C" void* SettingCollection_VSetting_vtable;

struct SettingCollection_Setting_Twin
{
    bool GetBooleanValue();
    void SettingCollection_Setting_Destruct();
};

// @fnv 0x00404c80
// src: XBOX_DEBUG_PDB 0x00404c80
// pdb: SettingCollection<Setting>::~SettingCollection<Setting> | EffectItem.obj | debug, object-file gap fill, medium
void SettingCollection_Setting_Twin::SettingCollection_Setting_Destruct()
{
    *reinterpret_cast<void**>(this) = &SettingCollection_VSetting_vtable;
    GetBooleanValue();
}

extern "C" void* __cdecl F_00404da0_vtable;

struct InitFromGlobal_struct
{
    void* __thiscall InitFromGlobal(int, char);
};

struct ConstructWithVTable_Class
{
    void* __thiscall ConstructWithVTable(int a, char b);
};

// @fnv 0x00404d50
void* __thiscall ConstructWithVTable_Class::ConstructWithVTable(int aiArg, char acArg)
{
    ((InitFromGlobal_struct*)this)->InitFromGlobal(aiArg, acArg);
    *(void**)this = &F_00404da0_vtable;
    return this;
}

struct DestroySettingStringMap_Class
{
    void __thiscall DestroyStringTemplateMap_Class();
    void __thiscall DestroySettingStringMap();
};

// @fnv 0x00405230
// src: GUESS 0x00405230 (confidence: medium)
// pdb: NiTStringMap<Setting *>::~NiTStringMap<Setting *> | EffectItem.obj | debug, object-file run extension, low
void __thiscall DestroySettingStringMap_Class::DestroySettingStringMap()
{
    DestroyStringTemplateMap_Class();
}

extern int NiTStringMap_PAVSetting_vtable;
void __cdecl ConstructStringTemplateMap_Class(int, char);

struct InitFromGlobal_Class
{
    void __thiscall ConstructStringTemplateMap_Class(int, char);
    InitFromGlobal_Class* __thiscall InitFromGlobal(int, char);
};

// Calls ConstructStringTemplateMap_Class with the arguments, stores the address of NiTStringMap_PAVSetting_vtable into this, and returns this.
// @fnv 0x00405570
// pdb: NiTStringMap<Setting *>::NiTStringMap<Setting *> | EffectItem.obj | debug, object-file run extension, low
// pdb params: uiHashSize, bCopy
InitFromGlobal_Class* __thiscall InitFromGlobal_Class::InitFromGlobal(int a, char b)
{
    ConstructStringTemplateMap_Class(a, b);
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&NiTStringMap_PAVSetting_vtable);
    return this;
}

extern "C" void __cdecl Init(int);
extern int _NiTMap_PBDPAVSetting_vtable;

struct NiTMap_char_const_Setting_NiTMap_Class
{
    void __thiscall Init(int);
    void* __thiscall NiTMap_char_const_Setting_NiTMap(int param_2);
};

// Calls Init with param_2, stores the address of _NiTMap_PBDPAVSetting_vtable into this, and returns this.
// @fnv 0x00405600
// src: EXE 0x00405600
// pdb: NiTMap<char const *,Setting *>::NiTMap<char const *,Setting *> | EffectItem.obj | debug, object-file run extension, low
// pdb params: uiHashSize
void* __thiscall NiTMap_char_const_Setting_NiTMap_Class::NiTMap_char_const_Setting_NiTMap(int param_2)
{
    Init(param_2);
    *(int*)this = (int)&_NiTMap_PBDPAVSetting_vtable;
    return this;
}

// @fnv 0x00405e60
// src: XBOX_DEBUG_PDB 0x00405e60
// pdb: EffectSetting::IsDisabled | EffectItemList.obj | debug, upstream name already matches, high
void __fastcall EffectSetting_IsDisabled(EffectSetting* effect)
{
    effect->IsFlagSet(0x400000);
}

struct SetHeight_Class
{
    void bhkCharacterControllerCinfo_SetGravity(float value);
};

// @fnv 0x00407860
// src: XBOX_PDB 0x00407860
void SetHeight_Class::bhkCharacterControllerCinfo_SetGravity(float value)
{
    *(float*)((char*)this + 0x90) = value;
}

struct Explosion_SetOuterRadius_Class
{
    void Explosion_SetOuterRadius(float value);
};

// @fnv 0x00407880
// src: COMMUNITY 0x00407880
void Explosion_SetOuterRadius_Class::Explosion_SetOuterRadius(float value)
{
    *(float*)((char*)this + 0x94) = value;
}

extern "C" void* g_aIndexedSlotTable;

// @fnv 0x00408a60
void* __cdecl GetEntryByIndex(int index)
{
    return *(void**)((char*)&g_aIndexedSlotTable + (index << 4));
}

struct MagicItem_View
{
    int __thiscall EnchantmentItem_GetChunkID();
};

// @fnv 0x00409130
// src: EXE 0x00409130
int __thiscall MagicItem_View::EnchantmentItem_GetChunkID()
{
    return 0x54494e45;
}

struct TESObjectBOOK_GetScroll_Class
{
    bool TESObjectBOOK_GetScroll();
};

// @fnv 0x00409700
// src: XBOX_PDB 0x00409700
bool TESObjectBOOK_GetScroll_Class::TESObjectBOOK_GetScroll()
{
    return (((const unsigned char*)this)[0xc0] & 1) ? true : false;
}

struct ContainerItemExtraFileData
{
    void Endian();
};

struct SwapExtraFileDataEndian_Class
{
    void EnchantmentItem_Endian_0();
};

// @fnv 0x004098d0
// src: GUESS 0x004098d0 (confidence: medium)
void SwapExtraFileDataEndian_Class::EnchantmentItem_Endian_0()
{
    ((ContainerItemExtraFileData*)((char*)this + 0x34))->Endian();
}

int __cdecl FinishScriptRunLock(void*);

struct Model
{
    int Model_DecRefCount();
};

// @fnv 0x0040c130
// src: XBOX_DEBUG_PDB 0x0040c130
// pdb: Model::DecRefCount | MagicItem.obj | debug, upstream name already matches, high
int Model::Model_DecRefCount()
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

struct ExtraDetachTime : BSExtraData
{
    int* pBound;
    ExtraDetachTime();
};

// Initializes the extra-data base with type 0x0b and clears pBound.
// @fnv 0x0040f6b0
// src: XBOX_DEBUG_PDB 0x0040f6b0
// pdb: ExtraDetachTime::ExtraDetachTime | ExtraDataCell.obj | debug, call graph, medium
ExtraDetachTime::ExtraDetachTime() : BSExtraData(0x0b)
{
    pBound = 0;
}

int __cdecl InitScriptRunLock(void*);

struct NiRefObject_View
{
    int __thiscall NiRefObject_IncRefCount();
};

// @fnv 0x0040f6e0
// src: XBOX_DEBUG_PDB 0x0040f6e0
// pdb: NiRefObject::IncRefCount | ExtraDataCell.obj | debug, upstream name already matches, high
// pdb locals: pmessage
int __thiscall NiRefObject_View::NiRefObject_IncRefCount()
{
    return InitScriptRunLock((char*)this + 4);
}

struct SetFromFloat_Class
{
    float f;
    SetFromFloat_Class* SetFromFloat(const float* p);
};

// @fnv 0x00413ff0
SetFromFloat_Class* SetFromFloat_Class::SetFromFloat(const float* apValue)
{
    f = *apValue;
    return this;
}

struct SetIndexedValue_Class
{
    void __thiscall SetIndexedValue(int index, int value);
};

// @fnv 0x004181c0
void __thiscall SetIndexedValue_Class::SetIndexedValue(int index, int value)
{
    *(int*)((char*)this + 0xec + index * 4) = value;
}

// @fnv 0x00418200
// src: XBOX_DEBUG_PDB 0x00418200
// pdb: ExtraDataList::GetAnimSave | ExtraDataList.obj | debug, upstream name already matches, high
// pdb locals: pExtra
BSExtraData* __fastcall ExtraDataList_GetAnimSave(BaseExtraList* extras)
{
    BSExtraData* result = extras->GetExtraData(0x2d);
    return result;
}

// @fnv 0x0041af30
// src: XBOX_DEBUG_PDB 0x0041af30
// pdb: ExtraDataList::RemovePoison | ExtraDataList.obj | debug, upstream name already matches, high
void __fastcall ExtraDataList_RemovePoison(BaseExtraList* extras)
{
    extras->RemoveExtra(static_cast<unsigned char>(0x3f));
}

struct Setting_GlobalObject
{
    ~Setting_GlobalObject();
    Setting_GlobalObject* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Runs the destructor and, when flags has bit 0 set, frees the object with operator delete; returns this.
// @fnv 0x004049d0
// src: EXE 0x004049d0
// pdb: SettingT<GameSettingCollection>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
Setting_GlobalObject* __thiscall Setting_GlobalObject::ScalarDeletingDestructor(unsigned int flags)
{
    Setting_GlobalObject::~Setting_GlobalObject();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTMapBase_DFALL_NiTMapItem_char_const_Setting_char_const_Setting
{
    void __thiscall DestroySettingMap();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00405200
// src: EXE 0x00405200
// pdb: BSTCaseInsensitiveStringMap<Setting *>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_char_const_Setting_char_const_Setting::ScalarDeletingDestructor(unsigned int flags)
{
    DestroySettingMap();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);

struct NiTMapBase_DFALL_NiTMapItem_char_const_Setting_char_const_Setting_View
{
    void __thiscall DestroySettingMapBase();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroySettingMapBase_Class, frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x004053a0
// src: EXE 0x004053a0
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_char_const_Setting_char_const_Setting_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroySettingMapBase();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl operator delete(void*);
void DestroyAndDeleteAllEntries_Class();
struct ScalarDeletingDestructor_Class_004053d0
{
    void DestroyAndDeleteAllEntries_Class();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004053d0
// src: EXE 0x004053d0
// pdb: NiTMap<char const *,Setting *>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_004053d0::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyAndDeleteAllEntries_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

// Calls the BSExtraData destructor and, when flags has bit 0 set, frees this; returns this.
// @fnv 0x0040ecd0
// src: EXE 0x0040ecd0
// pdb: BSExtraData::`scalar deleting destructor' | ExtraDataCell.obj | debug, vtable slot, medium
void* BSExtraData::BSExtraData_ScalarDeletingDestructor(unsigned int flags)
{
    BSExtraData::~BSExtraData();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct TESForm_View
{
    bool __thiscall TESForm_ActivateRef(int, int, int, int, int);
};
// @fnv 0x00401270
// src: EXE 0x00401270
bool __thiscall TESForm_View::TESForm_ActivateRef(int a, int b, int c, int d, int e)
{
    return 0;
}

struct ScalarDeletingDestructor_Class_00401290
{
    char __thiscall retn1_(int);
};
// @fnv 0x00401290
// src: EXE 0x00401290
char __thiscall ScalarDeletingDestructor_Class_00401290::retn1_(int)
{
    return 1;
}

struct Base5a
{
    virtual ~Base5a();
};
struct BGSHungerStage_View : Base5a
{
    void ClearData();
    ~BGSHungerStage_View();
};
// @fnv 0x00401ac0
// src: XBOX_DEBUG_PDB 0x00401ac0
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

extern int g_uiSleepDeprivationStageCount_011c31b0;
extern void* g_ppSleepDeprivationStages_011c31b4;
// Returns the element at index from the array at g_ppSleepDeprivationStages_011c31b4 if index is within the count g_uiSleepDeprivationStageCount_011c31b0, otherwise returns null.
// @fnv 0x004027e0
// src: GUESS 0x004027e0 (confidence: medium)
void* __cdecl Object_GetGlobalArrayElement(unsigned int index)
{
    return index >= 0 && index < (unsigned int)g_uiSleepDeprivationStageCount_011c31b0 ? ((void**)g_ppSleepDeprivationStages_011c31b4)[index] : 0;
}

struct AlchemyItem_SetFlag_Class
{
    void __thiscall AlchemyItem_SetFlag(unsigned int flags, bool set);
};

// Sets or clears the given flag bits in the byte at offset 0xbc of this object.
// @fnv 0x00402a20
// src: COMMUNITY 0x00402a20
void __thiscall AlchemyItem_SetFlag_Class::AlchemyItem_SetFlag(unsigned int flags, bool set)
{
    set ? ((unsigned char*)(this))[0xbc] |= flags : ((unsigned char*)(this))[0xbc] &= ~flags;
}

// If the 16-byte slot at index param_1 has a zero second field, stores param_2 there and returns true; otherwise returns false.
// @fnv 0x00403a70
bool __cdecl SetSlotValueIfEmpty(int aiIndex, int aiValue)
{
    bool b = 0;
    if (*(int*)((char*)&g_aIndexedSlotTable + aiIndex * 16 + 4) == 0)
    {
        *(int*)((char*)&g_aIndexedSlotTable + aiIndex * 16 + 4) = aiValue;
        b = 1;
    }
    return b;
}

void __cdecl _Deallocate(void*);
struct ScalarDeletingDestructor_Class_004055a0
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroySettingStringMap on this, frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x004055a0
// src: EXE 0x004055a0
// pdb: NiTStringMap<Setting *>::`scalar deleting destructor' | EffectItem.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class_004055a0::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroySettingStringMap_Class*)this)->DestroySettingStringMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int _NiTStringTemplateMap_V_NiTMap_PBDPAVSetting_vtable;
struct ConstructStringTemplateMap_Class : public NiTMap_char_const_Setting_NiTMap_Class
{
    ConstructStringTemplateMap_Class(int, char);
};
// Calls the base constructor with a, installs the vtable from _NiTStringTemplateMap_V_NiTMap_PBDPAVSetting_vtable, and stores b at offset 0x10.
// @fnv 0x004055d0
// src: GUESS 0x004055d0 (confidence: high)
// pdb: NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *>::NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *> | EffectItem.obj | debug, object-file run extension, low
// pdb params: uiHashSize, bCopy
ConstructStringTemplateMap_Class::ConstructStringTemplateMap_Class(int a, char b)
{
    NiTMap_char_const_Setting_NiTMap(a);
    *(int**)this = &_NiTStringTemplateMap_V_NiTMap_PBDPAVSetting_vtable;
    *(char*)((char*)this + 0x10) = b;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
extern "C" void* NiTMapBase_V_DFALL_V_NiTMapItem_PBDPAVSetting_vtable;
struct Init_Class
{
    void* vtbl;
    int count;
    void* data;
    int pad;
    Init_Class* __thiscall Init(int count);
};
// Sets the vtable, stores count, allocates count*4 zeroed bytes into data and returns this.
// @fnv 0x00405630
// pdb: NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>::NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *> | EffectItem.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
Init_Class* __thiscall Init_Class::Init(int count)
{
    vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PBDPAVSetting_vtable;
    this->count = count;
    pad = 0;
    unsigned int size = this->count << 2;
    data = NiMalloc(size);
    memset(data, 0, this->count << 2);
    return this;
}

// @fnv 0x004056a0
// src: XBOX_DEBUG_PDB 0x004056a0
// pdb: EffectItemList::EffectItemList | EffectItemList.obj | debug, upstream name already matches, high
EffectItemList::EffectItemList()
{
    m_iEffectCount = 0;
}

namespace fnv_StatusDataList {
struct StatsMenu_StatusDataList
{
    const char* f0;
    SL f4;
    StatsMenu_StatusDataList();
};
// Initializes the object's f0 pointer to the string literal "@n@".
// @fnv 0x00406db0
// src: XBOX_DEBUG_PDB 0x00406db0
// pdb: StatsMenu::StatusDataList::StatusDataList | EffectItemList.obj | debug, call graph (shared callers), high
StatsMenu_StatusDataList::StatsMenu_StatusDataList()
{
    f0 = "@n@";
}
}  // namespace fnv_StatusDataList

struct Flt
{
    operator unsigned int();
};
struct TESModel_View
{
    int* __thiscall TESModel_GetModel();
};
// Returns the unsigned int conversion of the Flt at offset 4, or a pointer to $SG3295 when that conversion is zero.
// @fnv 0x00408da0
// src: XBOX_RETAIL_PDB 0x00408da0
// pdb: TESModel::GetModel | TESModel.obj | retail, upstream name already matches, high
// pdb params: apObj
// pdb locals: pmodel
int* __thiscall TESModel_View::TESModel_GetModel()
{
    return ((Flt*)((char*)this + 4))->operator unsigned int() ? (int*)((Flt*)((char*)this + 4))->operator unsigned int()
                                                              : (int*)&$SG3295;
}

struct SpellItem_SetFlag_Inner
{
    void __thiscall SpellItem_SetFlag(int, bool);
};
struct EnchantmentItem_Outer
{
    void __thiscall EnchantmentItem_SetAutoCalc(bool);
};
// Calls SpellItem_SetFlag on the inner object at this-0x18 with 1 and the inverse of b.
// @fnv 0x00409100
// src: XBOX_DEBUG_PDB 0x00409100
// pdb: EnchantmentItem::SetAutoCalc | EnchantmentItem.obj | debug, upstream name already matches, high
// pdb params: abValue
void __thiscall EnchantmentItem_Outer::EnchantmentItem_SetAutoCalc(bool abValue)
{
    ((SpellItem_SetFlag_Inner*)((char*)this - 0x18))->SpellItem_SetFlag(1, !abValue);
}

struct TESSound;
extern TESSound* g_pAlterationFailureSound;
extern TESSound* g_pConjurationFailureSound;
extern TESSound* g_pDestructionFailureSound;
extern TESSound* g_pIllusionFailureSound;
extern TESSound* g_pMysticismFailureSound;
extern TESSound* g_pRestorationFailureSound;
// Returns one of six global TESSound pointers selected by a, or null for any other value.
// @fnv 0x0040dee0
TESSound* __cdecl GetSoundByIndex(int aiIndex)
{
    switch (aiIndex)
    {
    case 0:
        return g_pAlterationFailureSound;
    case 1:
        return g_pConjurationFailureSound;
    case 2:
        return g_pDestructionFailureSound;
    case 3:
        return g_pIllusionFailureSound;
    case 4:
        return g_pMysticismFailureSound;
    case 5:
        return g_pRestorationFailureSound;
    default:
        return 0;
    }
}

struct Setting_SettingBase
{
    float _04;
    const char* _08;
    virtual ~Setting_SettingBase();
    Setting_SettingBase* __thiscall InitializeFloatSetting(const char* a, float b);
};
extern int vftable_SettingBase_Setting_vtable;
// Sets the vtable pointer, stores the string in _08 and the float in _04, then returns this.
// @fnv 0x0040e130
// src: GUESS 0x0040e130 (confidence: medium)
// pdb: SpellItem::`scalar deleting destructor' | SpellItem.obj | retail, object-file run extension, low
Setting_SettingBase* __thiscall Setting_SettingBase::InitializeFloatSetting(const char* a, float afValue)
{
    *(void**)this = (void*)&vftable_SettingBase_Setting_vtable;
    _08 = a;
    _04 = afValue;
    return this;
}

struct SpellItem_SetFlag_Class
{
    unsigned char bFlags;
    void __thiscall SpellItem_SetFlag(unsigned int flags, bool set);
};

// Sets or clears the given flag bits in the byte at offset 0x40 of this object.
// @fnv 0x0040e230
// src: COMMUNITY 0x0040e230
void __thiscall SpellItem_SetFlag_Class::SpellItem_SetFlag(unsigned int flags, bool set)
{
    set ? ((unsigned char*)this)[0x40] |= flags : ((unsigned char*)this)[0x40] &= ~flags;
}

int __fastcall _FNV_GetFormType(void*);
struct GetValueIfFormType42_Holder
{
    void* form;
    void* val;
    void* __thiscall GetValueIfFormType42();
};
// Returns val when form is set and _FNV_GetFormType(form) equals 0x2a, otherwise returns 0.
// @fnv 0x0040e9f0
void* __thiscall GetValueIfFormType42_Holder::GetValueIfFormType42()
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
// src: XBOX_DEBUG_PDB 0x0040fba0
// pdb: BSSpinLock::Unlock | ExtraDataList.obj | debug, upstream name already matches, high
void __thiscall RecursiveSpinLock::BSSpinLock_Unlock()
{
    BlkInterfaceView::PrintDebugMessage();
    --m_uiRecursionCount;
    if (m_uiRecursionCount == 0)
        m_uiOwningThreadID = 0;
}

struct CopyData_Data
{
    int v[9];
};
struct CopyData_Holder
{
    char pad[0x1C];
    CopyData_Data data;
    CopyData_Data* __thiscall CopyData(CopyData_Data* dst);
};
// Copies the holder's data into dst and returns dst.
// @fnv 0x00413f60
CopyData_Data* __thiscall CopyData_Holder::CopyData(CopyData_Data* pDest)
{
    *pDest = data;
    return pDest;
}

template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned char*, EndianSizeTag<0>);
void __cdecl BSEndian(unsigned char*, EndianSizeTag<10>);
struct CHUNK_View
{
    void __thiscall CHUNK_Endian();
};
// @fnv 0x004141e0
// src: XBOX_DEBUG_PDB 0x004141e0
// pdb: CHUNK::Endian | TESFile.obj | debug, upstream name already matches, high
void __thiscall CHUNK_View::CHUNK_Endian()
{
    BSEndian((unsigned char*)this, EndianSizeTag<0>());
    BSEndian((unsigned char*)this + 4, EndianSizeTag<10>());
}

struct ConstructExtraPatrolRefData_Class : BSExtraData
{
    ConstructExtraPatrolRefData_Class();
};
// @fnv 0x0041fcd0
// src: GUESS 0x0041fcd0 (confidence: medium)
// pdb: ExtraPatrolRefData::ExtraPatrolRefData | ExtraDataList.obj | debug, object-file run extension, low
ConstructExtraPatrolRefData_Class::ConstructExtraPatrolRefData_Class() : BSExtraData(0x6f)
{
}

// The shared stage class does not yet declare this out-of-line data accessor.
DehydrationStageData* __fastcall GetDehydrationStageData(BGSDehydrationStage* stage);

extern int g_uiDehydrationStageCount;
extern BGSDehydrationStage** g_ppDehydrationStages;

// Inserts apNewStage into the global stage array ordered by header value, reallocating the array and updating the global count and pointer.
// @fnv 0x004016a0
// src: XBOX_RETAIL_PDB 0x004016a0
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

    newCount = (unsigned char)(g_uiDehydrationStageCount + 1);
    newStages5 = BGSDehydrationStage::AllocateStageArray(newCount);
    destinationVal = 0;
    insertedB = false;

    for (index = 0; index < (unsigned int)g_uiDehydrationStageCount; ++index)
    {
        if (GetDehydrationStageData(apNewStage)->m_uiStageIndex > GetDehydrationStageData(g_ppDehydrationStages[index])->m_uiStageIndex && !insertedB)
        {
            newStages5[destinationVal] = apNewStage;
            ++destinationVal;
            insertedB = true;
        }

        newStages5[destinationVal] = g_ppDehydrationStages[index];
        ++destinationVal;
    }

    if (!insertedB)
    {
        newStages5[destinationVal] = apNewStage;
        ++destinationVal;
    }

    oldStages = g_ppDehydrationStages;
    _Deallocate(oldStages);
    g_uiDehydrationStageCount = newCount;
    g_ppDehydrationStages = newStages5;
}

struct ListX
{
    int m1;
    ~ListX();
};
struct EffectItemList_View
{
    int m0;
    ListX m1;
    ~EffectItemList_View();
};
// @fnv 0x0040a1c0
// src: XBOX_DEBUG_PDB 0x0040a1c0
// pdb: EffectItemList::~EffectItemList | MagicItem.obj | debug, call graph, medium
EffectItemList_View::~EffectItemList_View()
{}

namespace fnv_ExtraSpecialRenderFlags {
int ExtraSpecialRenderFlags_vtable;
struct ExtraSpecialRenderFlags_Class : BSExtraData
{
    ~ExtraSpecialRenderFlags_Class();
};
// @fnv 0x00411ea0
// src: XBOX_DEBUG_PDB 0x00411ea0
// pdb: ExtraSpecialRenderFlags::~ExtraSpecialRenderFlags | ExtraDataList.obj | debug, object-file gap fill, medium
ExtraSpecialRenderFlags_Class::~ExtraSpecialRenderFlags_Class()
{}
}  // namespace fnv_ExtraSpecialRenderFlags

// @fnv 0x0041af50
// src: XBOX_DEBUG_PDB 0x0041af50
// pdb: ExtraDataList::RemoveScript | ExtraDataList.obj | debug, upstream name already matches, high
void __fastcall ExtraDataList_RemoveScript(BaseExtraList* extras)
{
    extras->RemoveExtra(static_cast<unsigned char>(0xd));
}

// GetUsageMonitorEffectSetting : a one-line function - globalvalue
extern int GetUsageMonitorEffectSetting;
// @fnv 0x00408b50
// src: XBOX_PDB 0x00408b50
int EffectSettingCollection_GetUsageMonitorEffectSetting()
{
    return GetUsageMonitorEffectSetting;
}

// @fnv 0x0040df90
// src: XBOX_PDB 0x0040df90
int __cdecl MagicSystem_CheckEffectFlares()
{
    return 0;
}

extern int _NiTStringTemplateMap_V_NiTMap_PBDPAVSetting_vtable;
void __cdecl NiFree_00aa10f0(void* p);

struct DestroyStringTemplateMap_Node
{
    DestroyStringTemplateMap_Node* next;
    void* payload;
};
struct DestroyAndDeleteAllEntries_Class
{
    virtual ~DestroyAndDeleteAllEntries_Class();
};
struct DestroyStringTemplateMap_Class : public DestroyAndDeleteAllEntries_Class
{
    unsigned int count;
    DestroyStringTemplateMap_Node** buckets;
    int reserved;
    unsigned char ownsData;
    virtual ~DestroyStringTemplateMap_Class();
};
// @fnv 0x00405250
// src: GUESS 0x00405250 (confidence: medium)
// pdb: NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *>::~NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *> | EffectItem.obj | debug, object-file run extension, low
// pdb locals: i, pkItem, pkSave
DestroyStringTemplateMap_Class::~DestroyStringTemplateMap_Class()
{
    if (ownsData)
    {
        for (unsigned int uiIndex = 0; uiIndex < count; ++uiIndex)
        {
            DestroyStringTemplateMap_Node* node = buckets[uiIndex];
            while (node != 0)
            {
                DestroyStringTemplateMap_Node* current = node;
                node = node->next;
                NiFree_00aa10f0(current->payload);
            }
        }
    }
}

// The shared list lacks this filtered magnitude/duration total (0x00405c00).
struct EffectListMagnitudeQuery : EffectItemList
{
    float GetTotalMagnitude(int iArchetype, int m_eRange, int m_eAssociatedActorValue);
};

// @fnv 0x00405c00
float EffectListMagnitudeQuery::GetTotalMagnitude(int iArchetype, int m_eRange, int m_eAssociatedActorValue)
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
class BGSDehydrationStage_FormListConstruction
{
  public:
    TESForm* m_item;
    BGSDehydrationStage_FormListConstruction* m_pkNext;

    void Initialize_004019f0();
};

class TESForm_Class
{
  public:
    TESForm_Class();
    virtual ~TESForm_Class();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

class BGSDehydrationStage_View : public TESForm_Class
{
  public:
    BGSDehydrationStage_View();
    virtual ~BGSDehydrationStage_View();

    void InitializeData();

    BGSDehydrationStage_FormListConstruction m_kList;
};

// Constructor that initializes m_kList, sets the form type to ENUM_FORM_ID_DEHY_ID, and calls InitializeData.
// @fnv 0x004010b0
// src: XBOX_RETAIL_PDB 0x004010b0
// pdb: BGSDehydrationStage::BGSDehydrationStage | BGSDehydration.obj | retail, call graph, high
BGSDehydrationStage_View::BGSDehydrationStage_View()
{
    m_kList.Initialize_004019f0();
    reinterpret_cast<TESForm*>(this)->SetFormType(ENUM_FORM_ID_DEHY_ID);
    InitializeData();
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
class SettingCollectionMap_Setting : public SettingCollection<Setting>
{
  public:
    SettingPointerMap settings;
    virtual ~SettingCollectionMap_Setting();
};
// Destructor that calls RemoveAll on the settings map.
// @fnv 0x00404c00
// src: XBOX_DEBUG_PDB 0x00404c00
// pdb: SettingCollectionMap<Setting>::~SettingCollectionMap<Setting> | EffectItem.obj | debug, object-file gap fill, medium
SettingCollectionMap_Setting::~SettingCollectionMap_Setting()
{
    settings.RemoveAll();
}

namespace fnv_DestroyAndDeleteAllEntries {
void __fastcall DeleteAllEntries(void* pkMap);

class DestroySettingMapBase_Class
{
  public:
    virtual ~DestroySettingMapBase_Class();
};

class DestroyAndDeleteAllEntries_Class : public DestroySettingMapBase_Class
{
  public:
    virtual ~DestroyAndDeleteAllEntries_Class();
};

// Destructor that calls DeleteAllEntries with this.
// @fnv 0x00405310
// src: GUESS 0x00405310 (confidence: medium)
DestroyAndDeleteAllEntries_Class::~DestroyAndDeleteAllEntries_Class()
{
    DeleteAllEntries(this);
}
}  // namespace fnv_DestroyAndDeleteAllEntries

// Save (0x004040b0) is absent from the shared header; inherit its checked layout.
struct EffectSaveOperation : EffectItem
{
    void Save();
};

void __cdecl AddChunk_00485910(unsigned int uiType, unsigned int auiFormId);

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
            unsigned int auiFormId = pkItem->GetEffectSetting()->GetFormID_0084e3a0_2();
            AddChunk_00485910(0x44494645, auiFormId);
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


class Init_Class_00633c90
{
  public:
    int unk00;
    Init_Class_00633c90(int flag);
    ~Init_Class_00633c90();
};

class ExtraCell3D : public BSExtraData
{
  public:
    Init_Class_00633c90 m_ref;

    ExtraCell3D();
    virtual ~ExtraCell3D();
};

// Constructs the base with 2 and m_ref with 0, then calls Reset(0) on m_ref viewed as NiPointer<NiRefObject>.
// @fnv 0x0040ec00
// src: GUESS 0x0040ec00 (confidence: medium)
ExtraCell3D::ExtraCell3D() : BSExtraData(2), m_ref(0)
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
// src: XBOX_RETAIL_PDB 0x00409720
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
            if (!biped->GetCanBeAllRaces() && abFromMenus->IsFlagSet(0x20000))
                return false;
        }
        break;
    }
    return true;
}

// Stores &NiTMapBase_V_DFALL_V_NiTMapItem_PBDPAVSetting_vtable in a field of the map, calls RemoveAll, then calls NiFree on m_ppkHashTable.
// @fnv 0x00405370
// src: GUESS 0x00405370 (confidence: high)
void __thiscall NiTMapBase_DFALL_NiTMapItem_char_const_Setting_char_const_Setting_View::DestroySettingMapBase()
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_V_DFALL_V_NiTMapItem_PBDPAVSetting_vtable;  // the vftable pointer
    reinterpret_cast<NiTPointerMap<const char*, Setting*>*>(this)->RemoveAll();
    NiFree_00aa10f0(reinterpret_cast<NiTPointerMap<const char*, Setting*>*>(this)->m_ppkHashTable);
}

struct StringMapDeletingEntry : DestroySettingStringMap_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyStringTemplateMap_Class, frees this if bit 0 of flags is set, and returns this.
// @fnv 0x00405400
// src: EXE 0x00405400
// pdb: NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* StringMapDeletingEntry::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyStringTemplateMap_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// The shared effect class does not yet declare its associated-form accessor.
TESForm* __fastcall GetEffectAssociatedForm(EffectSetting* effect);

struct HasFlag_Class
{
    bool __thiscall HasFlag(unsigned int);
};

// @fnv 0x0040dfa0
// src: XBOX_RETAIL_PDB 0x0040dfa0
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
            return reinterpret_cast<HasFlag_Class*>(result2)->HasFlag(
                reinterpret_cast<unsigned int>(result1));
        }
    }

    if (apEffectToAdd->GetEffectSetting()->EffectSetting_IsFlagSet(0x10000) && apEffectToCheck->GetEffectSetting()->EffectSetting_IsFlagSet(0x10000))
        return true;

    return false;
}
