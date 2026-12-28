#include "../../include/BSStringT.h"

// src/staging/blk_00580000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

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

struct BGSPlaceableWater_View
{
    void __thiscall BGSPlaceableWater_SetFlag(int, bool);
};

struct SetRefractsActors_Class
{
    void __thiscall SetFlag400(bool b);
};

// @fnv 0x00580310
// src: XBOX_DEBUG_PDB 0x00580310
// pdb: BGSPlaceableWater::SetRefractsActors | TESWaterForm.obj | debug, object-file gap fill, medium
// pdb params: abValue
void __thiscall SetRefractsActors_Class::SetFlag400(bool abEnabled)
{
    ((BGSPlaceableWater_View*)this)->BGSPlaceableWater_SetFlag(0x400, abEnabled);
}

namespace fnv_SetReflectsActors {
struct BGSPlaceableWater_View
{
    void BGSPlaceableWater_SetFlag(int, bool);
};

struct BGSPlaceableWater
{
    void SetValue(int value);
};

// @fnv 0x00580540
// src: XBOX_DEBUG_PDB 0x00580540
// pdb: BGSPlaceableWater::SetReflectsActors | TESWaterForm.obj | debug, object-file gap fill, medium
// pdb params: abValue
void BGSPlaceableWater::SetValue(int value)
{
    reinterpret_cast<BGSPlaceableWater_View*>(this)->BGSPlaceableWater_SetFlag(2, reinterpret_cast<bool&>(value));
}
}  // namespace fnv_SetReflectsActors

namespace fnv_SetReflectsNoReference {
struct BGSPlaceableWater_View
{
    void BGSPlaceableWater_SetFlag(int, bool);
    void SetFlag80(bool argument0);
};

// @fnv 0x00580560
// src: XBOX_DEBUG_PDB 0x00580560
// pdb: BGSPlaceableWater::SetReflectsNoReference | TESWaterForm.obj | debug, object-file gap fill, medium
// pdb params: abValue
void BGSPlaceableWater_View::SetFlag80(bool abEnabled)
{
    BGSPlaceableWater_SetFlag(0x80, abEnabled);
}
}  // namespace fnv_SetReflectsNoReference

namespace fnv_SetReflectsDeadActors {
struct BGSPlaceableWater_View
{
    void BGSPlaceableWater_SetFlag(int, bool);
};
struct SetReflectsDeadActors_Class
{
    void SetFlag100(bool a);
};
// @fnv 0x00580580
// src: XBOX_DEBUG_PDB 0x00580580
// pdb: BGSPlaceableWater::SetReflectsDeadActors | TESWaterForm.obj | debug, object-file gap fill, medium
// pdb params: abValue
void SetReflectsDeadActors_Class::SetFlag100(bool abEnabled)
{
    ((BGSPlaceableWater_View*)this)->BGSPlaceableWater_SetFlag(0x100, abEnabled);
}
}  // namespace fnv_SetReflectsDeadActors

namespace fnv_SetLODWater {
struct BGSPlaceableWater_View
{
    void BGSPlaceableWater_SetFlag(int, bool);
};

struct SetLODWater_Class
{
    void SetFlag8000000(bool argument0);
};

// @fnv 0x005805a0
// src: XBOX_DEBUG_PDB 0x005805a0
// pdb: BGSPlaceableWater::SetLODWater | TESWaterForm.obj | debug, object-file gap fill, medium
// pdb params: abValue
void SetLODWater_Class::SetFlag8000000(bool abEnabled)
{
    ((BGSPlaceableWater_View*)this)->BGSPlaceableWater_SetFlag(0x8000000, abEnabled);
}
}  // namespace fnv_SetLODWater

struct TESImageSpaceModifiableCountForm_6_SetFormImageSpaceModifying_Class
{
    void __thiscall TESImageSpaceModifiableCountForm_6_SetFormImageSpaceModifying(int index, int value);
};

// @fnv 0x00581fb0
// src: XBOX_PDB 0x00581fb0
void __thiscall TESImageSpaceModifiableCountForm_6_SetFormImageSpaceModifying_Class::TESImageSpaceModifiableCountForm_6_SetFormImageSpaceModifying(int index, int value)
{
    *(int*)((char*)this + index * 4 + 4) = value;
}

struct TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying_Class
{
    int __thiscall TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying(int index);
};

// @fnv 0x005822a0
// src: XBOX_PDB 0x005822a0
// pdb: BSSimpleList<TESWeather::WeatherSound *>::~BSSimpleList<TESWeather::WeatherSound *> | TESWeather.obj | debug, object-file run extension, low
int __thiscall TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying_Class::TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying(int index)
{
    return *(int*)((char*)this + index * 4 + 4);
}

extern int _NiTMap_PAVTESFile_vtable;
struct NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_Class
{
    void ConstructFilePointerMap(int);
    int* NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_NiTMap(int a);
};
// Calls ConstructFilePointerMap with a, stores the address of _NiTMap_PAVTESFile_vtable into this, and returns this.
// @fnv 0x00588fd0
// src: XBOX_DEBUG_PDB 0x00588fd0
// pdb: NiTMap<TESFile *,TESWorldSpace::OFFSET_DATA *>::NiTMap<TESFile *,TESWorldSpace::OFFSET_DATA *> | TESWorldSpace.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
int* NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_Class::NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_NiTMap(int a)
{
    ConstructFilePointerMap(a);
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&_NiTMap_PAVTESFile_vtable);
    return reinterpret_cast<int*>(this);
}

struct NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath
{
    void __fastcall NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath_dtor();
};

// @fnv 0x0058b830
// src: XBOX_DEBUG_PDB 0x0058b830
// pdb: NiTPrimitiveArray<BGSCameraPath *>::~NiTPrimitiveArray<BGSCameraPath *> | BGSCameraPathManager.obj | debug, object-file gap fill, medium
void __fastcall NiTPrimitiveArray_BGSCameraPath_Destruct(NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath* this_ptr)
{
    this_ptr->NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath_dtor();
}

struct IsFlag20Set_Class
{
    unsigned int* pFlags;
    bool IsFlag20Set() const;
};

// @fnv 0x0058cac0
bool IsFlag20Set_Class::IsFlag20Set() const
{
    return (*reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0x44) & 0x20) ? true : false;
}

struct bhkNiCollisionObject_View
{
    int NiPathInterpolator_GetBit(int);
    int NiPathInterpolator_GetFollow();
};

// @fnv 0x0058cae0
// src: XBOX_DEBUG_PDB 0x0058cae0
// pdb: NiPathInterpolator::GetFollow | BGSCameraShot.obj | debug, upstream name already matches, high
int bhkNiCollisionObject_View::NiPathInterpolator_GetFollow()
{
    return NiPathInterpolator_GetBit(0x20);
}

struct EffectSetting_IsFlagSetAny_Class
{
    enum Flag
    {
        FLAG_NONE = 0
    };
    bool EffectSetting_IsFlagSetAny(Flag flag);
};

// @fnv 0x0058cba0
// src: XBOX_PDB 0x0058cba0
bool EffectSetting_IsFlagSetAny_Class::EffectSetting_IsFlagSetAny(Flag flag)
{
    return (*(int*)((char*)this + 0x58) & (int)flag) != 0;
}

struct IsFlagSet_Class
{
    bool IsFlagSet() const;
};

// @fnv 0x0058ccd0
bool IsFlagSet_Class::IsFlagSet() const
{
    return (((int*)((char*)this + 0x44))[0] & 1) ? true : false;
}

struct IsFlag2Set_Class
{
    bool IsFlag2Set() const;
};

// @fnv 0x0058ce30
bool IsFlag2Set_Class::IsFlag2Set() const
{
    return ((*reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0x44) & 2) != 0) ? true
                                                                                                           : false;
}

extern int _BSMap_PAVBGSImpactData_vtable;
struct ConstructImpactDataMap_Class
{
    int m_iWordAt00;
    void InitContainerItemExtra(int);
    int __thiscall ConstructImpactDataMap(int a);
};
// @fnv 0x0058f820
// src: GUESS 0x0058f820 (confidence: high)
// pdb: BSMap<BGSImpactData *,BGSImpactData *>::BSMap<BGSImpactData *,BGSImpactData *> | BGSImpactDataSet.obj | debug, object-file run extension, low
// pdb params: uiHashSize
int __thiscall ConstructImpactDataMap_Class::ConstructImpactDataMap(int a)
{
    InitContainerItemExtra(a);
    m_iWordAt00 = (int)&_BSMap_PAVBGSImpactData_vtable;
    return (int)this;
}

extern "C" char* __cdecl ___insecure_strcpy(char* dst, const char* src);

struct BGSMusicType_MusicFileEntry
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

struct IsFlagBit4Set_Class
{
    int IsFlagBit4Set();
};

// @fnv 0x00591a20
int IsFlagBit4Set_Class::IsFlagBit4Set()
{
    return ((*(int*)((char*)this + 4)) & 0x10) ? 1 : 0;
}

struct Stack_ExpressionOperand_32_empty_Class
{
    int __thiscall Stack_ExpressionOperand_32_empty();
};

// @fnv 0x00594d20
// src: XBOX_PDB 0x00594d20
int __thiscall Stack_ExpressionOperand_32_empty_Class::Stack_ExpressionOperand_32_empty()
{
    return *(int*)((char*)this + 0x200) == -1;
}

struct ResetField_Class
{
    void ResetField();
};

// @fnv 0x00594d40
void ResetField_Class::ResetField()
{
    *(int*)((char*)this + 0x200) = 0xffffffff;
}

struct GetByteAtOffset55_Class
{
    unsigned char GetByteAtOffset55();
};

// @fnv 0x00598020
unsigned char GetByteAtOffset55_Class::GetByteAtOffset55()
{
    return ((const unsigned char*)this)[0x37];
}

extern "C" void _NiFreeAlias(void*);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable;
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_TESObjectREFR : NiTPointerMap<int, int>
{
    void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_TESObjectREFR_dtor();
};
// Sets the map's vtable pointer, removes all entries, and frees the pointer stored at offset 8.
// @fnv 0x00589190
// src: XBOX_DEBUG_PDB 0x00589190
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<TESObjectREFR *> *>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<TESObjectREFR *> *> | TESWorldSpace.obj | debug, call graph (shared callers), high
void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_TESObjectREFR::NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_TESObjectREFR_dtor()
{
    *(int*)((char*)this + 0) = (int)&NiTMapBase_V_NiTPointerAllocator_I_vtable;
    RemoveAll();
    _NiFreeAlias(*(void**)((char*)this + 8));
}

extern "C" void Deallocate(void*);
struct NiTPointerMap_unsigned_int_BSSimpleList_TESObjectREFR_View
{
    void __thiscall NiTPointerMap_unsigned_int_BSSimpleList_TESObjectREFR_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTPointerMap_unsigned_int_BSSimpleList_TESObjectREFR_Destruct, frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x00589030
// src: EXE 0x00589030
// pdb: NiTPointerMap<unsigned int,BSSimpleList<TESObjectREFR *> *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* __thiscall NiTPointerMap_unsigned_int_BSSimpleList_TESObjectREFR_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_unsigned_int_BSSimpleList_TESObjectREFR_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct TESWaterForm_View
{
    virtual ~TESWaterForm_View();
    virtual void TESWaterForm_SetRemappedWaterForm(int apWater);
};

// @fnv 0x00580680
// src: XBOX_DEBUG_PDB 0x00580680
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
extern int TESImageSpaceModifiableCountForm_05_vtable;
struct S82000
{
    void __thiscall ClearArray();
};
struct ConstructModifiableCountForm_Class : BFC_s
{
    ConstructModifiableCountForm_Class();
};
// Sets the object's vtable pointer to TESImageSpaceModifiableCountForm_05_vtable, then calls ClearArray on this.
// @fnv 0x00581fd0
// src: GUESS 0x00581fd0 (confidence: medium)
ConstructModifiableCountForm_Class::ConstructModifiableCountForm_Class()
{
    *(int*)this = (int)&TESImageSpaceModifiableCountForm_05_vtable;
    ((S82000*)this)->ClearArray();
}

struct ClearArray_Class
{
    int m_iWordAt00;
    int m_cByteAtOffset1[6];
    void __thiscall ClearArray();
};

// @fnv 0x00582000
// pdb: TESImageSpaceModifiableCountForm<6>::TESImageSpaceModifiableCountForm<6> | TESWeather.obj | debug, object-file run extension, low
void __thiscall ClearArray_Class::ClearArray()
{
    for (unsigned int i = 0; i < 6; ++i)
        m_cByteAtOffset1[i] = 0;
}

void __cdecl AddChunk_00485910(int, int);
struct TESImageSpaceModifiableCountForm_6
{
    void TESImageSpaceModifiableCountForm_6_Save();
};
// @fnv 0x00582040
// src: XBOX_DEBUG_PDB 0x00582040
// pdb: TESImageSpaceModifiableCountForm<6>::Save | TESWeather.obj | debug, call graph, high
// pdb locals: i, uitemp
void TESImageSpaceModifiableCountForm_6::TESImageSpaceModifiableCountForm_6_Save()
{
    for (unsigned int i = 0; i < 6; ++i)
    {
        if (((int*)this)[i + 1])
        {
            int v = ((TESSound*)((int*)this)[i + 1])->Deallocate();
            AddChunk_00485910(0x44414900 + i, v);
        }
    }
}

// @fnv 0x005822c0
// src: XBOX_RETAIL_PDB 0x005822c0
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

// Returns 1 for characters 0x39 and 0x44, otherwise delegates to TESObjectCELL_IsFormTypeCellChild with the same character.
// @fnv 0x00588a60
// src: XBOX_DEBUG_PDB 0x00588a60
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
struct NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_View
{
    void __thiscall NiTMap_TESFile_TESWorldSpace_OFFSET_DATA();
};

struct NiTMapBase_DFALL_NiTMapItem_TESFile_TESWorldSpace_OFFSET_DATA_TESFile_TESWorldSpace_OFFSET_DATA
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_TESFile_TESWorldSpace_OFFSET_DATA on this, then frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00589060
// src: EXE 0x00589060
// pdb: NiTMap<TESFile *,TESWorldSpace::OFFSET_DATA *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_TESFile_TESWorldSpace_OFFSET_DATA_TESFile_TESWorldSpace_OFFSET_DATA::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_View*)this)->NiTMap_TESFile_TESWorldSpace_OFFSET_DATA();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct Helper89330
{
    void __thiscall DestroyListHolder();
};
void __cdecl _Deallocate(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_int_TESObjectCELL
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00589090
// src: EXE 0x00589090
// pdb: NiTPointerMap<int,TESObjectCELL *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_int_TESObjectCELL::ScalarDeletingDestructor(unsigned int flags)
{
    ((Helper89330*)this)->DestroyListHolder();
    if (flags & 1)
        _Deallocate(this);
    return this;
}


void* __cdecl NiMalloc(unsigned int size);
struct ConstructReferenceListMap_Class
{
    int* pVTable;
    unsigned int uiSize;
    void* pMem;
    unsigned int ItemUpdateArray;
    ConstructReferenceListMap_Class(unsigned int size);
};
// Sets the vtable, stores size, allocates size*4 bytes with NiMalloc and zeroes them with memset.
// @fnv 0x005890c0
// src: GUESS 0x005890c0 (confidence: medium)
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<TESObjectREFR *> *>::NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<TESObjectREFR *> *> | TESWorldSpace.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
ConstructReferenceListMap_Class::ConstructReferenceListMap_Class(unsigned int size)
{
    pVTable = &NiTMapBase_V_NiTPointerAllocator_I_vtable;
    uiSize = size;
    ItemUpdateArray = 0;
    unsigned int uiAllocBytes = uiSize * 4;
    pMem = NiMalloc(uiAllocBytes);
    memset(pMem, 0, uiSize * 4);
}

namespace fnv_ConstructFilePointerMap {
extern "C" void* __cdecl _NiMalloc(unsigned int size);
void* __cdecl memset(void* dst, int c, unsigned int n);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESFile_vtable;
struct ConstructFilePointerMap_Class
{
    int* pVTable;
    int count;
    int* pData;
    int zero;
    ConstructFilePointerMap_Class(int n);
};
// Sets the vtable, stores n as count, allocates count*4 bytes, zeroes the buffer and stores it in pData.
// @fnv 0x005891c0
// src: GUESS 0x005891c0 (confidence: medium)
ConstructFilePointerMap_Class::ConstructFilePointerMap_Class(int aiCount)
{
    pVTable = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESFile_vtable;
    count = aiCount;
    zero = 0;
    int size = count * 4;
    pData = (int*)_NiMalloc(size);
    memset(pData, 0, count * 4);
}
}  // namespace fnv_ConstructFilePointerMap

void __cdecl _NiFree(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESFile_vtable;
struct NiTMapBase_DFALL_NiTMapItem_TESFile_TESWorldSpace_OFFSET_DATA_TESFile_TESWorldSpace_OFFSET_DATA_View
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESFile_TESWorldSpace_OFFSET_DATA_TESFile_TESWorldSpace_OFFSET_DATA_Destruct();
};
// @fnv 0x00589290
// src: XBOX_DEBUG_PDB 0x00589290
// pdb: NiTMapBase<DFALL<NiTMapItem<TESFile *,TESWorldSpace::OFFSET_DATA *> >,TESFile *,TESWorldSpace::OFFSET_DATA *>::~NiTMapBase<DFALL<NiTMapItem<TESFile *,TESWorldSpace::OFFSET_DATA *> >,TESFile *,TESWorldSpace::OFFSET_DATA *> | TESWorldSpace.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_DFALL_NiTMapItem_TESFile_TESWorldSpace_OFFSET_DATA_TESFile_TESWorldSpace_OFFSET_DATA_View::NiTMapBase_DFALL_NiTMapItem_TESFile_TESWorldSpace_OFFSET_DATA_TESFile_TESWorldSpace_OFFSET_DATA_Destruct()
{
    *(void**)this = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESFile_vtable;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    _NiFree(*((void**)(((char*)this) + 8)));
}

namespace fnv_InitArray {
extern "C" void* NiMalloc(unsigned int);
extern "C" void* memset(void*, int, size_t);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_0103204c;
struct InitArray_Class
{
    void* __thiscall InitArray(unsigned int count);
};
// Sets the vtable, stores count, allocates count*4 bytes with NiMalloc, zeroes the buffer, and returns this.
// @fnv 0x005892c0
void* __thiscall InitArray_Class::InitArray(unsigned int count)
{
    unsigned int size;
    *(int*)this = (int)&NiTMapBase_V_NiTPointerAllocator_I_vtable_0103204c;
    ((unsigned int*)this)[1] = count;
    ((unsigned int*)this)[3] = 0;
    size = ((unsigned int*)this)[1] << 2;
    ((unsigned int*)this)[2] = (unsigned int)NiMalloc(size);
    memset(*(void**)((unsigned int*)this + 2), 0, ((unsigned int*)this)[1] << 2);
    return this;
}
}  // namespace fnv_InitArray

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_0103204c;
void __cdecl _NiFree(void*);
struct DestroyPointerMapBase_Holder
{
    void __thiscall DestroyPointerMapBase();
};
// @fnv 0x00589390
// src: GUESS 0x00589390 (confidence: medium)
void __thiscall DestroyPointerMapBase_Holder::DestroyPointerMapBase()
{
    *(int*)this = (int)&NiTMapBase_V_NiTPointerAllocator_I_vtable_0103204c;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    _NiFree(*(void**)((char*)this + 8));
}

void __cdecl Deallocate(void* p);
struct InitAndMaybeFree_Class
{
    void* __thiscall InitAndMaybeFree(unsigned int flags);
};
// Calls Init on this object, then frees this if bit 0 of flags is set, and returns this.
// @fnv 0x005893c0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BSSimpleList<TESObjectREFR *> *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* __thiscall InitAndMaybeFree_Class::InitAndMaybeFree(unsigned int flags)
{
    ((NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_TESObjectREFR*)this)->NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BSSimpleList_TESObjectREFR_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl Deallocate(void*);

struct ScalarDeletingDestructor_Class
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESFile_TESWorldSpace_OFFSET_DATA_TESFile_TESWorldSpace_OFFSET_DATA_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x005893f0
// src: EXE 0x005893f0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESFile *,TESWorldSpace::OFFSET_DATA *> >,TESFile *,TESWorldSpace::OFFSET_DATA *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_TESFile_TESWorldSpace_OFFSET_DATA_TESFile_TESWorldSpace_OFFSET_DATA_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTMapBase_NiTPointerAllocator_unsigned_int_int_TESObjectCELL_View
{
    void __thiscall DestroyPointerMapBase();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00589420
// src: EXE 0x00589420
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,int,TESObjectCELL *>::`scalar deleting destructor' | TESWorldSpace.obj | retail, vtable slot, high
void* NiTMapBase_NiTPointerAllocator_unsigned_int_int_TESObjectCELL_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyPointerMapBase();
    if (flags & 1)
        operator delete(this);
    return this;
}

float __cdecl ComputeSquareRoot(float);

struct NiPoint3_XYLength_Class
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
float __thiscall NiPoint3_XYLength_Class::NiPoint3_XYLength()
{
    return ComputeSquareRoot(this->m_iWordAt00 * this->m_iWordAt00 + this->m_cByteAtOffset1 * this->m_cByteAtOffset1);
}

struct TESFile_View
{
    int __thiscall TESFile_GetTESChunk();
};
struct AudioBuoyMarker_Load_Class
{
    bool AudioBuoyMarker_Load(TESFile_View* apData);
};
// @fnv 0x00589890
// src: COMMUNITY 0x00589890
// pdb: AudioMarkerData::SetLocationName | AudioMarkerData.obj | debug, object-file run extension, low
// pdb params: apName
bool AudioBuoyMarker_Load_Class::AudioBuoyMarker_Load(TESFile_View* apData)
{
    if (!apData)
        return false;
    if (apData->TESFile_GetTESChunk() != 0x4b524d4d)
        return false;
    return true;
}

struct GetIndexForChild_Class
{
    unsigned int __thiscall BGSCameraPath_GetIndexForChild(TESForm* apChild);
};
// @fnv 0x0058b680
// src: XBOX_DEBUG_PDB 0x0058b680
// pdb: BGSCameraPath::GetIndexForChild | BGSCameraPath.obj | debug, upstream name already matches, high
// pdb params: apChild
// pdb locals: iretval
unsigned int __thiscall GetIndexForChild_Class::BGSCameraPath_GetIndexForChild(TESForm* apChild)
{
    unsigned int result = 0xFFFFFFFF;
    if (reinterpret_cast<NiFormArray**>(reinterpret_cast<char*>(this) + 0x2C)[0])
        result = reinterpret_cast<NiFormArray**>(reinterpret_cast<char*>(this) + 0x2C)[0]->GetIndexOfForm(apChild);
    return result;
}

struct TESTopicInfo;
struct BGSCameraPath_View
{
    TESSound* GetCameraPathAt(unsigned int aiIndex);
};
struct RemoveChildAtIndex_Class
{
    void RemoveSoundAt(unsigned int index);
};
// @fnv 0x0058b6c0
// src: XBOX_DEBUG_PDB 0x0058b6c0
// pdb: BGSCameraPath::RemoveChildAtIndex | BGSCameraPath.obj | debug, call graph, medium
// pdb params: aiIndex
// pdb locals: pnextpath, pprevpath
void RemoveChildAtIndex_Class::RemoveSoundAt(unsigned int index)
{
    TESSound* next;
    TESSound* prev;
    if (*(unsigned int*)((char*)this + 0x2c))
    {
        next = ((BGSCameraPath_View*)this)->GetCameraPathAt(index + 1);
        prev = ((BGSCameraPath_View*)this)->GetCameraPathAt(index - 1);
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
    void __thiscall RemoveSoundAt(int);
};
struct Holder730
{
    char _pad[0x2c];
    int m_2c;
    void __thiscall BGSCameraPath_RemoveChild(int);
};
// If a1 and m_2c are both nonzero, calls GetIndexForChild with a1 and passes its result to RemoveSoundAt.
// @fnv 0x0058b730
// src: XBOX_DEBUG_PDB 0x0058b730
// pdb: BGSCameraPath::RemoveChild | BGSCameraPath.obj | debug, upstream name already matches, high
// pdb params: apChild
// pdb locals: iindex
void __thiscall Holder730::BGSCameraPath_RemoveChild(int apChild)
{
    int v;
    if (apChild != 0 && m_2c != 0)
    {
        v = ((Holder680*)this)->BGSCameraPath_GetIndexForChild(apChild);
        ((Holder6c0*)this)->RemoveSoundAt(v);
    }
}

class BGSCameraPath;

namespace fnv_BGSCameraPathManager {
struct BGSCameraPathManager
{
    NiFormArray forms;
    NiTPrimitiveArray<BGSCameraPath*> arr;
    BGSCameraPathManager();
};
// @fnv 0x0058b770
// src: XBOX_DEBUG_PDB 0x0058b770
// pdb: BGSCameraPathManager::BGSCameraPathManager | BGSCameraPathManager.obj | debug, call graph, high
BGSCameraPathManager::BGSCameraPathManager() : arr(0, 1)
{}
}  // namespace fnv_BGSCameraPathManager

namespace fnv_ScalarDeletingDestructor {
extern "C" void __cdecl _Deallocate(void*);

struct NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath_View
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x0058bc60
// src: EXE 0x0058bc60
// pdb: NiTArray<BGSCameraPath *,NiTMallocInterface<BGSCameraPath *> >::`scalar deleting destructor' | BGSCameraPathManager.obj | debug, vtable slot, medium
void* NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath*)this)->NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

void __fastcall NiTPrimitiveArray_BGSCameraPath_Destruct(NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath* this_ptr);
void __cdecl _Deallocate(void* p);
struct NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath_Holder
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0058bc90
// src: EXE 0x0058bc90
// pdb: NiTPrimitiveArray<BGSCameraPath *>::`scalar deleting destructor' | BGSCameraPathManager.obj | debug, vtable slot, medium
void* __thiscall NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath_Holder::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPrimitiveArray_BGSCameraPath_Destruct((NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath*)this);
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct NiTransformData_GetRotAnim_Class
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
int __thiscall NiTransformData_GetRotAnim_Class::NiTransformData_GetRotAnim(unsigned int* a, int* piValue, unsigned char* c)
{
    *a = m_8;
    *piValue = m_10;
    *c = m_1c;
    return m_20;
}

struct GetAltFootstepMaterialName_Class
{
    int* __thiscall ImpactSwap_GetAltFootstepMaterialName(int a);
};

// Returns a pointer to the entry at offset 0x30 plus a*0x1e if its first byte is nonzero, otherwise returns 0.
// @fnv 0x0058f7f0
// src: COMMUNITY 0x0058f7f0
int* __thiscall GetAltFootstepMaterialName_Class::ImpactSwap_GetAltFootstepMaterialName(int aiIndex)
{
    if (*(char*)((char*)this + 0x30 + aiIndex * 0x1e))
        return (int*)((char*)this + 0x30 + aiIndex * 0x1e);
    return 0;
}

void __cdecl Deallocate(void*);

struct BSMapBase_BGSImpactData_BGSImpactData
{
    void __thiscall DestroyImpactDataMap_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyImpactDataMap_Class, then frees this object with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0058f850
// src: EXE 0x0058f850
// pdb: BSMap<BGSImpactData *,BGSImpactData *>::`scalar deleting destructor' | BGSImpactDataSet.obj | retail, vtable slot, high
void* __thiscall BSMapBase_BGSImpactData_BGSImpactData::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyImpactDataMap_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern int BSMapBase_PAVBGSImpactData_vtable;
void __cdecl _Deallocate(void* p);
struct DestroyImpactDataMapBase_Class_0058f960
{
    int m_iWordAt00;
    int m_iWordAt04;
    void* m_8;
    void __thiscall DestroyImpactDataMapBase();
};
// @fnv 0x0058f960
// src: GUESS 0x0058f960 (confidence: medium)
// pdb: BSMap<BGSImpactData *,BGSImpactData *>::DeleteItem | BGSImpactDataSet.obj | debug, object-file run extension, low
// pdb params: pkItem
void __thiscall DestroyImpactDataMapBase_Class_0058f960::DestroyImpactDataMapBase()
{
    m_iWordAt00 = (int)&BSMapBase_PAVBGSImpactData_vtable;
    if (m_8 != 0)
    {
        void* p = m_8;
        _Deallocate(p);
    }
}

struct BSMapBase_BGSImpactData_BGSImpactData_View
{
    void __thiscall DestroyImpactDataMapBase();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyImpactDataMapBase_Class, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x0058f9a0
// src: EXE 0x0058f9a0
// pdb: BSMapBase<BGSImpactData *,BGSImpactData *>::`scalar deleting destructor' | BGSImpactDataSet.obj | retail, vtable slot, high
void* BSMapBase_BGSImpactData_BGSImpactData_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyImpactDataMapBase();
    if (flags & 1)
        operator delete(this);
    return this;
}


struct MESSAGEBOX_BUTTON_View : ::BSStringT<char>
{
    PerkEntryConditionSet cond;
    ~MESSAGEBOX_BUTTON_View();
};
// Destructor that destroys the contained condition object and the base object.
// @fnv 0x00591170
// src: XBOX_DEBUG_PDB 0x00591170
// pdb: MESSAGEBOX_BUTTON::~MESSAGEBOX_BUTTON | BGSMessage.obj | debug, object-file gap fill, medium
MESSAGEBOX_BUTTON_View::~MESSAGEBOX_BUTTON_View()
{}

// @fnv 0x005912d0
// src: XBOX_DEBUG_PDB 0x005912d0
// pdb: TESSoundFile::TESSoundFile | BGSMusicType.obj | debug, upstream name already matches, high
// m_kSoundFile is the shared BSStringT<char>: its default constructor (0x004037b0) runs as the member's
TESSoundFile::TESSoundFile()
{
}

extern unsigned int g_uiRadiationStageCount;
extern void** g_ppRadiationStages;

// Returns the pointer stored at index in the array g_ppRadiationStages if index is within g_uiRadiationStageCount, otherwise returns 0.
// @fnv 0x005922a0
// src: XBOX_PDB 0x005922a0
void* BGSRadiationStage_GetStage(unsigned int index)
{
    return index >= 0 && index < g_uiRadiationStageCount ? g_ppRadiationStages[index] : 0;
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
    this->pVTable = &BSMapBase_PAVBGSImpactData_vtable;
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
struct NiTransformInterpolator
{
    char _pad[0x2c];
    int NiTransformInterpolator_GetRotData(unsigned int* uiNumKeys, int* eType, unsigned char* ucSize);
};
// If the field at offset 0x2c is nonzero, forwards a, b and c to NiTransformData_GetRotAnim on that object; otherwise zeroes all three outputs and returns 0.
// @fnv 0x0058cb00
// src: XBOX_DEBUG_PDB 0x0058cb00
// pdb: NiTransformInterpolator::GetRotData | BGSCameraShot.obj | debug, upstream name already matches, high
// pdb params: uiNumKeys, eType, ucSize
int NiTransformInterpolator::NiTransformInterpolator_GetRotData(unsigned int* uiNumKeys, int* eType, unsigned char* ucSize)
{
    if ((unsigned int)*(Flt*)((char*)this + 0x2c))
        return ((NiTransformData_GetRotAnim_Class*)(unsigned int)*(Flt*)((char*)this + 0x2c))
            ->NiTransformData_GetRotAnim(uiNumKeys, eType, ucSize);
    *uiNumKeys = 0;
    *eType = 0;
    *ucSize = 0;
    return 0;
}

void __cdecl TESForm_AddChunkArray(unsigned int, void*, unsigned int);
void __cdecl AddChunk(int, int);
void __cdecl AddChunk(int, float);

// @fnv 0x00589560
// src: XBOX_DEBUG_PDB 0x00589560
// pdb: AudioMarkerData::Save | AudioMarkerData.obj | debug, object-file gap fill, medium
void TESModel::WriteToStream()
{
    TESForm_AddChunkArray(0x4c4c5546, GetFullName(), GetModelLength() + 1);

    // These stream fields are not yet named in the shared definition.
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x24) != 0)
        AddChunk(0x4d414e43, *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x24));

    AddChunk(0x4d414e42, *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x28) != 0);
    AddChunk(0x4d414e4d, *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x0c));
    AddChunk(0x4d414e4e, *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x10));
}

extern char RTTI_BaseFormComponent;
extern char RTTI_TESImageSpaceModifiableCountForm_05;
extern "C" void* __cdecl FNV_DynamicCast_00ec43fb(int input, int mode, const void* type, const void* name, int flags);

struct ControllerArchive : TESImageSpaceModifiableCountForm_6_SetFormImageSpaceModifying_Class
{
    void __thiscall LoadControllerArchive(int apCopyFC);
};

// Loads an archive from source and copies six entries into the base object via TESImageSpaceModifiableCountForm_6_SetFormImageSpaceModifying.
// @fnv 0x005821b0
// src: XBOX_RETAIL_PDB 0x005821b0
// pdb: TESImageSpaceModifiableCountForm<6>::CopyComponent | TESWeather.obj | retail, vtable slot, high
// pdb params: apCopyFC
// pdb locals: pcopy, i
void ControllerArchive::LoadControllerArchive(int apCopyFC)
{
    TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying_Class* loaded = static_cast<TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying_Class*>(FNV_DynamicCast_00ec43fb(apCopyFC, 0, &RTTI_BaseFormComponent, &RTTI_TESImageSpaceModifiableCountForm_05, 0));
    if (loaded == 0)
        return;
    for (unsigned int i = 0; i < 6; ++i)
    {
        TESImageSpaceModifiableCountForm_6_SetFormImageSpaceModifying(i, loaded->TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying(i));
    }
}

namespace fnv_CompareComponent {
extern int RTTI_BaseFormComponent;
extern int RTTI_TESImageSpaceModifiableCountForm_05;
TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying_Class* __cdecl FNV_DynamicCast_00ec43fb(int key, int zero, void* first, void* second, int trailing);
struct TESImageSpaceModifiableCountForm_6_View : TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying_Class
{
    bool __thiscall IsNotEqual(int apCompareFC);
};
// Compares this object against the result of FNV_DynamicCast_00ec43fb for the given key over six indices, returning true if any differ or no comparison exists.
// @fnv 0x00582220
// src: XBOX_RETAIL_PDB 0x00582220
// pdb: TESImageSpaceModifiableCountForm<6>::CompareComponent | TESWeather.obj | retail, vtable slot, high
// pdb params: apCompareFC
// pdb locals: pcompare, i
bool TESImageSpaceModifiableCountForm_6_View::IsNotEqual(int apCompareFC)
{
    TESImageSpaceModifiableCountForm_6_GetFormImageSpaceModifying_Class* comparison = FNV_DynamicCast_00ec43fb(apCompareFC, 0, &RTTI_BaseFormComponent, &RTTI_TESImageSpaceModifiableCountForm_05, 0);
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
}  // namespace fnv_CompareComponent

class MapDtorWrap_b9454 : public NiTPointerMap<int, int>
{
  public:
    virtual void unk00();
    ~MapDtorWrap_b9454();
};

class NiTPointerMap_unsigned_int_BSSimpleList_TESObjectREFR : public MapDtorWrap_b9454
{
  public:
    virtual ~NiTPointerMap_unsigned_int_BSSimpleList_TESObjectREFR();
};

// Destructor that clears all entries from the underlying NiTPointerMap by calling RemoveAll.
// @fnv 0x00589130
// src: XBOX_DEBUG_PDB 0x00589130
// pdb: NiTPointerMap<unsigned int,BSSimpleList<TESObjectREFR *> *>::~NiTPointerMap<unsigned int,BSSimpleList<TESObjectREFR *> *> | TESWorldSpace.obj | debug, call graph (shared callers), high
NiTPointerMap_unsigned_int_BSSimpleList_TESObjectREFR::~NiTPointerMap_unsigned_int_BSSimpleList_TESObjectREFR()
{
    reinterpret_cast<NiTPointerMap<int, int>*>(this)->RemoveAll();
}

struct NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_Base
{
    virtual ~NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_Base();
};

struct NiTMap_TESFile_TESWorldSpace_OFFSET_DATA : NiTMap_TESFile_TESWorldSpace_OFFSET_DATA_Base
{
    void RemoveAll_00438af0();
    virtual ~NiTMap_TESFile_TESWorldSpace_OFFSET_DATA();
};

// @fnv 0x00589230
// src: XBOX_DEBUG_PDB 0x00589230
// pdb: NiTMap<TESFile *,TESWorldSpace::OFFSET_DATA *>::~NiTMap<TESFile *,TESWorldSpace::OFFSET_DATA *> | TESWorldSpace.obj | debug, call graph (shared callers), high
NiTMap_TESFile_TESWorldSpace_OFFSET_DATA::~NiTMap_TESFile_TESWorldSpace_OFFSET_DATA()
{
    RemoveAll_00438af0();
}

struct DestroyListHolder_Base
{
    virtual ~DestroyListHolder_Base();
    int unk04;
    int unk08;
};

class DestroyListHolder_Class : public DestroyListHolder_Base
{
  public:
    int unk0C;
    void RemoveAll_00438af0();

    virtual ~DestroyListHolder_Class();
};

// Destructor of DestroyListHolder_Class that calls RemoveAll_00438af0 before the base destructor runs.
// @fnv 0x00589330
// src: GUESS 0x00589330 (confidence: low)
DestroyListHolder_Class::~DestroyListHolder_Class()
{
    RemoveAll_00438af0();
}

struct DestroyFullNameString_Class
{
    ~DestroyFullNameString_Class();
};

struct DestroySimpleList_Class
{
    ~DestroySimpleList_Class();
};

class AudioMarkerData_View : public DestroyFullNameString_Class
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
    DestroySimpleList_Class member2c;

    ~AudioMarkerData_View();
};

// Empty destructor for the class; destroys the base subobject and the member at offset 0x2c.
// @fnv 0x00589500
// src: XBOX_DEBUG_PDB 0x00589500
// pdb: AudioMarkerData::~AudioMarkerData | AudioMarkerData.obj | debug, object-file gap fill, medium
AudioMarkerData_View::~AudioMarkerData_View()
{}

struct Copy_Class;

typedef void(__thiscall* Copy_VFn)(Copy_Class*, Copy_Class*);

struct Copy_Class
{
    Copy_VFn* pVTable;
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

    void __thiscall AudioMarkerData_Copy(Copy_Class* apCopy);
};

// @fnv 0x00589770
// src: XBOX_RETAIL_PDB 0x00589770
// pdb: AudioMarkerData::Copy | AudioMarkerData.obj | retail, object-file run extension, high
// pdb params: apCopy
void __thiscall Copy_Class::AudioMarkerData_Copy(Copy_Class* apCopy)
{
    this->pVTable[2](this, apCopy);

    this->unk24 = apCopy->unk24;
    this->unk28 = apCopy->unk28;
    this->unk0c = apCopy->unk0c;
    this->unk10 = apCopy->unk10;
}

void __fastcall NiTPrimitiveArray_BGSCameraPath_Destruct(NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath* this_ptr);

struct NiFormArray_View
{
    ~NiFormArray_View();
};

struct BGSCameraPathManager_View : NiFormArray_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    NiTArray_BGSCameraPath_NiTMallocInterface_BGSCameraPath m_18;

    ~BGSCameraPathManager_View();
};

// @fnv 0x0058b7d0
// src: XBOX_DEBUG_PDB 0x0058b7d0
// pdb: BGSCameraPathManager::~BGSCameraPathManager | BGSCameraPathManager.obj | debug, object-file gap fill, medium
BGSCameraPathManager_View::~BGSCameraPathManager_View()
{
    NiTPrimitiveArray_BGSCameraPath_Destruct(&m_18);
}

void* __cdecl Allocate_0096afc0(unsigned int size);

struct ConstructShortSizedArray_Class
{
    virtual ~ConstructShortSizedArray_Class();
    void* m_04;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short m_0c;
    unsigned short m_0e;

    ConstructShortSizedArray_Class(unsigned short a1, unsigned short a2);
};

// Initializes the object with two unsigned shorts, zeroes two fields, and allocates m_08 bytes into m_04 when m_08 is nonzero.
// @fnv 0x0058bcc0
// src: GUESS 0x0058bcc0 (confidence: medium)
ConstructShortSizedArray_Class::ConstructShortSizedArray_Class(unsigned short ausValue, unsigned short a2)
{
    m_08 = ausValue;
    m_0e = a2;
    m_0a = 0;
    m_0c = 0;
    if (m_08 > 0)
        m_04 = Allocate_0096afc0(m_08);
    else
        m_04 = 0;
}


struct NiAVObject_Node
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
    NiAVObject_Node(unsigned short usChildren);
    void SetLocalRotate(const Mat3& kRot);
    void AttachObject(void* pObj);
};

struct SetNode_NodePtr
{
    NiAVObject_Node* m_pObject;
    SetNode_NodePtr& operator=(NiAVObject_Node* pObj);
    operator NiAVObject_Node*() const;
};

struct TESObjectREFR_Source
{
    Mat3 GetRotation();
};

void* __fastcall SetNode_0058cbc0_2(NiAVObject_Node* pNode);

extern bool SetNode_0058cbc0;

struct SetNode_Owner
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
    SetNode_NodePtr m_pController;
    int unk64;
    TESObjectREFR_Source* pSource;

    bool IsFlagSet() const;
    void SetNode(NiAVObject_Node* pNode);
};

// @fnv 0x0058cbc0
void SetNode_Owner::SetNode(NiAVObject_Node* pNode)
{
    if (IsFlagSet())
    {
        m_pController = pNode;
    }
    else if (pNode)
    {
        m_pController = new NiAVObject_Node(0);
        if (pSource)
        {
            ((NiAVObject_Node*)m_pController)->SetLocalRotate(pSource->GetRotation());
        }
        ((NiAVObject_Node*)m_pController)->AttachObject(SetNode_0058cbc0_2(pNode));
    }
    SetNode_0058cbc0 = true;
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
extern ModelLoader* g_modelLoader_011c3b3c;
extern bool g_bCameraShotSlowMoActive;
class TESRace;
class BSSimpleListTESRaceSize
{
  public:
    int GetSize();
};
extern BSSimpleListTESRaceSize actorVats_011f2250;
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
        g_modelLoader_011c3b3c->ModelLoader_ReleaseFile(model.Name());
    }
    if (g_bCameraShotSlowMoActive && !actorVats_011f2250.GetSize())
    {
        g_bCameraShotSlowMoActive = false;
        BSSoundHandle sound = static_cast<BSAudioWithSoundHandle*>(BSAudio_QInstance())->GetSoundHandleByEditorID("UIVATSCameraOut", 0x121);
        sound.Play(false);
    }
}

struct TESForm_Class
{
    virtual ~TESForm_Class();
    unsigned int formType;
    unsigned int formFlags;
    unsigned int formId;
    unsigned int formVersion;
    unsigned int formData;
    TESForm_Class();
    void DoIdle_Class();
    void SetFormType_004f15a0(int count);
};
struct TESIcon
{
    virtual ~TESIcon();
    TESIcon();
};
struct BGSMenuIcon : TESForm_Class, TESIcon
{
    BGSMenuIcon();
    virtual ~BGSMenuIcon();
};
// Initializes the object by calling DoIdle_Class and then SetFormType_004f15a0 with a count of 5.
// @fnv 0x00590210
// src: XBOX_RETAIL_PDB 0x00590210
// pdb: BGSMenuIcon::BGSMenuIcon | BGSMenuIcon.obj | retail, call graph, high
BGSMenuIcon::BGSMenuIcon()
{
    DoIdle_Class();
    SetFormType_004f15a0(5);
}

struct BGSMusicType_base0
{
    virtual void v00();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    ~BGSMusicType_base0();
    BGSMusicType_base0();
};

struct BGSMusicType_base1
{
    virtual void v00();
    int unk04;
    int unk08;
    BGSMusicType_base1();
    ~BGSMusicType_base1();
};

struct BGSMusicType_member
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    BGSMusicType_member();
    ~BGSMusicType_member();
};

extern float BGSMusicType_Construct_const;

struct BGSMusicType : BGSMusicType_base0, BGSMusicType_base1
{
    float m_24;
    BGSMusicType_member m_28;

    void Setup(int aArg);
    BGSMusicType();
};

// Initializes the object by calling Setup with 0x66 and then assigning BGSMusicType_Construct_const to m_24.
// @fnv 0x00591200
// src: XBOX_RETAIL_PDB 0x00591200
// pdb: BGSMusicType::BGSMusicType | BGSMusicType.obj | retail, call graph, high
BGSMusicType::BGSMusicType()
{
    Setup(0x66);
    m_24 = BGSMusicType_Construct_const;
}

struct EntryRec_cls
{
    unsigned int m_kPointA;
    unsigned int m_kPointB;
    unsigned int m_iThirdValue;
    unsigned int m_iFourthElementInteger;
};

struct AddEntry_Class
{
    EntryRec_cls m_entries[0x20];
    int m_uiItemCount;
    void AddEntry(EntryRec_cls e);
};

// Increments the entry count and stores the given entry at that index in m_entries.
// @fnv 0x00594c80
void AddEntry_Class::AddEntry(EntryRec_cls aEntry)
{
    m_uiItemCount = m_uiItemCount + 1;
    m_entries[m_uiItemCount] = aEntry;
}

struct PopEntry_Entry
{
    int field00;
    int field04;
    int field08;
    int field0c;
};

struct PopEntry_Class
{
    PopEntry_Entry entries[32];
    unsigned int count;

    PopEntry_Entry* __thiscall PopEntry(PopEntry_Entry* result);
};

// Copies the entry at index count into result, then decrements count.
// Copies entries[count] to *result, decrements count, and returns result.
// @fnv 0x00594cd0
PopEntry_Entry* __thiscall PopEntry_Class::PopEntry(PopEntry_Entry* result)
{
    *result = entries[count];
    count = count - 1;
    return result;
}

struct TESCombatStyle_GetAdvancedData_Class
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
    x = *((TESCombatStyle_GetAdvancedData_Class*)*(void**)apLeft)->TESCombatStyle_GetAdvancedData();
    y = *((TESCombatStyle_GetAdvancedData_Class*)*(void**)apRight)->TESCombatStyle_GetAdvancedData();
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

struct BGSCameraShot_Form
{
    virtual ~BGSCameraShot_Form();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    BGSCameraShot_Form();
    void SetFormType(int type);
};
struct BGSCameraShot_ISMForm
{
    virtual void v00();
    unsigned int unk04;
    BGSCameraShot_ISMForm();
};
struct BGSCameraShot_NodePtr
{
    void* m_pObject;
    BGSCameraShot_NodePtr(void* object);
    ~BGSCameraShot_NodePtr();
    BGSCameraShot_NodePtr& operator=(void* object);
};
struct BGSCameraShot : BGSCameraShot_Form, TESModel, BGSCameraShot_ISMForm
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
    BGSCameraShot_NodePtr node60;
    BGSCameraShot_NodePtr node64;
    int unk68;
    BGSCameraShot_NodePtr node6c;
    BGSCameraShot_NodePtr node70;
    unsigned char unk74;
    bool unk75;
    bool unk76;
    BGSCameraShot();
    virtual ~BGSCameraShot();
    void Reset();
};

// Initializes the form: sets form type 0x5b, calls Reset, clears the node pointers and unk68, and sets unk74 to 0xff with unk75/unk76 false.
// @fnv 0x0058bd30
// src: XBOX_RETAIL_PDB 0x0058bd30
// pdb: BGSCameraShot::BGSCameraShot | BGSCameraShot.obj | retail, call graph, high
BGSCameraShot::BGSCameraShot() : node60(0), node64(0), node6c(0), node70(0)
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
extern FNVKeywordEntry g_akCameraShotKeywordTable[16];
extern char g_acCameraShotKeywordText[];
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
            FNVKeywordEntry* a = g_akCameraShotKeywordTable;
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
                    const char* matchedText = g_acCameraShotKeywordText + *type * 8;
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

class DestroyImpactDataMapBase_Class
{
  public:
    virtual ~DestroyImpactDataMapBase_Class();

    void RemoveAll_00438af0();
};

class DestroyImpactDataMap_Class : public DestroyImpactDataMapBase_Class
{
  public:
    virtual ~DestroyImpactDataMap_Class();
};

// @fnv 0x0058f900
// src: GUESS 0x0058f900 (confidence: low)
DestroyImpactDataMap_Class::~DestroyImpactDataMap_Class()
{
    RemoveAll_00438af0();
}
