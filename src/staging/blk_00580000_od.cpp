#include "../../include/BSStringT.h"

// src/staging/blk_00580000_od.cpp: functions whose original source file is not known yet

#include <stddef.h>
#include "../../include/Mat3.h"
#include "../../include/SL.h"
#include "../../include/TESModel.h"
#include "../../include/TESWeatherList.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/TESSoundFile.h"
#include "../../include/TESSound.h"
#include "../../include/TESFile.h"
#include "../../include/NiFormArray.h"
#include "../../include/NiTLargeArray.h"
#include "../../include/NiTPrimitiveArray.h"
#include "../../include/NP.h"
#include "../../include/BSAudio.h"
#include "../../include/BSSoundHandle.h"
#include "../../include/PerkEntryConditionSet.h"
#include "../../include/StrMem.h"
#include "../../include/TES.h"

struct BGSPlaceableWater_View3 // src: XBOX_DEBUG_PDB 0x826525f0 (old: FUN_004fc990_t)
{
    void __thiscall BGSPlaceableWater_SetFlag(int, bool);
};

struct BGSPlaceableWater_View24 // src: XBOX_DEBUG_PDB 0x827185a8 (old: FUN_00580310_t)
{
    void __thiscall SetFlag400(bool b);
};

// @fnv 0x00580310
// pdb: BGSPlaceableWater::SetRefractsActors | TESWaterForm.obj | debug, object-file gap fill, medium
// pdb params: abValue
void __thiscall BGSPlaceableWater_View24::SetFlag400(bool abEnabled)
{
    ((BGSPlaceableWater_View3*)this)->BGSPlaceableWater_SetFlag(0x400, abEnabled);
}

namespace fnv_00580540 {
struct BGSPlaceableWater_View3 // src: XBOX_DEBUG_PDB 0x826525f0 (old: FUN_004fc990_t)
{
    void BGSPlaceableWater_SetFlag(int, bool);
};

struct FUN_00580540_t
{
    void SetValue(int value);
};

// @fnv 0x00580540
// pdb: BGSPlaceableWater::SetReflectsActors | TESWaterForm.obj | debug, object-file gap fill, medium
// pdb params: abValue
void FUN_00580540_t::SetValue(int value)
{
    reinterpret_cast<BGSPlaceableWater_View3*>(this)->BGSPlaceableWater_SetFlag(2, reinterpret_cast<bool&>(value));
}
}  // namespace fnv_00580540

namespace fnv_00580560 {
struct BGSPlaceableWater_View3 // src: XBOX_DEBUG_PDB 0x826525f0 (old: FUN_004fc990_t)
{
    void BGSPlaceableWater_SetFlag(int, bool);
    void SetFlag80(bool argument0);
};

// @fnv 0x00580560
// pdb: BGSPlaceableWater::SetReflectsNoReference | TESWaterForm.obj | debug, object-file gap fill, medium
// pdb params: abValue
void BGSPlaceableWater_View3::SetFlag80(bool abEnabled)
{
    BGSPlaceableWater_SetFlag(0x80, abEnabled);
}
}  // namespace fnv_00580560

namespace fnv_00580580 {
struct BGSPlaceableWater_View3 // src: XBOX_DEBUG_PDB 0x826525f0 (old: FUN_004fc990_t)
{
    void BGSPlaceableWater_SetFlag(int, bool);
};
struct FUN_00580580_t
{
    void SetFlag100(bool a);
};
// @fnv 0x00580580
// pdb: BGSPlaceableWater::SetReflectsDeadActors | TESWaterForm.obj | debug, object-file gap fill, medium
// pdb params: abValue
void FUN_00580580_t::SetFlag100(bool abEnabled)
{
    ((BGSPlaceableWater_View3*)this)->BGSPlaceableWater_SetFlag(0x100, abEnabled);
}
}  // namespace fnv_00580580

namespace fnv_005805a0 {
struct BGSPlaceableWater_View3 // src: XBOX_DEBUG_PDB 0x826525f0 (old: FUN_004fc990_t)
{
    void BGSPlaceableWater_SetFlag(int, bool);
};

struct FUN_005805a0_t
{
    void SetFlag8000000(bool argument0);
};

// @fnv 0x005805a0
// pdb: BGSPlaceableWater::SetLODWater | TESWaterForm.obj | debug, object-file gap fill, medium
// pdb params: abValue
void FUN_005805a0_t::SetFlag8000000(bool abEnabled)
{
    ((BGSPlaceableWater_View3*)this)->BGSPlaceableWater_SetFlag(0x8000000, abEnabled);
}
}  // namespace fnv_005805a0

struct TESImageSpaceModifiableCountForm_View // src: XBOX_DEBUG_PDB 0x8271a750 (confidence: medium) (old: FUN_00581fb0_Class)
{
    void __thiscall TESImageSpaceModifiableCountForm_6_SetFormImageSpaceModifying(int index, int value);
};

// @fnv 0x00581fb0
// src: XBOX_PDB 0x00581fb0
void __thiscall TESImageSpaceModifiableCountForm_View::TESImageSpaceModifiableCountForm_6_SetFormImageSpaceModifying(int index, int value)
{
    *(int*)((char*)this + index * 4 + 4) = value;
}

struct FUN_005822a0_cls
{
    int __thiscall TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying(int index);
};

// @fnv 0x005822a0
// src: XBOX_PDB 0x005822a0
// pdb: BSSimpleList<TESWeather::WeatherSound *>::~BSSimpleList<TESWeather::WeatherSound *> | TESWeather.obj | debug, object-file run extension, low
int __thiscall FUN_005822a0_cls::TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying(int index)
{
    return *(int*)((char*)this + index * 4 + 4);
}

extern int NiTMap_vftable_19; // src: EXE 0x01031fcc (old: DAT_01031fcc)
struct FUN_00588fd0Class
{
    void NiTMapBase_Constructor_5(int);
    int* NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_NiTMap(int a);
};
// Calls NiTMapBase_Constructor_5 with a, stores the address of NiTMap_vftable_19 into this, and returns this.
// @fnv 0x00588fd0
// src: EXE 0x00588fd0
// pdb: NiTMap<TESFile *,TESWorldSpace::OFFSET_DATA *>::NiTMap<TESFile *,TESWorldSpace::OFFSET_DATA *> | TESWorldSpace.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
int* FUN_00588fd0Class::NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_NiTMap(int a)
{
    NiTMapBase_Constructor_5(a);
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&NiTMap_vftable_19);
    return reinterpret_cast<int*>(this);
}

struct NiTArray_View74 // src: XBOX_DEBUG_PDB 0x8272a7a8 (old: FUN_0058bc00_obj)
{
    void __fastcall NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath_dtor();
};

// @fnv 0x0058b830
// src: XBOX_DEBUG_PDB 0x8272a178
// pdb: NiTPrimitiveArray<BGSCameraPath *>::~NiTPrimitiveArray<BGSCameraPath *> | BGSCameraPathManager.obj | debug, object-file gap fill, medium
void __fastcall NiTPrimitiveArray_Destructor_3(NiTArray_View74* this_ptr)
{
    this_ptr->NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath_dtor();
}

struct BGSCameraShot_View3 // src: XBOX_DEBUG_PDB 0x8272c2b0 (old: FUN_0058cac0_Class)
{
    unsigned int* pFlags;
    bool IsFlag20Set() const;
};

// @fnv 0x0058cac0
bool BGSCameraShot_View3::IsFlag20Set() const
{
    return (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0x44) & 0x20) ? true : false;
}

struct FUN_00573eb0_Class
{
    int NiPathInterpolator_GetBit(int);
    int NiPathInterpolator_GetFollow();
};

// @fnv 0x0058cae0
// src: XBOX_PDB 0x0058cae0
// pdb: NiPathInterpolator::GetFollow | BGSCameraShot.obj | debug, upstream name already matches, high
int FUN_00573eb0_Class::NiPathInterpolator_GetFollow()
{
    return NiPathInterpolator_GetBit(0x20);
}

struct HitData_View3 // src: XBOX_DEBUG_PDB 0x8272c410 (old: FUN_0058cba0_class)
{
    enum Flag
    {
        FLAG_NONE = 0
    };
    bool EffectSetting_IsFlagSetAny(Flag flag);
};

// @fnv 0x0058cba0
// src: XBOX_PDB 0x0058cba0
bool HitData_View3::EffectSetting_IsFlagSetAny(Flag flag)
{
    return (*(int*)((char*)this + 0x58) & (int)flag) != 0;
}

struct BGSCameraShot_View4 // src: XBOX_DEBUG_PDB 0x8272c548 (confidence: medium) (old: FUN_0058ccd0_class)
{
    bool IsFlagSet() const;
};

// @fnv 0x0058ccd0
bool BGSCameraShot_View4::IsFlagSet() const
{
    return (((int*)((char*)this + 0x44))[0] & 1) ? true : false;
}

struct FUN_0058ce30_Class
{
    bool IsFlag2Set() const;
};

// @fnv 0x0058ce30
bool FUN_0058ce30_Class::IsFlag2Set() const
{
    return ((*reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0x44) & 2) != 0) ? true
                                                                                                           : false;
}

extern int BSMap_vftable_2; // src: EXE 0x01033470 (old: DAT_01033470)
struct BSMap_View5 // src: XBOX_DEBUG_PDB 0x827300b8 (old: FUN_0058f820_class)
{
    int m_iWordAt00;
    void InitContainerItemExtra(int);
    int __thiscall BSMap_Constructor(int a);
};
// @fnv 0x0058f820
// src: XBOX_DEBUG_PDB 0x827300b8
// pdb: BSMap<BGSImpactData *,BGSImpactData *>::BSMap<BGSImpactData *,BGSImpactData *> | BGSImpactDataSet.obj | debug, object-file run extension, low
// pdb params: uiHashSize
int __thiscall BSMap_View5::BSMap_Constructor(int a)
{
    InitContainerItemExtra(a);
    m_iWordAt00 = (int)&BSMap_vftable_2;
    return (int)this;
}

extern "C" char* __cdecl ___insecure_strcpy(char* dst, const char* src);

struct BGSMusicType_MusicFileEntry // src: XBOX_DEBUG_PDB 0x82733cb8 (old: FUN_00591a00_Class)
{
    char* __thiscall BGSMusicType_MusicFileEntry_ctor(const char* apFilename);
};

// Copies src into the object's storage with ___insecure_strcpy and returns a pointer to that storage.
// @fnv 0x00591a00
// src: XBOX_DEBUG_PDB 0x00591a00
// pdb: BGSMusicType::MusicFileEntry::MusicFileEntry | BGSMusicType.obj | debug, call graph, high
// pdb params: apFilename
char* __thiscall BGSMusicType_MusicFileEntry::BGSMusicType_MusicFileEntry_ctor(const char* apFilename)
{
    ___insecure_strcpy(reinterpret_cast<char*>(this), apFilename);
    return reinterpret_cast<char*>(this);
}

struct FUN_00591a20_Class
{
    int IsFlagBit4Set();
};

// @fnv 0x00591a20
int FUN_00591a20_Class::IsFlagBit4Set()
{
    return ((*(int*)((char*)this + 4)) & 0x10) ? 1 : 0;
}

struct FUN_00594d20_Class
{
    int __thiscall Stack_ExpressionOperand_32_empty();
};

// @fnv 0x00594d20
// src: XBOX_PDB 0x00594d20
int __thiscall FUN_00594d20_Class::Stack_ExpressionOperand_32_empty()
{
    return *(int*)((char*)this + 0x200) == -1;
}

struct FUN_00594d40_class
{
    void ResetField();
};

// @fnv 0x00594d40
void FUN_00594d40_class::ResetField()
{
    *(int*)((char*)this + 0x200) = 0xffffffff;
}

struct FUN_00598020_Class
{
    unsigned char GetByteAtOffset55();
};

// @fnv 0x00598020
unsigned char FUN_00598020_Class::GetByteAtOffset55()
{
    return ((const unsigned char*)this)[0x37];
}

extern "C" void _NiFreeAlias(void*);
extern int NiTMapBase_vftable_31; // src: EXE 0x0103200c (old: DAT_0103200c)
struct NiTMapBase_View147 : NiTPointerMap<int, int> // src: XBOX_DEBUG_PDB 0x82724eb0 (old: FUN_00589190)
{
    void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_TESObjectREFR_dtor();
};
// Sets the map's vtable pointer, removes all entries, and frees the pointer stored at offset 8.
// @fnv 0x00589190
// src: XBOX_DEBUG_PDB 0x00589190
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<TESObjectREFR *> *>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<TESObjectREFR *> *> | TESWorldSpace.obj | debug, call graph (shared callers), high
void NiTMapBase_View147::NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_TESObjectREFR_dtor()
{
    *(int*)((char*)this + 0) = (int)&NiTMapBase_vftable_31;
    RemoveAll();
    _NiFreeAlias(*(void**)((char*)this + 8));
}

extern "C" void Deallocate(void*);
struct NiTPointerMap_View19 // src: XBOX_RETAIL_PDB 0x823a15e8 (old: FUN_00589030_Class)
{
    void __thiscall NiTPointerMap_Destructor_8();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTPointerMap_Destructor_8, frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x00589030
// src: XBOX_RETAIL_PDB 0x823a15e8
// pdb: NiTPointerMap<unsigned int,BSSimpleList<TESObjectREFR *> *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* __thiscall NiTPointerMap_View19::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_Destructor_8();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct TESWaterForm_View // src: XBOX_DEBUG_PDB 0x82718960 (old: FUN_00580680_Class)
{
    virtual ~TESWaterForm_View();
    virtual void TESWaterForm_SetRemappedWaterForm(int apWater);
};

// @fnv 0x00580680
// src: XBOX_PDB 0x00580680
// pdb: TESWaterForm::SetRemappedWaterForm | TESWaterForm.obj | debug, upstream name already matches, high
// pdb params: apWater
void TESWaterForm_View::TESWaterForm_SetRemappedWaterForm(int apWater)
{
    if (this == (TESWaterForm_View*)apWater)
    {
        *(int*)((char*)this + 0x80) = 0;
        (*(void(__thiscall*)(TESWaterForm_View*, int))(*(int**)this)[0x4c / 4])(this, 0x80000000);
    }
    else
    {
        *(int*)((char*)this + 0x80) = apWater;
        (*(void(__thiscall*)(TESWaterForm_View*, int))(*(int**)this)[0x48 / 4])(this, 0x80000000);
    }
}

struct BFC_s
{
    BFC_s();
};
extern int TESImageSpaceModifiableCountForm_vftable; // src: EXE 0x01031838 (old: DAT_01031838)
struct S82000
{
    void __thiscall ClearArray();
};
struct TESImageSpaceModifiableCountForm_View2 : BFC_s // src: XBOX_DEBUG_PDB 0x8271a808 (old: FUN_00581fd0)
{
    TESImageSpaceModifiableCountForm_View2();
};
// Sets the object's vtable pointer to TESImageSpaceModifiableCountForm_vftable, then calls ClearArray on this.
// @fnv 0x00581fd0
// src: XBOX_DEBUG_PDB 0x8271a808
TESImageSpaceModifiableCountForm_View2::TESImageSpaceModifiableCountForm_View2()
{
    *(int*)this = (int)&TESImageSpaceModifiableCountForm_vftable;
    ((S82000*)this)->ClearArray();
}

struct FUN_00582000_Class
{
    int m_iWordAt00;
    int m_cByteAtOffset1[6];
    void __thiscall ClearArray();
};

// @fnv 0x00582000
// pdb: TESImageSpaceModifiableCountForm<6>::TESImageSpaceModifiableCountForm<6> | TESWeather.obj | debug, object-file run extension, low
void __thiscall FUN_00582000_Class::ClearArray()
{
    for (unsigned int i = 0; i < 6; ++i)
        m_cByteAtOffset1[i] = 0;
}

void __cdecl TESForm_AddChunk_4(int, int);
struct TESImageSpaceModifiableCountForm_View3 // src: XBOX_DEBUG_PDB 0x8271a8a0 (old: FUN_00582040_Class)
{
    void TESImageSpaceModifiableCountForm_6_Save();
};
// @fnv 0x00582040
// src: XBOX_DEBUG_PDB 0x00582040
// pdb: TESImageSpaceModifiableCountForm<6>::Save | TESWeather.obj | debug, call graph, high
// pdb locals: i, uitemp
void TESImageSpaceModifiableCountForm_View3::TESImageSpaceModifiableCountForm_6_Save()
{
    for (unsigned int i = 0; i < 6; ++i)
    {
        if (((int*)this)[i + 1])
        {
            int v = ((TESSound*)((int*)this)[i + 1])->Deallocate();
            TESForm_AddChunk_4(0x44414900 + i, v);
        }
    }
}

// @fnv 0x005822c0
// pdb: TESWeatherList::TESWeatherList | TESWeatherList.obj | retail, upstream name already matches, high
TESWeatherList::TESWeatherList()
{
    FlushList();
}

// @fnv 0x00582be0
// pdb: BSSimpleList<WeatherEntry *>::ItemsInList | TESWeatherList.obj | debug, object-file run extension, low
// pdb locals: uiItems, plist
int __cdecl CompareSecondElement(unsigned int* pFirst, unsigned int* pSecond)
{
    int iResult;
    if (pFirst[1] > pSecond[1])
        iResult = -1;
    else
        iResult = pFirst[1] < pSecond[1];
    return iResult;
}

extern "C" unsigned char __cdecl TESObjectCELL_IsFormTypeCellChild(unsigned char a);

// Returns 1 for characters 0x39 and 0x44, otherwise delegates to FUN_005548a0 with the same character.
// @fnv 0x00588a60
// src: COMMUNITY 0x00588a60
// pdb: TESWorldSpace::IsFormTypeWorldChild | TESWorldSpace.obj | debug, upstream name already matches, high
// pdb params: aeType
unsigned char __cdecl TESWorldSpace_IsFormTypeWorldChild(unsigned char aeType)
{
    if (aeType == 0x39)
        return 1;
    if (aeType == 0x44)
        return 1;
    return TESObjectCELL_IsFormTypeCellChild(aeType);
}

void __cdecl Deallocate(void*);
struct NiTMap_View131 // src: XBOX_DEBUG_PDB 0x82725628 (old: FUN_00589230_t)
{
    void __thiscall NiTMap_Destructor_14();
};

struct NiTMap_View130 // src: XBOX_RETAIL_PDB 0x823a1668 (old: FUN_00589060_t)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_Destructor_14 on this, then frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00589060
// src: XBOX_RETAIL_PDB 0x823a1668
// pdb: NiTMap<TESFile *,TESWorldSpace::OFFSET_DATA *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* __thiscall NiTMap_View130::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMap_View131*)this)->NiTMap_Destructor_14();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTPointerMap_View71 // src: XBOX_DEBUG_PDB 0x82725fc8 (old: Helper89330)
{
    void __thiscall NiTPointerMap_Destructor_9();
};
void __cdecl _Deallocate(void*);
struct NiTPointerMap_View51 // src: XBOX_RETAIL_PDB 0x823a16e8 (old: FUN_00589090_Cls)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00589090
// src: XBOX_RETAIL_PDB 0x823a16e8
// pdb: NiTPointerMap<int,TESObjectCELL *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* __thiscall NiTPointerMap_View51::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTPointerMap_View71*)this)->NiTPointerMap_Destructor_9();
    if (flags & 1)
        _Deallocate(this);
    return this;
}


void* __cdecl NiMalloc(unsigned int size);
struct NiTMapBase_View146 // src: XBOX_DEBUG_PDB 0x827245d8 (old: FUN_005890c0)
{
    int* pVTable;
    unsigned int uiSize;
    void* pMem;
    unsigned int ItemUpdateArray;
    NiTMapBase_View146(unsigned int size);
};
// Sets the vtable, stores size, allocates size*4 bytes with NiMalloc and zeroes them with memset.
// @fnv 0x005890c0
// src: XBOX_DEBUG_PDB 0x827245d8
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<TESObjectREFR *> *>::NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<TESObjectREFR *> *> | TESWorldSpace.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
NiTMapBase_View146::NiTMapBase_View146(unsigned int size)
{
    pVTable = &NiTMapBase_vftable_31;
    uiSize = size;
    ItemUpdateArray = 0;
    unsigned int uiAllocBytes = uiSize * 4;
    pMem = NiMalloc(uiAllocBytes);
    memset(pMem, 0, uiSize * 4);
}

namespace fnv_005891c0 {
extern "C" void* __cdecl _NiMalloc(unsigned int size);
void* __cdecl memset(void* dst, int c, unsigned int n);
extern int NiTMapBase_vftable_32; // src: EXE 0x0103202c (old: DAT_0103202c)
struct NiTMapBase_View148 // src: XBOX_DEBUG_PDB 0x82724f78 (old: FUN_005891c0_Class)
{
    int* pVTable;
    int count;
    int* pData;
    int zero;
    NiTMapBase_View148(int n);
};
// Sets the vtable, stores n as count, allocates count*4 bytes, zeroes the buffer and stores it in pData.
// @fnv 0x005891c0
// src: XBOX_DEBUG_PDB 0x82724f78
NiTMapBase_View148::NiTMapBase_View148(int aiCount)
{
    pVTable = &NiTMapBase_vftable_32;
    count = aiCount;
    zero = 0;
    int size = count * 4;
    pData = (int*)_NiMalloc(size);
    memset(pData, 0, count * 4);
}
}  // namespace fnv_005891c0

void __cdecl _NiFree(void*);
extern int NiTMapBase_vftable_32; // src: EXE 0x0103202c (old: DAT_0103202c)
struct NiTMapBase_View150 // src: XBOX_DEBUG_PDB 0x82725668 (old: FUN_00589290_Class)
{
    void __thiscall NiTMapBase_Destructor_19();
};
// @fnv 0x00589290
// src: XBOX_DEBUG_PDB 0x82725668
// pdb: NiTMapBase<DFALL<NiTMapItem<TESFile *,TESWorldSpace::OFFSET_DATA *> >,TESFile *,TESWorldSpace::OFFSET_DATA *>::~NiTMapBase<DFALL<NiTMapItem<TESFile *,TESWorldSpace::OFFSET_DATA *> >,TESFile *,TESWorldSpace::OFFSET_DATA *> | TESWorldSpace.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_View150::NiTMapBase_Destructor_19()
{
    *(void**)this = (void*)&NiTMapBase_vftable_32;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    _NiFree(*((void**)(((char*)this) + 8)));
}

namespace fnv_005892c0 {
extern "C" void* NiMalloc(unsigned int);
extern "C" void* memset(void*, int, size_t);
extern int NiTMapBase_vftable_33; // src: EXE 0x0103204c (old: DAT_0103204c)
struct NiTMapBase_View151 // src: XBOX_DEBUG_PDB 0x82725720 (old: FUN_005892c0_t)
{
    void* __thiscall InitArray(unsigned int count);
};
// Sets the vtable, stores count, allocates count*4 bytes with NiMalloc, zeroes the buffer, and returns this.
// @fnv 0x005892c0
void* __thiscall NiTMapBase_View151::InitArray(unsigned int count)
{
    unsigned int size;
    *(int*)this = (int)&NiTMapBase_vftable_33;
    ((unsigned int*)this)[1] = count;
    ((unsigned int*)this)[3] = 0;
    size = ((unsigned int*)this)[1] << 2;
    ((unsigned int*)this)[2] = (unsigned int)NiMalloc(size);
    memset(*(void**)((unsigned int*)this + 2), 0, ((unsigned int*)this)[1] << 2);
    return this;
}
}  // namespace fnv_005892c0

extern int NiTMapBase_vftable_33; // src: EXE 0x0103204c (old: DAT_0103204c)
void __cdecl _NiFree(void*);
struct NiTMapBase_View152 // src: XBOX_DEBUG_PDB 0x82726008 (old: FUN_00589390_Holder)
{
    void __thiscall NiTMapBase_Destructor_20();
};
// @fnv 0x00589390
// src: XBOX_DEBUG_PDB 0x82726008
void __thiscall NiTMapBase_View152::NiTMapBase_Destructor_20()
{
    *(int*)this = (int)&NiTMapBase_vftable_33;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    _NiFree(*(void**)((char*)this + 8));
}

void __cdecl Deallocate(void* p);
struct NiTMapBase_View153 // src: XBOX_RETAIL_PDB 0x8239ef80 (old: FUN_005893c0Class)
{
    void* __thiscall InitAndMaybeFree(unsigned int flags);
};
// Calls Init on this object, then frees this if bit 0 of flags is set, and returns this.
// @fnv 0x005893c0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<TESObjectREFR *> *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View153::InitAndMaybeFree(unsigned int flags)
{
    ((NiTMapBase_View147*)this)->NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_TESObjectREFR_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl Deallocate(void*);

struct NiTMapBase_View35 // src: XBOX_DEBUG_PDB 0x82725668 (old: FUN_005893f0_Class)
{
    void __thiscall NiTMapBase_Destructor_19();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x005893f0
// src: XBOX_RETAIL_PDB 0x8239eff0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESFile *,TESWorldSpace::OFFSET_DATA *> >,TESFile *,TESWorldSpace::OFFSET_DATA *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View35::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_Destructor_19();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTMapBase_View36 // src: XBOX_DEBUG_PDB 0x82726008 (old: FUN_00589420_Class)
{
    void __thiscall NiTMapBase_Destructor_20();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00589420
// src: XBOX_RETAIL_PDB 0x8239f060
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,int,TESObjectCELL *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* NiTMapBase_View36::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_Destructor_20();
    if (flags & 1)
        operator delete(this);
    return this;
}

float __cdecl NiSqrt_004579e0(float);

struct FUN_00589850_Class
{
    float m_iWordAt00;
    float m_cByteAtOffset1;
    float __thiscall NiPoint3_XYLength();
};

// @fnv 0x00589850
// src: XBOX_PDB 0x00589850
// pdb: AudioBuoyMarkerData::Load | AudioMarkerData.obj | retail, object-file run extension, low
// pdb note: debug build links it to AudioMarkerData::GetLocationName
// pdb params: apFile
float __thiscall FUN_00589850_Class::NiPoint3_XYLength()
{
    return NiSqrt_004579e0(this->m_iWordAt00 * this->m_iWordAt00 + this->m_cByteAtOffset1 * this->m_cByteAtOffset1);
}

struct TESFile_View6 // src: XBOX_RETAIL_PDB 0x822bc398 (old: FUN_004726b0_class)
{
    int __thiscall TESFile_GetTESChunk();
};
struct AudioBuoyMarkerData // src: XBOX_RETAIL_PDB 0x823a2f08 (old: FUN_00589890_Class)
{
    bool AudioBuoyMarker_Load(TESFile_View6* apData);
};
// @fnv 0x00589890
// src: COMMUNITY 0x00589890
// pdb: AudioMarkerData::SetLocationName | AudioMarkerData.obj | debug, object-file run extension, low
// pdb params: apName
bool AudioBuoyMarkerData::AudioBuoyMarker_Load(TESFile_View6* apData)
{
    if (!apData)
        return false;
    if (apData->TESFile_GetTESChunk() != 0x4b524d4d)
        return false;
    return true;
}

struct BGSCameraPath_View3 // src: XBOX_DEBUG_PDB 0x82729ab8 (old: FUN_0058b680_Class)
{
    unsigned int __thiscall BGSCameraPath_GetIndexForChild(TESForm* apChild);
};
// @fnv 0x0058b680
// src: COMMUNITY 0x0058b680
// pdb: BGSCameraPath::GetIndexForChild | BGSCameraPath.obj | debug, upstream name already matches, high
// pdb params: apChild
// pdb locals: iretval
unsigned int __thiscall BGSCameraPath_View3::BGSCameraPath_GetIndexForChild(TESForm* apChild)
{
    unsigned int result = 0xFFFFFFFF;
    if (reinterpret_cast<NiFormArray**>(reinterpret_cast<char*>(this) + 0x2C)[0])
        result = reinterpret_cast<NiFormArray**>(reinterpret_cast<char*>(this) + 0x2C)[0]->GetIndexOfForm(apChild);
    return result;
}

struct TESTopicInfo;
struct BGSCameraPath_View2 // src: XBOX_DEBUG_PDB 0x82729a30 (old: FUN_0058b630_shell)
{
    TESSound* GetCameraPathAt(unsigned int aiIndex);
};
struct BGSCameraPath_View4 // src: XBOX_RETAIL_PDB 0x823a4248 (old: FUN_0058b6c0_shell)
{
    void BGSCameraPath_RemoveChildAtIndex(unsigned int index);
};
// @fnv 0x0058b6c0
// src: XBOX_RETAIL_PDB 0x823a4248
// pdb: BGSCameraPath::RemoveChildAtIndex | BGSCameraPath.obj | debug, call graph, medium
// pdb params: aiIndex
// pdb locals: pnextpath, pprevpath
void BGSCameraPath_View4::BGSCameraPath_RemoveChildAtIndex(unsigned int index)
{
    TESSound* next;
    TESSound* prev;
    if (*(unsigned int*)((char*)this + 0x2c))
    {
        next = ((BGSCameraPath_View2*)this)->GetCameraPathAt(index + 1);
        prev = ((BGSCameraPath_View2*)this)->GetCameraPathAt(index - 1);
        if (next)
            ((TES*)next)->SetDawnSound(prev);
        ((NiTLargeArray<TESTopicInfo*, NiTMallocInterface<TESTopicInfo*> >*)*(unsigned int*)((char*)this + 0x2c))->RemoveAt(index);
        ((NiTLargeArray<TESTopicInfo*, NiTMallocInterface<TESTopicInfo*> >*)*(unsigned int*)((char*)this + 0x2c))->Compact();
    }
}

struct Holder680
{
    int __thiscall BGSCameraPath_GetIndexForChild(int);
};
struct Holder6c0
{
    void __thiscall BGSCameraPath_RemoveChildAtIndex(int);
};
struct Holder730
{
    char _pad[0x2c];
    int m_2c;
    void __thiscall BGSCameraPath_RemoveChild(int);
};
// If a1 and m_2c are both nonzero, calls FUN_0058b680 with a1 and passes its result to BGSCameraPath_RemoveChildAtIndex.
// @fnv 0x0058b730
// src: COMMUNITY 0x0058b730
// pdb: BGSCameraPath::RemoveChild | BGSCameraPath.obj | debug, upstream name already matches, high
// pdb params: apChild
// pdb locals: iindex
void __thiscall Holder730::BGSCameraPath_RemoveChild(int apChild)
{
    int v;
    if (apChild != 0 && m_2c != 0)
    {
        v = ((Holder680*)this)->BGSCameraPath_GetIndexForChild(apChild);
        ((Holder6c0*)this)->BGSCameraPath_RemoveChildAtIndex(v);
    }
}

class BGSCameraPath;

namespace fnv_0058b770 {
struct BGSCameraPathManager_View2 // src: XBOX_DEBUG_PDB 0x8272a100 (old: FUN_0058b770)
{
    NiFormArray forms;
    NiTPrimitiveArray<BGSCameraPath*> arr;
    BGSCameraPathManager_View2();
};
// @fnv 0x0058b770
// src: XBOX_DEBUG_PDB 0x8272a100
// pdb: BGSCameraPathManager::BGSCameraPathManager | BGSCameraPathManager.obj | debug, call graph, high
BGSCameraPathManager_View2::BGSCameraPathManager_View2() : arr(0, 1)
{}
}  // namespace fnv_0058b770

namespace fnv_0058bc60 {
extern "C" void __cdecl _Deallocate(void*);

struct NiTArray_View75 // src: XBOX_DEBUG_PDB 0x8272ac70 (old: FUN_0058bc60_Class)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x0058bc60
// src: XBOX_DEBUG_PDB 0x8272ac70
// pdb: NiTArray<BGSCameraPath *,NiTMallocInterface<BGSCameraPath *> >::`scalar deleting destructor' | BGSCameraPathManager.obj | debug, vtable slot, medium
void* NiTArray_View75::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTArray_View74*)this)->NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_0058bc60

void __fastcall NiTPrimitiveArray_Destructor_3(NiTArray_View74* this_ptr);
void __cdecl _Deallocate(void* p);
struct NiTPrimitiveArray_View37 // src: XBOX_DEBUG_PDB 0x8272acb8 (old: FUN_0058bc90_Holder)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0058bc90
// src: XBOX_DEBUG_PDB 0x8272acb8
// pdb: NiTPrimitiveArray<BGSCameraPath *>::`scalar deleting destructor' | BGSCameraPathManager.obj | debug, vtable slot, medium
void* __thiscall NiTPrimitiveArray_View37::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPrimitiveArray_Destructor_3((NiTArray_View74*)this);
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct NiTransformData_View // src: XBOX_DEBUG_PDB 0x8272c3c0 (confidence: medium) (old: FUN_0058cb60_Class)
{
    unsigned int m_iWordAt00;
    unsigned int m_iWordAt04;
    unsigned short m_8;
    unsigned int m_iThirdValue;
    int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned char m_1c;
    int m_20;
    int __thiscall NiTransformData_GetRotAnim(unsigned int* a, int* b, unsigned char* c);
};
// Writes m_8, m_10 and m_1c to the three output pointers and returns m_20.
// @fnv 0x0058cb60
// src: XBOX_PDB 0x0058cb60
int __thiscall NiTransformData_View::NiTransformData_GetRotAnim(unsigned int* a, int* piValue, unsigned char* c)
{
    *a = m_8;
    *piValue = m_10;
    *c = m_1c;
    return m_20;
}

struct ImpactSwap_View12 // src: XBOX_DEBUG_PDB 0x82730070 (old: FUN_0058f7f0_Class)
{
    int* __thiscall ImpactSwap_GetAltFootstepMaterialName(int a);
};

// Returns a pointer to the entry at offset 0x30 plus a*0x1e if its first byte is nonzero, otherwise returns 0.
// @fnv 0x0058f7f0
// src: COMMUNITY 0x0058f7f0
int* __thiscall ImpactSwap_View12::ImpactSwap_GetAltFootstepMaterialName(int aiIndex)
{
    if (*(char*)((char*)this + 0x30 + aiIndex * 0x1e))
        return (int*)((char*)this + 0x30 + aiIndex * 0x1e);
    return 0;
}

void __cdecl Deallocate(void*);

struct BSMap_View6 // src: XBOX_RETAIL_PDB 0x823a8768 (old: FUN_0058f850_class)
{
    void __thiscall BSMap_Destructor_2();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls BSMap_Destructor_2, then frees this object with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0058f850
// src: XBOX_RETAIL_PDB 0x823a8768
// pdb: BSMap<BGSImpactData *,BGSImpactData *>::`scalar deleting destructor' | BGSImpactDataSet.obj | retail, vtable slot, high
void* __thiscall BSMap_View6::ScalarDeletingDestructor(unsigned int flags)
{
    BSMap_Destructor_2();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern int BSMapBase_vftable_3; // src: EXE 0x01033490 (old: DAT_01033490)
void __cdecl _Deallocate(void* p);
struct BSMap_View15 // src: XBOX_DEBUG_PDB 0x82730bc0 (confidence: medium) (old: FUN_0058f960_Obj)
{
    int m_iWordAt00;
    int m_iWordAt04;
    void* m_8;
    void __thiscall BSMap_DeleteItem();
};
// @fnv 0x0058f960
// src: XBOX_DEBUG_PDB 0x82730bc0 (confidence: medium)
// pdb: BSMap<BGSImpactData *,BGSImpactData *>::DeleteItem | BGSImpactDataSet.obj | debug, object-file run extension, low
// pdb params: pkItem
void __thiscall BSMap_View15::BSMap_DeleteItem()
{
    m_iWordAt00 = (int)&BSMapBase_vftable_3;
    if (m_8 != 0)
    {
        void* p = m_8;
        _Deallocate(p);
    }
}

struct BSMapBase_View4 // src: XBOX_RETAIL_PDB 0x823a8170 (old: FUN_0058f9a0_Class)
{
    void __thiscall BSMap_DeleteItem();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSMap_View7, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x0058f9a0
// src: XBOX_RETAIL_PDB 0x823a8170
// pdb: BSMapBase<BGSImpactData *,BGSImpactData *>::`scalar deleting destructor' | BGSImpactDataSet.obj | retail, vtable slot, high
void* BSMapBase_View4::ScalarDeletingDestructor(unsigned int flags)
{
    BSMap_DeleteItem();
    if (flags & 1)
        operator delete(this);
    return this;
}


struct MESSAGEBOX_BUTTON_View2 : ::BSStringT<char> // src: XBOX_DEBUG_PDB 0x82732aa0 (old: FUN_00591170)
{
    PerkEntryConditionSet cond;
    ~MESSAGEBOX_BUTTON_View2();
};
// Destructor that destroys the contained condition object and the base object.
// @fnv 0x00591170
// src: XBOX_DEBUG_PDB 0x82732aa0
// pdb: MESSAGEBOX_BUTTON::~MESSAGEBOX_BUTTON | BGSMessage.obj | debug, object-file gap fill, medium
MESSAGEBOX_BUTTON_View2::~MESSAGEBOX_BUTTON_View2()
{}

// @fnv 0x005912d0
// pdb: TESSoundFile::TESSoundFile | BGSMusicType.obj | debug, upstream name already matches, high
// m_kSoundFile is the shared BSStringT<char>: its default constructor (0x004037b0) runs as the member's
TESSoundFile::TESSoundFile()
{
}

extern unsigned int DAT_011ca87c;
extern void** DAT_011ca880;

// Returns the pointer stored at index in the array DAT_011ca880 if index is within DAT_011ca87c, otherwise returns 0.
// @fnv 0x005922a0
// src: XBOX_PDB 0x005922a0
void* BGSRadiationStage_GetStage(unsigned int index)
{
    return index >= 0 && index < DAT_011ca87c ? DAT_011ca880[index] : 0;
}

// Returns true when aiType is 1 and the int at aiParam+4 is one of 0,1,2,3,9,10; otherwise false.
// @fnv 0x00594d60
bool IsValidTypeValue(int aiParam, int aiType)
{
    bool bResult = false;
    if (aiType == 1)
    {
        int iValue = *(int*)(aiParam + 4);
        switch (iValue)
        {
        case 0:
        case 1:
        case 2:
        case 3:
        case 9:
        case 10:
            bResult = true;
            break;
        }
    }
    return bResult;
}

class TESFullName;
class TESFullNameLoader
{
  public:
    static void LoadFullNameChunk(TESFullName* a, TESFile* f);
};
// Partial loader layout retained until include/ provides AudioMarkerData.
// pdb: class AudioMarkerData, size 0x34 (here 0x2c), 8 members
struct AudioMarkerData
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int m_iThirdValue;
    unsigned int m_10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int m_24;
    char m_28;
    bool Load(TESFile* apFile);
};
// @fnv 0x00589600
// src: XBOX_RETAIL_PDB 0x00589600
// pdb: AudioMarkerData::Load | AudioMarkerData.obj | retail, object-file run extension, high
// pdb params: apFile
// pdb locals: itempint
bool AudioMarkerData::Load(TESFile* apFile)
{
    if (!apFile)
        return false;
    if (apFile->GetChunkID() != 0x4b524d4d)
        return false;
    unsigned int uiChunkValue = 0;
    if (!apFile->NextChunk())
        return false;
    if (apFile->GetChunkID() == 0x4c4c5546)
        TESFullNameLoader::LoadFullNameChunk((TESFullName*)this, apFile);
    else
        return false;
    if (!apFile->NextChunk())
        return false;
    if (apFile->GetChunkID() == 0x4d414e43)
    {
        apFile->GetChunkData(&uiChunkValue);
        m_24 = uiChunkValue;
    }
    else
        return false;
    if (!apFile->NextChunk())
        return false;
    if (apFile->GetChunkID() == 0x4d414e42)
    {
        apFile->GetChunkData(&uiChunkValue);
        m_28 = uiChunkValue == 1;
    }
    else
        return false;
    if (!apFile->NextChunk())
        return false;
    if (apFile->GetChunkID() == 0x4d414e4d)
        apFile->GetChunkData(&m_iThirdValue);
    else
        return false;
    if (!apFile->NextChunk())
        return false;
    if (apFile->GetChunkID() == 0x4d414e4e)
        apFile->GetChunkData(&m_10);
    else
        return false;
    return true;
}

void* __cdecl operator new(unsigned int size);
void __cdecl _fnv_zlib_memset(void* dst, int val, unsigned int count);
// pdb: class ContainerItemExtra, size 0xc (here 0x10), 5 members
struct ContainerItemExtra
{
    void* pVTable;
    int iCount;
    void* pItem;
    int m_0c;
    void* __thiscall InitContainerItemExtra(int count);
};
// Sets the vtable, stores count, zeroes m_0c, and if count is nonzero allocates count*4 bytes for pItem and zero-fills them.
// @fnv 0x0058f880
// pdb: BSMapBase<BGSImpactData *,BGSImpactData *>::BSMapBase<BGSImpactData *,BGSImpactData *> | BGSImpactDataSet.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
void* __thiscall ContainerItemExtra::InitContainerItemExtra(int count)
{
    this->pVTable = &BSMapBase_vftable_3;
    this->iCount = count;
    this->m_0c = 0;
    if (count)
    {
        unsigned int sz3 = this->iCount * 4;
        void* p2 = operator new(sz3);
        this->pItem = p2;
        _fnv_zlib_memset(this->pItem, 0, this->iCount * 4);
    }
    return this;
}

struct Flt
{
    operator unsigned int();
};
struct NiTransformInterpolator_View2 // src: XBOX_DEBUG_PDB 0x8272c330 (old: FUN_0058cb00_Class)
{
    char _pad[0x2c];
    int NiTransformInterpolator_GetRotData(unsigned int* uiNumKeys, int* eType, unsigned char* ucSize);
};
// If the field at offset 0x2c is nonzero, forwards a, b and c to FUN_0058cb60 on that object; otherwise zeroes all three outputs and returns 0.
// @fnv 0x0058cb00
// src: XBOX_PDB 0x0058cb00
// pdb: NiTransformInterpolator::GetRotData | BGSCameraShot.obj | debug, upstream name already matches, high
// pdb params: uiNumKeys, eType, ucSize
int NiTransformInterpolator_View2::NiTransformInterpolator_GetRotData(unsigned int* uiNumKeys, int* eType, unsigned char* ucSize)
{
    if ((unsigned int)*(Flt*)((char*)this + 0x2c))
        return ((NiTransformData_View*)(unsigned int)*(Flt*)((char*)this + 0x2c))
            ->NiTransformData_GetRotAnim(uiNumKeys, eType, ucSize);
    *uiNumKeys = 0;
    *eType = 0;
    *ucSize = 0;
    return 0;
}

void __cdecl TESForm_AddChunkArray(unsigned int, void*, unsigned int);
void __cdecl _FUN_00485910(int, int);
void __cdecl _FUN_00485910(int, float);

// @fnv 0x00589560
// pdb: AudioMarkerData::Save | AudioMarkerData.obj | debug, object-file gap fill, medium
void TESModel::WriteToStream()
{
    TESForm_AddChunkArray(0x4c4c5546, GetFullName(), GetModelLength() + 1);

    // These stream fields are not yet named in the shared definition.
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x24) != 0)
        _FUN_00485910(0x4d414e43, *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x24));

    _FUN_00485910(0x4d414e42, *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x28) != 0);
    _FUN_00485910(0x4d414e4d, *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x0c));
    _FUN_00485910(0x4d414e4e, *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x10));
}

extern char DAT_01183040;
extern char DAT_01186ab0;
extern "C" void* __cdecl FUN_00ec43fb(int input, int mode, const void* type, const void* name, int flags);

struct ControllerArchive : TESImageSpaceModifiableCountForm_View
{
    void __thiscall TESImageSpaceModifiableCountForm_CopyComponent(int apCopyFC);
};

// Loads an archive from source and copies six entries into the base object via FUN_00581fb0.
// @fnv 0x005821b0
// src: XBOX_RETAIL_PDB 0x8239b9a0
// pdb: TESImageSpaceModifiableCountForm<6>::CopyComponent | TESWeather.obj | retail, vtable slot, high
// pdb params: apCopyFC
// pdb locals: pcopy, i
void ControllerArchive::TESImageSpaceModifiableCountForm_CopyComponent(int apCopyFC)
{
    FUN_005822a0_cls* loaded = static_cast<FUN_005822a0_cls*>(FUN_00ec43fb(apCopyFC, 0, &DAT_01183040, &DAT_01186ab0, 0));
    if (loaded == 0)
        return;
    for (unsigned int i = 0; i < 6; ++i)
    {
        TESImageSpaceModifiableCountForm_6_SetFormImageSpaceModifying(i, loaded->TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying(i));
    }
}

namespace fnv_00582220 {
extern int DAT_01183040;
extern int DAT_01186ab0;
FUN_005822a0_cls* __cdecl FUN_00ec43fb(int key, int zero, void* first, void* second, int trailing);
struct TESImageSpaceModifiableCountForm_View4 : FUN_005822a0_cls // src: XBOX_RETAIL_PDB 0x8239ba20 (old: FUN_00582220_Class)
{
    bool __thiscall IsNotEqual(int apCompareFC);
};
// Compares this object against the result of FUN_00ec43fb for the given key over six indices, returning true if any differ or no comparison exists.
// @fnv 0x00582220
// pdb: TESImageSpaceModifiableCountForm<6>::CompareComponent | TESWeather.obj | retail, vtable slot, high
// pdb params: apCompareFC
// pdb locals: pcompare, i
bool TESImageSpaceModifiableCountForm_View4::IsNotEqual(int apCompareFC)
{
    FUN_005822a0_cls* comparison = FUN_00ec43fb(apCompareFC, 0, &DAT_01183040, &DAT_01186ab0, 0);
    if (!comparison)
    {
        return true;
    }
    for (unsigned int index = 0; index < 6; ++index)
    {
        if (TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying(index) != comparison->TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying(index))
        {
            return true;
        }
    }
    return false;
}
}  // namespace fnv_00582220

class NiTMapBase_View250 : public NiTPointerMap<int, int> // src: XBOX_DEBUG_PDB 0x82724eb0 (old: MapDtorWrap_b9454)
{
  public:
    virtual void unk00();
    ~NiTMapBase_View250();
};

class NiTPointerMap_View52 : public NiTMapBase_View250 // src: XBOX_DEBUG_PDB 0x82724e70 (old: FUN_00589130_cls)
{
  public:
    virtual ~NiTPointerMap_View52();
};

// Destructor that clears all entries from the underlying NiTPointerMap by calling RemoveAll.
// @fnv 0x00589130
// src: XBOX_DEBUG_PDB 0x82724e70
// pdb: NiTPointerMap<unsigned int,BSSimpleList<TESObjectREFR *> *>::~NiTPointerMap<unsigned int,BSSimpleList<TESObjectREFR *> *> | TESWorldSpace.obj | debug, call graph (shared callers), high
NiTPointerMap_View52::~NiTPointerMap_View52()
{
    reinterpret_cast<NiTPointerMap<int, int>*>(this)->RemoveAll();
}

struct NiTMapBase_View149 // src: XBOX_DEBUG_PDB 0x82725668 (old: FUN_00589230_Base)
{
    virtual ~NiTMapBase_View149();
};

struct NiTMap_View47 : NiTMapBase_View149 // src: XBOX_DEBUG_PDB 0x82725628 (old: FUN_00589230)
{
    void FUN_00438af0();
    virtual ~NiTMap_View47();
};

// @fnv 0x00589230
// src: XBOX_DEBUG_PDB 0x82725628
// pdb: NiTMap<TESFile *,TESWorldSpace::OFFSET_DATA *>::~NiTMap<TESFile *,TESWorldSpace::OFFSET_DATA *> | TESWorldSpace.obj | debug, call graph (shared callers), high
NiTMap_View47::~NiTMap_View47()
{
    FUN_00438af0();
}

struct NiTMapBase_View87 // src: XBOX_DEBUG_PDB 0x82726008 (old: Base_589330)
{
    virtual ~NiTMapBase_View87();
    int unk04;
    int unk08;
};

class NiTPointerMap_View20 : public NiTMapBase_View87 // src: XBOX_DEBUG_PDB 0x82725fc8 (old: FUN_00589330_cls)
{
  public:
    int unk0C;
    void FUN_00438af0();

    virtual ~NiTPointerMap_View20();
};

// Destructor of NiTPointerMap_View20 that calls FUN_00438af0 before the base destructor runs.
// @fnv 0x00589330
// src: XBOX_DEBUG_PDB 0x82725fc8
NiTPointerMap_View20::~NiTPointerMap_View20()
{
    FUN_00438af0();
}

struct FUN_00591300
{
    ~FUN_00591300();
};

struct FUN_0046ffb0
{
    ~FUN_0046ffb0();
};

class AudioMarkerData_View5 : public FUN_00591300 // src: XBOX_DEBUG_PDB 0x827264c8 (old: FUN_00589500)
{
  public:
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
    FUN_0046ffb0 member2c;

    ~AudioMarkerData_View5();
};

// Empty destructor for the class; destroys the base subobject and the member at offset 0x2c.
// @fnv 0x00589500
// src: XBOX_DEBUG_PDB 0x827264c8
// pdb: AudioMarkerData::~AudioMarkerData | AudioMarkerData.obj | debug, object-file gap fill, medium
AudioMarkerData_View5::~AudioMarkerData_View5()
{}

struct AudioMarkerData_View6;

typedef void(__thiscall* S_00589770_VFn)(AudioMarkerData_View6*, AudioMarkerData_View6*);

struct AudioMarkerData_View6 // src: XBOX_RETAIL_PDB 0x823a2e00 (old: S_00589770_Class)
{
    S_00589770_VFn* pVTable;
    int unk04;
    int unk08;
    float unk0c;
    float unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    unsigned char unk28;

    void __thiscall AudioMarkerData_Copy(AudioMarkerData_View6* apCopy);
};

// @fnv 0x00589770
// src: XBOX_RETAIL_PDB 0x00589770
// pdb: AudioMarkerData::Copy | AudioMarkerData.obj | retail, object-file run extension, high
// pdb params: apCopy
void __thiscall AudioMarkerData_View6::AudioMarkerData_Copy(AudioMarkerData_View6* apCopy)
{
    this->pVTable[2](this, apCopy);

    this->unk24 = apCopy->unk24;
    this->unk28 = apCopy->unk28;
    this->unk0c = apCopy->unk0c;
    this->unk10 = apCopy->unk10;
}

void __fastcall NiTPrimitiveArray_Destructor_3(NiTArray_View74* this_ptr);

struct NiFormArray_View2 // src: XBOX_DEBUG_PDB 0x82729468 (confidence: medium) (old: FUN_0058b450)
{
    ~NiFormArray_View2();
};

struct BGSCameraPathManager_View3 : NiFormArray_View2 // src: XBOX_DEBUG_PDB 0x8272a140 (old: FUN_0058b7d0)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    NiTArray_View74 m_18;

    ~BGSCameraPathManager_View3();
};

// @fnv 0x0058b7d0
// src: XBOX_DEBUG_PDB 0x8272a140
// pdb: BGSCameraPathManager::~BGSCameraPathManager | BGSCameraPathManager.obj | debug, object-file gap fill, medium
BGSCameraPathManager_View3::~BGSCameraPathManager_View3()
{
    NiTPrimitiveArray_Destructor_3(&m_18);
}

void* __cdecl FUN_0096afc0(unsigned int size);

struct NiTArray_View76 // src: XBOX_DEBUG_PDB 0x8272ad58 (old: FUN_0058bcc0)
{
    virtual ~NiTArray_View76();
    void* m_04;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short m_0c;
    unsigned short m_0e;

    NiTArray_View76(unsigned short a1, unsigned short a2);
};

// Initializes the object with two unsigned shorts, zeroes two fields, and allocates m_08 bytes into m_04 when m_08 is nonzero.
// @fnv 0x0058bcc0
// src: XBOX_DEBUG_PDB 0x8272ad58
NiTArray_View76::NiTArray_View76(unsigned short ausValue, unsigned short a2)
{
    m_08 = ausValue;
    m_0e = a2;
    m_0a = 0;
    m_0c = 0;
    if (m_08 > 0)
        m_04 = FUN_0096afc0(m_08);
    else
        m_04 = 0;
}


struct NiNode_View6 // src: XBOX_RETAIL_PDB 0x821f1fa8 (old: Node_58cbc0)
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
    int unkA4;
    int unkA8;
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pMem, unsigned int);
    NiNode_View6(unsigned short usChildren);
    void SetLocalRotate(const Mat3& kRot);
    void AttachObject(void* pObj);
};

struct NodePtr_58cbc0
{
    NiNode_View6* m_pObject;
    NodePtr_58cbc0& operator=(NiNode_View6* pObj);
    operator NiNode_View6*() const;
};

struct TESObjectREFR_View257 // src: XBOX_RETAIL_PDB 0x823849f8 (old: Source_58cbc0)
{
    Mat3 GetRotation();
};

void* __fastcall GetRenderObject_58cbc0(NiNode_View6* pNode);

extern bool g_bNodeDirty_58cbc0;

struct BGSCameraShot_View2 // src: XBOX_DEBUG_PDB 0x8272c548 (confidence: medium) (old: Owner_58cbc0)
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
    NodePtr_58cbc0 m_pController;
    int unk64;
    TESObjectREFR_View257* pSource;

    bool IsFlagSet() const;
    void SetNode(NiNode_View6* pNode);
};

// @fnv 0x0058cbc0
void BGSCameraShot_View2::SetNode(NiNode_View6* pNode)
{
    if (IsFlagSet())
    {
        m_pController = pNode;
    }
    else if (pNode)
    {
        m_pController = new NiNode_View6(0);
        if (pSource)
        {
            ((NiNode_View6*)m_pController)->SetLocalRotate(pSource->GetRotation());
        }
        ((NiNode_View6*)m_pController)->AttachObject(GetRenderObject_58cbc0(pNode));
    }
    g_bNodeDirty_58cbc0 = true;
}

struct ModelComponent
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual const char* Name();
};
// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    void ModelLoader_ReleaseFile(const char*);
};
extern ModelLoader* pModelLoader; // src: XBOX_RETAIL_PDB 0x83063f28 (old: DAT_011c3b3c)
extern bool bPlayCameraZoomSounds; // src: XBOX_RETAIL_PDB 0x8306a809 (old: DAT_011ca729)
class TESRace;
class BSSimpleListTESRaceSize
{
  public:
    int GetSize();
};
extern BSSimpleListTESRaceSize pVATS; // src: XBOX_RETAIL_PDB 0x8302dd30 (old: DAT_011f2250)
BSAudio* BSAudio_QInstance();

// BSAudio's shared declaration still returns the former sound-handle stand-in.
// Declare the same entry point with the checked handle type for this unit.
class BSAudioWithSoundHandle : public BSAudio
{
public:
    BSSoundHandle GetSoundHandleByEditorID(const char* apSoundName, unsigned int aiTypeFlags);
};

struct CameraState
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    ModelComponent model;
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
    NP node60;
    NP node64;
    int unk68;
    NP node6c;
    NP node70;
    unsigned char unk74;
    bool active;
    void BGSCameraShot_FreeCamera();
};
// @fnv 0x0058ce50
// src: XBOX_RETAIL_PDB 0x0058ce50
// pdb: BGSCameraShot::FreeCamera | BGSCameraShot.obj | retail, string-set bridge, high
// pdb locals: soundHand
void CameraState::BGSCameraShot_FreeCamera()
{
    node60 = static_cast<void*>(0);
    node64 = static_cast<void*>(0);
    unk68 = 0;
    node70 = static_cast<void*>(0);
    active = false;
    if (static_cast<const NP&>(node6c).Modelloader_GetReferencedThis())
    {
        node6c = static_cast<void*>(0);
        pModelLoader->ModelLoader_ReleaseFile(model.Name());
    }
    if (bPlayCameraZoomSounds && !pVATS.GetSize())
    {
        bPlayCameraZoomSounds = false;
        BSSoundHandle sound = static_cast<BSAudioWithSoundHandle*>(BSAudio_QInstance())->GetSoundHandleByEditorID("UIVATSCameraOut", 0x121);
        sound.Play(false);
    }
}

struct TESForm_View // src: XBOX_RETAIL_PDB 0x822cdf20 (old: FUN_00483370)
{
    virtual ~TESForm_View();
    unsigned int formType;
    unsigned int formFlags;
    unsigned int formId;
    unsigned int formVersion;
    unsigned int formData;
    TESForm_View();
    void FUN_00483710();
    void TESForm_SetFormType(int count);
};
struct TESIcon_View // src: XBOX_DEBUG_PDB 0x824a4100 (old: FUN_00402c20)
{
    virtual ~TESIcon_View();
    TESIcon_View();
};
struct BGSMenuIcon_View : TESForm_View, TESIcon_View // src: XBOX_RETAIL_PDB 0x823a9a60 (old: FUN_00590210)
{
    BGSMenuIcon_View();
    virtual ~BGSMenuIcon_View();
};
// Initializes the object by calling FUN_00483710 and then TESForm_SetFormType with a count of 5.
// @fnv 0x00590210
// src: XBOX_RETAIL_PDB 0x823a9a60
// pdb: BGSMenuIcon::BGSMenuIcon | BGSMenuIcon.obj | retail, call graph, high
BGSMenuIcon_View::BGSMenuIcon_View()
{
    FUN_00483710();
    TESForm_SetFormType(5);
}

struct TESForm_View83 // src: XBOX_RETAIL_PDB 0x822cdf20 (old: FUN_00591200_base0)
{
    virtual void v00();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    ~TESForm_View83();
    TESForm_View83();
};

struct TESSoundFile_View // src: XBOX_DEBUG_PDB 0x827334e8 (old: FUN_00591200_base1)
{
    virtual void v00();
    int unk04;
    int unk08;
    TESSoundFile_View();
    ~TESSoundFile_View();
};

struct FUN_00591200_member
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    FUN_00591200_member();
    ~FUN_00591200_member();
};

extern float g_00591200_const;

struct BGSMusicType_View : TESForm_View83, TESSoundFile_View // src: XBOX_RETAIL_PDB 0x823aad80 (old: FUN_00591200_cls)
{
    float m_24;
    FUN_00591200_member m_28;

    void Setup(int aArg);
    BGSMusicType_View();
};

// Initializes the object by calling Setup with 0x66 and then assigning g_00591200_const to m_24.
// @fnv 0x00591200
// src: XBOX_RETAIL_PDB 0x823aad80
// pdb: BGSMusicType::BGSMusicType | BGSMusicType.obj | retail, call graph, high
BGSMusicType_View::BGSMusicType_View()
{
    Setup(0x66);
    m_24 = g_00591200_const;
}

struct EntryRec_cls
{
    unsigned int m_kPointA;
    unsigned int m_kPointB;
    unsigned int m_iThirdValue;
    unsigned int m_iFourthElementInteger;
};

struct FUN_00594c80_cls
{
    EntryRec_cls m_entries[0x20];
    int m_uiItemCount;
    void AddEntry(EntryRec_cls e);
};

// Increments the entry count and stores the given entry at that index in m_entries.
// @fnv 0x00594c80
void FUN_00594c80_cls::AddEntry(EntryRec_cls aEntry)
{
    m_uiItemCount = m_uiItemCount + 1;
    m_entries[m_uiItemCount] = aEntry;
}

struct FUN_00594cd0_Entry
{
    int field00;
    int field04;
    int field08;
    int field0c;
};

struct FUN_00594cd0_Class
{
    FUN_00594cd0_Entry entries[32];
    unsigned int count;

    FUN_00594cd0_Entry* __thiscall PopEntry(FUN_00594cd0_Entry* result);
};

// Copies the entry at index count into result, then decrements count.
// Copies entries[count] to *result, decrements count, and returns result.
// @fnv 0x00594cd0
FUN_00594cd0_Entry* __thiscall FUN_00594cd0_Class::PopEntry(FUN_00594cd0_Entry* result)
{
    *result = entries[count];
    count = count - 1;
    return result;
}

struct FUN_006ab360_t
{
    int* __thiscall TESCombatStyle_GetAdvancedData();
};

// @fnv 0x0059ae10
// src: COMMUNITY 0x0059ae10
// pdb: TESCaravanCard::SortCardsFunc | TESCaravan.obj | debug, object-file run extension, low
// pdb params: t1, t2
// pdb locals: i2, i1
int __cdecl TESCaravanCard_Compare_0(void* apLeft, void* apRight)
{
    int y;
    int x;
    x = *((FUN_006ab360_t*)*(void**)apLeft)->TESCombatStyle_GetAdvancedData();
    y = *((FUN_006ab360_t*)*(void**)apRight)->TESCombatStyle_GetAdvancedData();
    if (x > y)
    {
        return 1;
    }
    else
    {
        if (x < y)
        {
            return -1;
        }
        else
        {
            return 0;
        }
    }
}

struct TESForm_View14 // src: XBOX_RETAIL_PDB 0x822cdf20 (old: Form_58bd30)
{
    virtual ~TESForm_View14();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    TESForm_View14();
    void SetFormType(int type);
};
struct TESImageSpaceModifiableForm_View2 // src: XBOX_DEBUG_PDB 0x82599580 (old: ISMForm_58bd30)
{
    virtual void v00();
    unsigned int unk04;
    TESImageSpaceModifiableForm_View2();
};
struct NiPointer_View71 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: NodePtr_58bd30)
{
    void* m_pObject;
    NiPointer_View71(void* object);
    ~NiPointer_View71();
    NiPointer_View71& operator=(void* object);
};
struct BGSCameraShot_View : TESForm_View14, TESModel, TESImageSpaceModifiableForm_View2 // src: XBOX_RETAIL_PDB 0x823a5900 (old: FUN_0058bd30)
{
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    NiPointer_View71 node60;
    NiPointer_View71 node64;
    int unk68;
    NiPointer_View71 node6c;
    NiPointer_View71 node70;
    unsigned char unk74;
    bool unk75;
    bool unk76;
    BGSCameraShot_View();
    virtual ~BGSCameraShot_View();
    void Reset();
};

// Initializes the form: sets form type 0x5b, calls Reset, clears the node pointers and unk68, and sets unk74 to 0xff with unk75/unk76 false.
// @fnv 0x0058bd30
// src: XBOX_RETAIL_PDB 0x823a5900
// pdb: BGSCameraShot::BGSCameraShot | BGSCameraShot.obj | retail, call graph, high
BGSCameraShot_View::BGSCameraShot_View() : node60(0), node64(0), node6c(0), node70(0)
{
    SetFormType(0x5b);
    Reset();
    node60 = static_cast<void*>(0);
    node64 = static_cast<void*>(0);
    node6c = static_cast<void*>(0);
    unk68 = 0;
    node70 = static_cast<void*>(0);
    unk74 = 0xff;
    unk75 = false;
    unk76 = false;
}

extern "C" void* __cdecl memcpy(void*, const void*, size_t);
struct FNVKeywordEntry
{
    unsigned char flag0;
    unsigned char flag1;
    unsigned char flag2;
    unsigned char flag3;
    unsigned char flag4;
    char text[3];
};
extern FNVKeywordEntry DAT_0118cad0[16];
extern char scriptOperators[]; // src: XBOX_RETAIL_PDB 0x83005600 (confidence: medium) (old: DAT_0118cad5)
struct FNVTokenParser
{
    void __thiscall SetError(int error);
    int __thiscall ParseToken(char** input, char* output, unsigned int* type, unsigned char countLeading,
                              int* leadingCount);
};
// @fnv 0x00593870
// pdb: CExpression::InfixToPostfix | Expression.obj | retail, object-file run extension, low
// pdb note: debug build links it to CExpression::GetNextToken
// pdb params: apInfix, auiSize
// pdb locals: ch, pfptr, ifptr, bPrevWasValue, uiSize, token, eNewOperator, eOperator, iLen
int __thiscall FNVTokenParser::ParseToken(char** input, char* output, unsigned int* type, unsigned char countLeading,
                                          int* leadingCount)
{
    int size;
    char* pRead = *input;
    char* dest = output;
    bool beginning = true;
    char c;
    *type = 16;
    while (*pRead != 0 && *pRead < '!')
    {
        ++pRead;
        if (countLeading != 0 && leadingCount != 0)
            ++*leadingCount;
    }
    while (*pRead != 0)
    {
        c = *pRead;
        short id = *reinterpret_cast<short*>(pRead + 1);
        if (c == 'X' && id >= 0x1000 && id < 0x1280)
        {
            short length = *reinterpret_cast<short*>(pRead + 3);
            length += 5;
            memcpy(dest, pRead, length);
            dest += length;
            pRead += length;
            break;
        }
        else if (c == 's' || c == 'l' || c == 'f' || c == 'G' || c == 'Z' || c == 'r')
        {
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            if (c == 'r')
            {
                beginning = false;
            }
            else
            {
                break;
            }
        }
        else if (c == 'n')
        {
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            break;
        }
        else if (c == 'z')
        {
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            *dest = *pRead;
            ++dest;
            ++pRead;
            break;
        }
        else if (c == '"')
        {
            *dest = c;
            ++dest;
            ++pRead;
            while (*pRead != 0 && *pRead != '"')
            {
                *dest = *pRead;
                ++dest;
                ++pRead;
            }
            if (*pRead == '"')
            {
                *dest = *pRead;
                ++dest;
                ++pRead;
            }
            break;
        }
        else
        {
            if (c == ' ' || c == '\t')
                break;
            bool i = false;
            bool s = false;
            FNVKeywordEntry* a = DAT_0118cad0;
            unsigned int h;
            unsigned int p;
            for (h = 0; h < 16; ++h)
            {
                const char* keyword = a->text;
                i = true;
                for (p = 0; *keyword != 0; ++p)
                {
                    if (*keyword != pRead[p])
                    {
                        i = false;
                        break;
                    }
                    else
                    {
                        s = true;
                        ++keyword;
                    }
                }
                if (i)
                    break;
                ++a;
            }
            *type = h;
            if (i)
            {
                if (beginning)
                {
                    const char* matchedText = scriptOperators + *type * 8;
                    for (p = 0; *matchedText != 0; ++p)
                    {
                        *dest = *matchedText;
                        ++dest;
                        ++matchedText;
                        ++pRead;
                    }
                }
                else
                {
                    *type = 16;
                }
                break;
            }
            else if (s)
                SetError(5);
            *dest = c;
            ++dest;
            beginning = false;
            ++pRead;
        }
    }
    *dest = 0;
    *input = pRead;
    size = dest - output;
    return size;
}

class BSMap_View7 // src: XBOX_DEBUG_PDB 0x82730bc0 (confidence: medium) (old: FUN_0058f960)
{
  public:
    virtual ~BSMap_View7();

    void FUN_00438af0();
};

class BSMap_View14 : public BSMap_View7 // src: XBOX_DEBUG_PDB 0x82730aa8 (old: FUN_0058f900)
{
  public:
    virtual ~BSMap_View14();
};

// @fnv 0x0058f900
// src: XBOX_DEBUG_PDB 0x82730aa8
BSMap_View14::~BSMap_View14()
{
    FUN_00438af0();
}
