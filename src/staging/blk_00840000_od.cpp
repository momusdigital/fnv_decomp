// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define CreateObj CreateObj_00845260

extern int NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructFormsMap_vtable;
extern int NiTMapBase_V_DFALL_V_NiTMapItem__JH_vtable;

#include "../../include/BSStringT.h"

// src/staging/blk_00840000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include "../../include/Actor.h"
#include "../../include/ArrowProjectile.h"
#include "../../include/BSFile.h"
#include "../../include/ChangesMap.h"
#include "../../include/NiPoint3.h"
// In-class bodies of the former Point stand-in.
__forceinline NiPoint3::NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz)
{}

inline NiPoint3 NiPoint3::operator-() const
{
    return NiPoint3(-x, -y, -z);
}

__forceinline NiPoint3 NiPoint3::operator*(float scalar) const
{
    return NiPoint3(scalar * x, scalar * y, scalar * z);
}

__forceinline NiPoint3 NiPoint3::operator/(float scalar) const
{
    float inverse = 1.0f / scalar;
    return NiPoint3(x * inverse, y * inverse, z * inverse);
}

inline bool NiPoint3::operator==(const NiPoint3& other) const
{
    return other.x == x && other.y == y && other.z == z;
}
#include "../../include/NiTPointerMap.h"
#include "../../include/NiTMap.h"
#include "../../include/TESSaveLoadGame.h"
#include "../../include/NumericIDBufferMap.h"
#include "../../include/NiTMapBase.h"
#include "../../include/DFALL.h"
#include "../../include/BaseProcess.h"
#include "../../include/ExtraDataList.h"
#include "../../include/HighProcess.h"
#include "../../include/MagicProjectile.h"
#include "../../include/MobileObject.h"
#include "../../include/StartMenu.h"
#include "../../include/TESForm.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/TESSound.h"
#include "../../include/TESWorldSpace.h"
#include "../../include/NiMatrix3.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiPoint3.h"
#include "../../include/BGSSaveLoadFileEntry.h"
#include "../../include/BGSSaveLoadGame.h"
#include "../../include/BGSSaveLoadManager.h"
#include "../../include/BSSaveDataSystemUtility.h"
#include "../../include/BSOcclusionPlane.h"
#include "../../include/DummyPointerMap.h"
#include "../../include/NiBinaryStream.h"
#include "../../include/NiUpdateData.h"

class BGSReconstructCellSubBlocksMap;

extern int BGSOffsetDataArray_vtable;

struct BGSOffsetDataArray
{
    void* vtbl;
    void ConstructWithAllocator(int, int, int);
    void* BGSOffsetDataArray_BGSOffsetDataArray();
};

// Calls ConstructWithAllocator with (0x20, 0, 0), sets vtbl to &BGSOffsetDataArray_vtable, and returns this.
// @fnv 0x00843190
// src: XBOX_RETAIL_PDB 0x00843190
// pdb: BGSOffsetDataArray::BGSOffsetDataArray | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
void* BGSOffsetDataArray::BGSOffsetDataArray_BGSOffsetDataArray()
{
    ConstructWithAllocator(0x20, 0, 0);
    vtbl = &BGSOffsetDataArray_vtable;
    return this;
}

struct BGSOffsetDataArray_View
{
    void __thiscall BSScrapArray_OffsetData_1024();
    void __thiscall BGSOffsetDataArray_dtor();
};

// @fnv 0x00843220
// src: XBOX_DEBUG_PDB 0x00843220
// pdb: BGSOffsetDataArray::~BGSOffsetDataArray | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
void __thiscall BGSOffsetDataArray_View::BGSOffsetDataArray_dtor()
{
    BSScrapArray_OffsetData_1024();
}

struct ReconstructFormData_ReconstructFormData_Class
{
    int a;
    int b;
    ReconstructFormData_ReconstructFormData_Class* ReconstructFormData_ReconstructFormData(int x);
};

// Sets the first field to 0 and stores x in the second field, then returns this.
// @fnv 0x00844560
// src: XBOX_PDB 0x00844560
ReconstructFormData_ReconstructFormData_Class* ReconstructFormData_ReconstructFormData_Class::ReconstructFormData_ReconstructFormData(int x)
{
    a = 0;
    b = x;
    return this;
}

struct VATSMenu_VatsTarget
{
    void VatsTarget();
    void* ConstructFromVatsTargetBase();
};

// @fnv 0x008452e0
// src: GUESS 0x008452e0 (confidence: low)
void* VATSMenu_VatsTarget::ConstructFromVatsTargetBase()
{
    VatsTarget();
    return this;
}

struct DestroyOwnedBuffer_Class_00702220
{
    void __thiscall DestroyOwnedBuffer_Class();
};

// @fnv 0x008456c0
// src: GUESS 0x008456c0 (confidence: medium)
// pdb: BGSFormChanges::~BGSFormChanges | BGSSaveLoadChangesMap.obj | debug, object-file run extension, low
void __fastcall DestroyFormChanges(void* self)
{
    ((DestroyOwnedBuffer_Class_00702220*)((char*)self + 4))->DestroyOwnedBuffer_Class();
}

void ScanRefsInRange(int, int, int);

// @fnv 0x00847d70
// src: COMMUNITY 0x00847d70
void BGSSaveLoadFile_SaveGlobalDataRange0_C(int a)
{
    ScanRefsInRange(a, 0, 12);
}

namespace fnv_SaveFinalGlobalData {
extern "C" void __cdecl ScanRefsInRange(int, int, int);

// @fnv 0x00847d90
// src: XBOX_DEBUG_PDB 0x00847d90
// pdb: BGSSaveLoadGlobalData::SaveFinalGlobalData | BGSSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apFile
void __cdecl BGSSaveLoadGlobalData_SaveFinalGlobalData(int apFile)
{
    ScanRefsInRange(apFile, 0x3e8, 0x3e9);
}
}  // namespace fnv_SaveFinalGlobalData

struct IsFlag80Set_Class
{
    bool IsFlag80Set() const;
};

// @fnv 0x00848cf0
// pdb: BGSSaveLoadGlobalData::FinishLoadGlobalData | BGSSaveLoadGame.obj | debug, object-file run extension, low
bool IsFlag80Set_Class::IsFlag80Set() const
{
    return (*(const int*)((const char*)this + 0x244) & 0x80) ? true : false;
}

void __cdecl BGSSaveLoadGlobalData_InitGlobalDataRange(unsigned int, unsigned int);

// @fnv 0x00848d10
// src: COMMUNITY 0x00848d10
void __cdecl BGSSaveLoadGlobalData_InitGlobalData_0()
{
    BGSSaveLoadGlobalData_InitGlobalDataRange(0, 0xc);
}

extern "C" void __cdecl BGSSaveLoadGlobalData_FinishLoadGlobalDataRange(int, int);

// @fnv 0x00848d30
// src: COMMUNITY 0x00848d30
void __cdecl BGSSaveLoadGlobalData_FinishLoadGlobalData_0()
{
    BGSSaveLoadGlobalData_FinishLoadGlobalDataRange(0, 0xc);
}

struct SM7d6
{
    void StartMenu_SetFlag(int, int);
};
extern SM7d6* g_pStartMenu_011daac0;

// @fnv 0x00848e40
// src: COMMUNITY 0x00848e40
void StartMenu_SetMissingContentFlag(unsigned char arg)
{
    if (g_pStartMenu_011daac0)
        g_pStartMenu_011daac0->StartMenu_SetFlag(0x20000000, arg);
}

struct BGSUnloadedFormBuffer_GetVersion_Class
{
    unsigned char BGSUnloadedFormBuffer_GetVersion();
};

// @fnv 0x0084b450
// src: COMMUNITY 0x0084b450
unsigned char BGSUnloadedFormBuffer_GetVersion_Class::BGSUnloadedFormBuffer_GetVersion()
{
    return *(unsigned char*)((char*)*(void**)this + 1);
}

struct MapH
{
    bool RemoveAt(unsigned int);
    bool BGSSaveLoadReferencesMap_RemoveMovedReference(unsigned int aiFormID);
};

// @fnv 0x0084b470
// src: XBOX_DEBUG_PDB 0x0084b470
// pdb: BGSSaveLoadReferencesMap::RemoveMovedReference | BGSSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: aiFormID
bool MapH::BGSSaveLoadReferencesMap_RemoveMovedReference(unsigned int aiFormID)
{
    return RemoveAt(aiFormID);
}

struct BGSCellNumericIDArrayMap
{
    void RemoveReference(unsigned int, unsigned int);
};

struct BGSSaveLoadReferencesMap_View
{
    void BGSSaveLoadReferencesMap_RemoveReference(unsigned int aiCellID, unsigned int aiReferenceID);
};

// Forwards the two arguments to RemoveReference on the object at offset 0x10 of this instance.
// @fnv 0x0084b490
// src: XBOX_RETAIL_PDB 0x0084b490
// pdb: BGSSaveLoadReferencesMap::RemoveReference | BGSSaveLoadReferencesMap.obj | retail, upstream name already matches, high
// pdb params: aiWorldSpaceID, aiReferenceID, arReferenceLocation
// pdb locals: pcellNumericIDArrayMap, icellKey
void __thiscall BGSSaveLoadReferencesMap_View::BGSSaveLoadReferencesMap_RemoveReference(unsigned int aiCellID, unsigned int aiReferenceID)
{
    ((BGSCellNumericIDArrayMap*)((char*)this + 0x10))->RemoveReference(aiCellID, aiReferenceID);
}

extern int _NiTMap_IPAVActor_vtable;
struct NiTMap_unsigned_int_Actor
{
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor(int);
    int vtbl;
    int* InitializeVtbl(int a);
};
// Calls NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor with a, sets vtbl to the address of _NiTMap_IPAVActor_vtable, and returns &vtbl.
// @fnv 0x0084b4b0
// src: XBOX_DEBUG_PDB 0x0084b4b0
// pdb: NiTMap<unsigned int,Actor *>::NiTMap<unsigned int,Actor *> | BGSSaveLoadGame.obj | debug, call graph, medium
// pdb params: uiHashSize
int* NiTMap_unsigned_int_Actor::InitializeVtbl(int a)
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor(a);
    vtbl = (int)&_NiTMap_IPAVActor_vtable;
    return &vtbl;
}

extern "C" void* BSSimpleArray_PAVBGSLoadFormBuffer_vtable;

struct AX
{
    void* vfn;
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
    AX* BSSimpleArray_BGSLoadFormBuffer_1024_BSSimpleArray_BGSLoadFormBuffer_1024();
};

// @fnv 0x0084b570
// src: XBOX_DEBUG_PDB 0x0084b570
// pdb: BSSimpleArray<BGSLoadFormBuffer *,1024>::BSSimpleArray<BGSLoadFormBuffer *,1024> | BGSSaveLoadGame.obj | debug, call graph, medium
AX* AX::BSSimpleArray_BGSLoadFormBuffer_1024_BSSimpleArray_BGSLoadFormBuffer_1024()
{
    this->vfn = &BSSimpleArray_PAVBGSLoadFormBuffer_vtable;
    this->BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

namespace fnv_BSSimpleArray_BGSLoadFormBuffer_1024 {
extern int BSSimpleArray_PAVBGSLoadFormBuffer_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    int* m_p;
    void Clear(bool b);
    void BSSimpleArray_BGSLoadFormBuffer_1024_Destruct();
};

// @fnv 0x0084b5a0
// src: XBOX_DEBUG_PDB 0x0084b5a0
// pdb: BSSimpleArray<BGSLoadFormBuffer *,1024>::~BSSimpleArray<BGSLoadFormBuffer *,1024> | BGSSaveLoadGame.obj | debug, call graph, medium
void ConstructNavMeshArray_GlobalObject::BSSimpleArray_BGSLoadFormBuffer_1024_Destruct()
{
    m_p = &BSSimpleArray_PAVBGSLoadFormBuffer_vtable;
    Clear(true);
}
}  // namespace fnv_BSSimpleArray_BGSLoadFormBuffer_1024

extern "C" void* __cdecl Reallocate(void* p, unsigned int size);

struct Reallocate_Class
{
    void* __thiscall Reallocate(void* p, int n);
};

// @fnv 0x0084b630
void* __thiscall Reallocate_Class::Reallocate(void* p, int aiCount)
{
    return ::Reallocate(p, aiCount << 2);
}

struct NiTMap___int64_int_View
{
    void __thiscall NiTMap_int64_int_NewItem();
    void __thiscall AllocateObject();
};
// @fnv 0x0084ba50
// src: XBOX_DEBUG_PDB 0x0084ba50
// pdb: NiTMap<__int64,int>::NewItem | BGSSaveLoadGame.obj | debug, vtable slot, medium
void __thiscall NiTMap___int64_int_View::NiTMap_int64_int_NewItem()
{
    ((NiTMap___int64_int_View*)((char*)this + 0xc))->AllocateObject();
}

struct Unk6b
{
    void FreeMemory(void*);
};

struct NiTMap___int64_int
{
    void NiTMap_int64_int_DeleteItem(void* arg);
};

// Sets the int at offset 0x10 of arg to 0, then calls FreeMemory on the object at this+0xc with arg.
// @fnv 0x0084ba70
// src: XBOX_DEBUG_PDB 0x0084ba70
// pdb: NiTMap<__int64,int>::DeleteItem | BGSSaveLoadGame.obj | debug, vtable slot, medium
// pdb params: pkItem
void NiTMap___int64_int::NiTMap_int64_int_DeleteItem(void* arg)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(arg) + 0x10) = 0;
    reinterpret_cast<Unk6b*>(reinterpret_cast<char*>(this) + 0xc)->FreeMemory(arg);
}

void* __cdecl operator new(unsigned int size);

struct AllocateObject_Class
{
    void* __thiscall AllocateObject();
};

// @fnv 0x0084bb30
// pdb: DFALL<NiTMapItem<unsigned int,Actor *> >::Allocate | BGSSaveLoadGame.obj | debug, object-file run extension, low
void* __thiscall AllocateObject_Class::AllocateObject()
{
    void* result = operator new(0x18);
    return result;
}

extern int _NiTMap_PAVTESGlobal_vtable;
struct NiTMap_TESGlobal_bool_View
{
    void* m_p;
    void __thiscall InitBuffer(int);
    void* __thiscall NiTMap_TESGlobal_bool_NiTMap(int);
};
// Calls InitBuffer with a, sets m_p to &_NiTMap_PAVTESGlobal_vtable, and returns this.
// @fnv 0x0084d240
// src: XBOX_DEBUG_PDB 0x0084d240
// pdb: NiTMap<TESGlobal *,bool>::NiTMap<TESGlobal *,bool> | BGSSaveLoadGlobalData.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
void* __thiscall NiTMap_TESGlobal_bool_View::NiTMap_TESGlobal_bool_NiTMap(int a)
{
    InitBuffer(a);
    m_p = &_NiTMap_PAVTESGlobal_vtable;
    return this;
}

// @fnv 0x0084da90
int __fastcall GetCombinedValue(int this_)
{
    return *(int*)(this_ + 4) + *(int*)(this_ + 0xc);
}

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char*, unsigned int, const char*);
};

struct WeaponQueue
{
    void __thiscall QueueWeapon(unsigned int);
};

// @fnv 0x0084dd70
// pdb: BGSSaveLoadFileEntry::SetLanguage | BGSSaveLoadHeader.obj | debug, object-file run extension, low
// pdb params: language
void __thiscall WeaponQueue::QueueWeapon(unsigned int param_2)
{
    TaskQueueInterface::CopyStringToBuffer((char*)this + 0x3c, 0x40, (const char*)param_2);
}

// Save-record arrays use the original array ABI, including its vtable word.
struct SaveValueArray
{
    void** m_ppVirtualMethodTable;
    unsigned int* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    unsigned int& GetAt(int index);
};

struct GetArrayElement_Class
{
    SaveValueArray m_Array;
    unsigned int GetArrayElement(int index);
};

// @fnv 0x0084e320
// pdb: BGSSaveLoadHistory::GetNote | BGSSaveLoadHistory.obj | debug, object-file run extension, low
// pdb params: aiIndex
unsigned int GetArrayElement_Class::GetArrayElement(int index)
{
    return m_Array.GetAt(index);
}

struct GetFormID_Class_0084e3a0
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int GetFormID_0084e3a0_2();
};

// @fnv 0x0084e3a0
// src: XBOX_PDB 0x0084e3a0
int GetFormID_Class_0084e3a0::GetFormID_0084e3a0_2()
{
    return m_iThirdValue;
}

// @fnv 0x00851ef0
// src: XBOX_DEBUG_PDB 0x00851ef0
// pdb: BGSSaveLoadFileEntry::GetScreenshotWidth | BGSSaveLoadManager.obj | debug, upstream name already matches, high
void* BGSSaveLoadFileEntry::GetScreenshotWidth()
{
    LoadData();
    return reinterpret_cast<void*>(m_uiHeaderRecordValue);
}

// @fnv 0x00851f10
// src: XBOX_DEBUG_PDB 0x00851f10
// pdb: BGSSaveLoadFileEntry::GetScreenshotHeight | BGSSaveLoadManager.obj | debug, upstream name already matches, high
void* BGSSaveLoadFileEntry::GetScreenshotHeight()
{
    LoadData();
    return reinterpret_cast<void*>(m_uiFileSize);
}

// @fnv 0x00851f30
// src: XBOX_DEBUG_PDB 0x00851f30
// pdb: BGSSaveLoadFileEntry::GetScreenshotOffset | BGSSaveLoadManager.obj | debug, upstream name already matches, high
void* BGSSaveLoadFileEntry::GetScreenshotOffset()
{
    LoadData();
    return reinterpret_cast<void*>(SaveFileMetadata);
}

extern "C" void* __cdecl BSSaveDataSystemUtility_GetSingleton(void);

struct BSSystemUtility
{
    void* __thiscall BSSystemUtility_QSaveDataUtility();
};

// @fnv 0x00851f50
// src: XBOX_DEBUG_PDB 0x00851f50
// pdb: BSSystemUtility::QSaveDataUtility | BGSSaveLoadManager.obj | debug, call graph, high
void* __thiscall BSSystemUtility::BSSystemUtility_QSaveDataUtility()
{
    return BSSaveDataSystemUtility_GetSingleton();
}

namespace fnv_SetDirectoryName {
struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char* dst, unsigned int size, const char* src);
};

struct BSSaveDataSystemUtilityFile
{
    void __thiscall BSSaveDataSystemUtilityFile_SetDirectoryName(unsigned int apcName);
};

// @fnv 0x00851f60
// src: XBOX_DEBUG_PDB 0x00851f60
// pdb: BSSaveDataSystemUtilityFile::SetDirectoryName | BGSSaveLoadManager.obj | debug, upstream name already matches, high
// pdb params: apcName
void __thiscall BSSaveDataSystemUtilityFile::BSSaveDataSystemUtilityFile_SetDirectoryName(unsigned int apcName)
{
    TaskQueueInterface::CopyStringToBuffer((char*)this + 0x164, 0x100, (const char*)apcName);
}
}  // namespace fnv_SetDirectoryName

namespace fnv_SetSubTitle {
struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char*, unsigned int, const char*);
};

struct BSSaveDataSystemUtilityFile_View
{
    void __thiscall BSSaveDataSystemUtilityFile_SetSubTitle(unsigned int apcSubTitle);
};

// @fnv 0x00851f90
// src: XBOX_DEBUG_PDB 0x00851f90
// pdb: BSSaveDataSystemUtilityFile::SetSubTitle | BGSSaveLoadManager.obj | debug, upstream name already matches, high
// pdb params: apcSubTitle
void __thiscall BSSaveDataSystemUtilityFile_View::BSSaveDataSystemUtilityFile_SetSubTitle(unsigned int apcSubTitle)
{
    TaskQueueInterface::CopyStringToBuffer((char*)this + 0x265, 0x80, (const char*)apcSubTitle);
}
}  // namespace fnv_SetSubTitle

namespace fnv_SetBackgroundImagePath {
struct TaskQueueInterface
{
    static void CopyStringToBuffer(char*, unsigned int, const char*);
};

struct SetBackgroundImagePath_Class
{
    void BSSaveDataSystemUtilityFile_SetBackgroundImagePath(int apcPath);
};

// @fnv 0x00852030
// src: XBOX_DEBUG_PDB 0x00852030
// pdb: BSSaveDataSystemUtilityFile::SetBackgroundImagePath | BGSSaveLoadManager.obj | debug, upstream name already matches, high
// pdb params: apcPath
void SetBackgroundImagePath_Class::BSSaveDataSystemUtilityFile_SetBackgroundImagePath(int apcPath)
{
    TaskQueueInterface::CopyStringToBuffer((char*)this + 0x8f4, 0x100, (const char*)apcPath);
}
}  // namespace fnv_SetBackgroundImagePath

struct SetValue_Class
{
    void SetValue(int value);
};

// @fnv 0x00852060
void SetValue_Class::SetValue(int value)
{
    *(int*)((char*)this + 0x9f4) = value;
}

extern "C" void __cdecl BSMsgDialogSystemUtility_QInstance();

// @fnv 0x008526c0
// src: XBOX_DEBUG_PDB 0x008526c0
// pdb: BSSystemUtility::QMsgDialogUtility | BGSSaveLoadManager.obj | debug, object-file gap fill, medium
void __fastcall BSSystemUtility_GetMsgDialogUtility(void* thisPtr)
{
    BSMsgDialogSystemUtility_QInstance();
}

extern int _NiTMap_IPAV_BSSimpleArray_I_0EAA_vtable;

struct NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_View
{
    int __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMapBase(int arg);
    int __thiscall NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMap(int arg);
};

// Calls NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMapBase with arg, stores the address of _NiTMap_IPAV_BSSimpleArray_I_0EAA_vtable into this, and returns this.
// @fnv 0x00852fa0
// src: XBOX_DEBUG_PDB 0x00852fa0
// pdb: NiTMap<unsigned int,BSSimpleArray<unsigned int,1024> *>::NiTMap<unsigned int,BSSimpleArray<unsigned int,1024> *> | BGSSaveLoadReferencesMap.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
int __thiscall NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_View::NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMap(int arg)
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMapBase(arg);
    *(int*)this = (int)&_NiTMap_IPAV_BSSimpleArray_I_0EAA_vtable;
    return (int)this;
}

extern int _NiTPointerMap_II_vtable;

struct NiTPointerMap_unsigned_int_unsigned_int_View
{
    void* m_p;
    void* __thiscall InitializeBuffer(void* arg);
    void* __thiscall NiTPointerMap_unsigned_int_unsigned_int_NiTPointerMap(void* arg);
};

// Calls InitializeBuffer with arg, stores the address of _NiTPointerMap_II_vtable in m_p, and returns this.
// @fnv 0x00852fd0
// src: XBOX_DEBUG_PDB 0x00852fd0
// pdb: NiTPointerMap<unsigned int,unsigned int>::NiTPointerMap<unsigned int,unsigned int> | BGSSaveLoadReferencesMap.obj | debug, call graph, medium
// pdb params: uiHashSize
void* __thiscall NiTPointerMap_unsigned_int_unsigned_int_View::NiTPointerMap_unsigned_int_unsigned_int_NiTPointerMap(void* arg)
{
    this->InitializeBuffer(arg);
    m_p = &_NiTPointerMap_II_vtable;
    return this;
}

extern int _NiTPointerMap_IPAVBGSCellNumericIDArrayMap_vtable;
struct ConstructHashTableMap_Class_00853370
{
    void __thiscall ConstructHashTableMap_Class(int arg);
};

struct NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap_View
{
    int* p;
    NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap_View* __thiscall NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap_NiTPointerMap(int arg);
};

// Calls ConstructHashTableMap_Class with arg, sets p to point at _NiTPointerMap_IPAVBGSCellNumericIDArrayMap_vtable, and returns this.
// @fnv 0x00853000
// src: XBOX_DEBUG_PDB 0x00853000
// pdb: NiTPointerMap<unsigned int,BGSCellNumericIDArrayMap *>::NiTPointerMap<unsigned int,BGSCellNumericIDArrayMap *> | BGSSaveLoadReferencesMap.obj | debug, call graph, medium
// pdb params: uiHashSize
NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap_View* __thiscall NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap_View::NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap_NiTPointerMap(int arg)
{
    ((ConstructHashTableMap_Class_00853370*)this)->ConstructHashTableMap_Class(arg);
    p = &_NiTPointerMap_IPAVBGSCellNumericIDArrayMap_vtable;
    return this;
}

namespace fnv_NiTMap_DeleteItem {
struct Unk6b
{
    void FreeMemory(void*);
};
struct NiTMap_DeleteItem_Class
{
    int a;
    int b;
    Unk6b c;
    void NiTMap_DeleteItem(void* p);
};
// Clears the third int of p, then calls FreeMemory on this+0xc with p.
// @fnv 0x00853240
// src: COMMUNITY 0x00853240
void NiTMap_DeleteItem_Class::NiTMap_DeleteItem(void* pTarget)
{
    ((int*)pTarget)[2] = 0;
    ((Unk6b*)((char*)this + 0xc))->FreeMemory(pTarget);
}
}  // namespace fnv_NiTMap_DeleteItem

struct ConstructMagicModelHitEffect_CF
{
    ConstructMagicModelHitEffect_CF();
};
struct SavedFormData
{
    void* pad;
    ConstructMagicModelHitEffect_CF m;
    SavedFormData();
};
// @fnv 0x00854af0
// src: XBOX_DEBUG_PDB 0x00854af0
// pdb: SavedFormData::SavedFormData | BGSSaveLoadStructs.obj | debug, object-file gap fill, medium
SavedFormData::SavedFormData()
{}

extern int _NiTMap_W4ENUM_FORM_ID_vtable;
struct NiTMap_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData
{
    int m_vf_00;
    void __thiscall NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData(int a);
    int* __thiscall NiTMap_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_NiTMap(int a);
};
// Calls NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData with a, sets m_vf_00 to the address of _NiTMap_W4ENUM_FORM_ID_vtable, and returns this.
// @fnv 0x00854c80
// src: XBOX_DEBUG_PDB 0x00854c80
// pdb: NiTMap<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *>::NiTMap<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> | BGSSaveLoadStructs.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
int* NiTMap_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData::NiTMap_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_NiTMap(int a)
{
    NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData(a);
    m_vf_00 = (int)&_NiTMap_W4ENUM_FORM_ID_vtable;
    return (int*)this;
}

extern "C" void __cdecl Deallocate(void*);

struct FreeItemStorage_Class
{
    int a;
    void* b;
    void FreeItemStorage();
};

// @fnv 0x00854e10
// src: GUESS 0x00854e10 (confidence: low)
// pdb: DFALL<NiTMapItem<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> >::Allocate | BGSSaveLoadStructs.obj | debug, object-file run extension, low
void FreeItemStorage_Class::FreeItemStorage()
{
    if (b)
        Deallocate(b);
}

struct ChangeData_AddChange_Class
{
    int m_00;
    int m_04;
    void ChangeData_AddChange(int a1);
};

// If m_04 is zero, ORs a1 into m_00; otherwise does nothing.
// @fnv 0x00854e40
// src: COMMUNITY 0x00854e40
// pdb: DFALL<NiTMapItem<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> >::Deallocate | BGSSaveLoadStructs.obj | debug, object-file run extension, low
// pdb params: p
void ChangeData_AddChange_Class::ChangeData_AddChange(int a1)
{
    if (m_04 == 0)
        m_00 |= a1;
}

struct ChangeData_RemoveChange_Class
{
    unsigned int a;
    unsigned int b;
    void ChangeData_RemoveChange(unsigned int auMode);
};

// If b is zero, clears the bits of auMode in a.
// @fnv 0x00854e70
// src: COMMUNITY 0x00854e70
// pdb: ChangeData::~ChangeData | TESSaveLoadGame.obj | debug, object-file run extension, low
void ChangeData_RemoveChange_Class::ChangeData_RemoveChange(unsigned int auMode)
{
    if (b == 0)
        a &= ~auMode;
}

extern void* ChangesMap_vtable;

struct ChangesMap_View
{
    void* m;
    void __thiscall ConstructChangeDataMap_Class(int);
    void* ChangesMap_ChangesMap();
};

// Calls ConstructChangeDataMap_Class with 0x13af, sets m to point at ChangesMap_vtable, and returns this.
// @fnv 0x00854ea0
// src: XBOX_RETAIL_PDB 0x00854ea0
// pdb: ChangesMap::ChangesMap | TESSaveLoadGame.obj | retail, upstream name already matches, high
void* ChangesMap_View::ChangesMap_ChangesMap()
{
    ConstructChangeDataMap_Class(0x13af);
    m = &ChangesMap_vtable;
    return this;
}

struct DestroyFormAndFlagsArray_Class
{
    void DestroyFormAndFlagsArray();
};

struct ForwardReleaseStorage_Class : DestroyFormAndFlagsArray_Class
{
    void ForwardReleaseStorage();
};

// @fnv 0x00857350
// src: GUESS 0x00857350 (confidence: low)
void ForwardReleaseStorage_Class::ForwardReleaseStorage()
{
    DestroyFormAndFlagsArray();
}



// @fnv 0x00857ba0
// src: XBOX_RETAIL_PDB 0x00857ba0
// pdb: TESSaveLoadGame::ReadFile | TESSaveLoadGame.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: apFile, apData, aiSize
unsigned int TESSaveLoadGame::ReadFile(BSFile* apFile, void* apData, unsigned int aiSize)
{
    unsigned int result = static_cast<NiBinaryStream*>(apFile)->Read(apData, aiSize);
    return result;
}


// Queues the attached-animation buffer using the shared map member.
// @fnv 0x0085f2b0
// src: XBOX_DEBUG_PDB 0x0085f2b0
// pdb: TESSaveLoadGame::QueueAttachedAnimationLoad | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apRef, aiSize
void TESSaveLoadGame::QueueAttachedAnimationLoad(TESObjectREFR* apRef, unsigned short aiSize)
{
    QueueBufferLoad(m_pAttachedAnimationMap, reinterpret_cast<TESSound*>(apRef)->Deallocate(), aiSize);
}

// @fnv 0x0085f420
// src: XBOX_DEBUG_PDB 0x0085f420
// pdb: TESSaveLoadGame::QueueCharControllerLoad | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apRef, aiSize
void TESSaveLoadGame::QueueCharControllerLoad(TESObjectREFR* apRef, unsigned short aiSize)
{
    QueueBufferLoad(m_pCharControllerMap, reinterpret_cast<TESSound*>(apRef)->Deallocate(), aiSize);
}

struct GetByteAt158_Class
{
    char GetByteAt158();
};

// @fnv 0x0085feb0
char GetByteAt158_Class::GetByteAt158()
{
    return *(char*)((char*)this + 0x158);
}

extern "C" void* __cdecl _NiFreeAlias(void*);

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap
{
    int m_vtbl;
    int m_auiShapeKeys;
    int m_data;
    void NiTPointerMap_RemoveAll();
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap_dtor();
};

// Sets the vtable pointer, clears the pointer map, and frees m_data.
// @fnv 0x00844660
// src: XBOX_DEBUG_PDB 0x00844660
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructFormsMap *> >,unsigned int,BGSReconstructFormsMap *>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructFormsMap *> >,unsigned int,BGSReconstructFormsMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap::NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap_dtor()
{
    m_vtbl = (int)&NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructFormsMap_vtable;
    NiTPointerMap_RemoveAll();
    _NiFreeAlias((void*)m_data);
}

namespace fnv_NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap {
extern "C" void __cdecl _NiFreeAlias(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructCellsMap_vtable;

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap
{
    void* vtbl;
    void* p;
    void* q;
    void RemoveAll();
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_dtor();
};

// Sets the vtable to NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructCellsMap_vtable, calls RemoveAll, then frees q via _NiFreeAlias.
// @fnv 0x00844840
// src: XBOX_DEBUG_PDB 0x00844840
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructCellsMap *> >,unsigned int,BGSReconstructCellsMap *>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructCellsMap *> >,unsigned int,BGSReconstructCellsMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap::NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_dtor()
{
    vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructCellsMap_vtable;
    RemoveAll();
    _NiFreeAlias(q);
}
}  // namespace fnv_NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap

// Vftable 0x0107ecc8 identifies the DFALL map base for cell-subblock reconstruction maps.
template <>
// @fnv 0x00844940
// src: XBOX_DEBUG_PDB 0x00844940
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructCellSubBlocksMap *> >,unsigned int,BGSReconstructCellSubBlocksMap *>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructCellSubBlocksMap *> >,unsigned int,BGSReconstructCellSubBlocksMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
NiTMapBase<DFALL<NiTMapItem<unsigned int, BGSReconstructCellSubBlocksMap*> >,
           unsigned int, BGSReconstructCellSubBlocksMap*>::~NiTMapBase()
{
    RemoveAll();
    _NiFreeAlias(m_ppkHashTable);
}

extern "C" void* __cdecl NiFreeAlias(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructCellBlocksMap_vtable;

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap
{
    void* vtbl;
    int a;
    int b;
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap_dtor();
};

// @fnv 0x00844a40
// src: XBOX_DEBUG_PDB 0x00844a40
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructCellBlocksMap *> >,unsigned int,BGSReconstructCellBlocksMap *>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructCellBlocksMap *> >,unsigned int,BGSReconstructCellBlocksMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap::NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap_dtor()
{
    *reinterpret_cast<int**>(this) = &NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructCellBlocksMap_vtable;
    reinterpret_cast<NiTPointerMap<int, int>*>(this)->RemoveAll();
    NiFreeAlias(reinterpret_cast<void**>(this)[2]);
}

namespace fnv_NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor {
extern int NiTMapBase_V_DFALL_V_NiTMapItem_IPAVActor_vtable;
void __cdecl _NiFreeAlias(void*);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor
{
    void* vtbl;
    int a;
    void* b;
    void __thiscall Init();
};
// Sets the vtable pointer, clears the pointer map, and frees the b pointer via _NiFreeAlias.
// @fnv 0x0084b720
// src: XBOX_DEBUG_PDB 0x0084b720
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,Actor *> >,unsigned int,Actor *>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,Actor *> >,unsigned int,Actor *> | BGSSaveLoadGame.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor::Init()
{
    *(void**)(void*)this = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem_IPAVActor_vtable;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    _NiFreeAlias(b);
}
}  // namespace fnv_NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor

namespace fnv_NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int {
extern "C" void __cdecl _NiFreeAlias(void*);

struct NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View
{
    void* m_vft;
    void* m_auiShapeKeys;
    void* m_data;
    void NiTPointerMapRemoveAll();
    void NiTMapBase_DFALL_NiTMapItem_int64_int_int64_int_dtor();
};

// Sets the vtable pointer, clears the pointer map, and frees m_data.
// @fnv 0x0084ba20
// src: XBOX_DEBUG_PDB 0x0084ba20
// pdb: NiTMapBase<DFALL<NiTMapItem<__int64,int> >,__int64,int>::~NiTMapBase<DFALL<NiTMapItem<__int64,int> >,__int64,int> | BGSSaveLoadGame.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View::NiTMapBase_DFALL_NiTMapItem_int64_int_int64_int_dtor()
{
    m_vft = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem__JH_vtable;
    NiTPointerMapRemoveAll();
    _NiFreeAlias(m_data);
}
}  // namespace fnv_NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int

extern "C" void __cdecl NiFree(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_IPAV_BSSimpleArray_I_0EAA_vtable;

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024 : NiTPointerMap<int, int>
{
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_dtor();
};

// Sets the vtable pointer, removes all entries from the map, and frees the pointer stored at offset 8.
// @fnv 0x00853210
// src: XBOX_DEBUG_PDB 0x00853210
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BSSimpleArray<unsigned int,1024> *> >,unsigned int,BSSimpleArray<unsigned int,1024> *>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,BSSimpleArray<unsigned int,1024> *> >,unsigned int,BSSimpleArray<unsigned int,1024> *> | BGSSaveLoadReferencesMap.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024::NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_dtor()
{
    *(void**)(void*)this = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem_IPAV_BSSimpleArray_I_0EAA_vtable;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    NiFree(*(void**)((char*)this + 8));
}

namespace fnv_NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_unsigned_int {
extern "C" void __cdecl _NiFreeAlias(void*);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_010800a8;

struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_unsigned_int : NiTPointerMap<int, int>
{
    void Init();
};

// Sets the vtable pointer, clears all entries with RemoveAll, then frees the pointer stored at offset 8 via _NiFreeAlias.
// @fnv 0x00853340
// src: XBOX_DEBUG_PDB 0x00853340
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,unsigned int>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,unsigned int> | BGSSaveLoadReferencesMap.obj | debug, call graph (shared callers), high
void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_unsigned_int::Init()
{
    *(void**)this = (void*)&NiTMapBase_V_NiTPointerAllocator_I_vtable_010800a8;
    RemoveAll();
    _NiFreeAlias(*(void**)((char*)this + 8));
}
}  // namespace fnv_NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_unsigned_int

extern "C" void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dst, int c, unsigned int n);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructFormsMap_vtable;

struct ConstructReconstructFormsMap_Class
{
    int* m_pVTable;
    unsigned int m_uiCount;
    void* m_pData;
    unsigned int m_uiSize;
    ConstructReconstructFormsMap_Class(unsigned int ItemUpdateArray);
    ~ConstructReconstructFormsMap_Class();
};

// Sets the vtable, stores the element count, allocates count*4 bytes with NiMalloc and zero-fills them.
// @fnv 0x00844590
// src: GUESS 0x00844590 (confidence: high)
ConstructReconstructFormsMap_Class::ConstructReconstructFormsMap_Class(unsigned int ItemUpdateArray)
{
    m_pVTable = &NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructFormsMap_vtable;
    m_uiCount = ItemUpdateArray;
    m_uiSize = 0;
    unsigned int size = m_uiCount * 4;
    m_pData = NiMalloc(size);
    memset(m_pData, 0, m_uiCount * 4);
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructCellsMap_vtable;
void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dest, int value, unsigned int count);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_NiTMapBase_Class
{
    void* vtbl;
    int count;
    void* data;
    int pad;
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_NiTMapBase_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_NiTMapBase(int c);
};
// Sets the vtable, stores the element count, allocates count*4 bytes, zeroes them, and returns this.
// @fnv 0x00844690
// src: EXE 0x00844690
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructCellsMap *> >,unsigned int,BGSReconstructCellsMap *>::GetAt | BGSReconstructFormsInAllFilesMap.obj | debug, object-file run extension, low
// pdb params: key, val
// pdb locals: pkItem, uiIndex
NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_NiTMapBase_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_NiTMapBase_Class::NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_NiTMapBase(int aiCount)
{
    vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructCellsMap_vtable;
    count = aiCount;
    pad = 0;
    unsigned int uiSize = count * 4;
    data = NiMalloc(uiSize);
    memset(data, 0, count * 4);
    return this;
}

template <>
// @fnv 0x00844870
// src: GUESS 0x00844870 (confidence: high)
NiTMapBase<DFALL<NiTMapItem<unsigned int, BGSReconstructCellSubBlocksMap*> >,
           unsigned int, BGSReconstructCellSubBlocksMap*>::NiTMapBase(unsigned int count)
{
    m_uiHashSize = count;
    m_kItemCount.m_uiCount = 0;
    unsigned int size = m_uiHashSize * 4;
    m_ppkHashTable = (NiTMapItem<unsigned int, BGSReconstructCellSubBlocksMap*>**)NiMalloc(size);
    memset(m_ppkHashTable, 0, m_uiHashSize * 4);
}

void* __cdecl _NiMalloc(unsigned int size);
void* __cdecl memset(void* dest, int c, unsigned int count);

struct ConstructCellBlocksMapBase_Class
{
    int* vtbl;
    int a;
    int* p;
    int b;
    ConstructCellBlocksMapBase_Class(int size);
};

// Constructor: sets the vtable, stores size, allocates a zeroed array of size ints and stores it in p.
// @fnv 0x00844970
// src: GUESS 0x00844970 (confidence: high)
ConstructCellBlocksMapBase_Class::ConstructCellBlocksMapBase_Class(int size)
{
    vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_IPAVBGSReconstructCellBlocksMap_vtable;
    a = size;
    b = 0;
    int n = a * 4;
    p = (int*)_NiMalloc(n);
    memset(p, 0, a * 4);
}

extern "C" void __cdecl Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_Unk
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_dtor();
};
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x008450b0
// src: EXE 0x008450b0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,ReconstructFormData> >,unsigned int,ReconstructFormData>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_Unk*)this)->NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_View
{
    void* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00845110
// src: EXE 0x00845110
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructCellsMap *> >,unsigned int,BGSReconstructCellsMap *>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}


void __cdecl Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Removes all entries from this object, optionally deallocates it when flags has bit 0 set, and returns this.
// @fnv 0x00845170
// src: EXE 0x00845170
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructCellBlocksMap *> >,unsigned int,BGSReconstructCellBlocksMap *>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap_View::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap*>(this)->NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl Deallocate(void*);

struct NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap
{
    void NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_dtor();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap::~NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap, then frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x008451d0
// src: EXE 0x008451d0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESFile *,BGSReconstructFormsInFileMap *> >,TESFile *,BGSReconstructFormsInFileMap *>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl Deallocate(void*);

struct BSSimpleArray_OffsetData_1024_View
{
    void __thiscall InitGlobalObject();
};

struct ScalarDeletingDestructor_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls InitGlobalObject on this, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00845200
// src: EXE 0x00845200
// pdb: BSSimpleArray<OffsetData,1024>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_OffsetData_1024_View*)this)->InitGlobalObject();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);

struct ScalarDeletingDestructor_Class_00845230
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls BSScrapArray_OffsetData_1024 on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00845230
// src: EXE 0x00845230
// pdb: BSScrapArray<OffsetData,1024>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class_00845230::ScalarDeletingDestructor(unsigned int flags)
{
    ((BGSOffsetDataArray_View*)this)->BSScrapArray_OffsetData_1024();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// pdb: class BGSSaveLoadReferencesMap, size 0x30 (here 0x1), 3 members
struct BGSSaveLoadReferencesMap
{
    BGSSaveLoadReferencesMap();
    void* DestroyNumericIDArrayMap_Class();
    void* DeleteSaveLoadReferencesMap(unsigned int flags);
};

// Calls DestroyNumericIDArrayMap_Class, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x008473f0
// src: GUESS 0x008473f0 (confidence: medium)
// pdb: BGSSaveLoadReferencesMap::`scalar deleting destructor' | BGSSaveLoadGame.obj | debug, object-file gap fill, medium
void* BGSSaveLoadReferencesMap::DeleteSaveLoadReferencesMap(unsigned int flags)
{
    DestroyNumericIDArrayMap_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl Deallocate(void*);
struct BGSSaveLoadQueuedSubBufferMap_Class
{
    void __thiscall BGSSaveLoadQueuedSubBufferMap_View();
    void* __thiscall DeleteQueuedSubBufferMap(unsigned int flags);
};
// @fnv 0x00847420
// src: GUESS 0x00847420 (confidence: medium)
// pdb: BGSSaveLoadQueuedSubBufferMap::`scalar deleting destructor' | BGSSaveLoadGame.obj | debug, object-file gap fill, medium
void* BGSSaveLoadQueuedSubBufferMap_Class::DeleteQueuedSubBufferMap(unsigned int flags)
{
    BGSSaveLoadQueuedSubBufferMap_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct SetFlag4_Class
{
    void SetFlag4(bool b);
};

// @fnv 0x00849240
void SetFlag4_Class::SetFlag4(bool abSet)
{
    if (abSet)
        *(unsigned int*)((char*)this + 0x28) |= 4;
    else
        *(unsigned int*)((char*)this + 0x28) &= ~4;
}

extern "C" void __cdecl Deallocate(void*);
struct NiTMap_unsigned_int_Actor_View
{
    void __thiscall NiTMap_unsigned_int_Actor_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0084b510
// src: EXE 0x0084b510
// pdb: NiTMap<unsigned int,Actor *>::`scalar deleting destructor' | BGSSaveLoadGame.obj | retail, vtable slot, high
void* __thiscall NiTMap_unsigned_int_Actor_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_unsigned_int_Actor_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dest, int c, unsigned int count);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_IPAVActor_vtable;
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_Class
{
    int* vtbl;
    int count;
    void* data;
    int unused;
    void* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor(int n);
};
// Sets the vtable, stores the element count, allocates count*4 bytes, zeroes them, and returns this.
// @fnv 0x0084b650
// src: COMMUNITY 0x0084b650
void* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_Class::NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor(int aiCount)
{
    unsigned int size;
    vtbl = (int*)&NiTMapBase_V_DFALL_V_NiTMapItem_IPAVActor_vtable;
    count = aiCount;
    unused = 0;
    size = count << 2;
    data = NiMalloc(size);
    memset(data, 0, count << 2);
    return this;
}

void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dst, int value, unsigned int count);
extern int NiTMapBase_V_DFALL_V_NiTMapItem__JH_vtable;
struct ConstructIntKeyMapBase_Class
{
    void* vtbl;
    int count;
    void* data;
    int size;
    ConstructIntKeyMapBase_Class(int count);
};
// Sets the vtable, stores count, allocates count*4 bytes with NiMalloc and zeroes them with memset.
// @fnv 0x0084b750
// src: GUESS 0x0084b750 (confidence: medium)
ConstructIntKeyMapBase_Class::ConstructIntKeyMapBase_Class(int count)
{
    vtbl = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem__JH_vtable;
    this->count = count;
    size = 0;
    unsigned int n = this->count * 4;
    data = NiMalloc(n);
    memset(data, 0, this->count * 4);
}

struct BSSimpleArray_BGSLoadFormBuffer_1024
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall BSSimpleArray_BGSLoadFormBuffer_1024_Destruct();
};
void __cdecl Deallocate(void*);
// @fnv 0x0084baa0
// src: EXE 0x0084baa0
// pdb: BSSimpleArray<BGSLoadFormBuffer *,1024>::`scalar deleting destructor' | BGSSaveLoadGame.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_BGSLoadFormBuffer_1024::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_BGSLoadFormBuffer_1024_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void Deallocate(void*);

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_View
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x0084bad0
// src: EXE 0x0084bad0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,Actor *> >,unsigned int,Actor *>::`scalar deleting destructor' | BGSSaveLoadGame.obj | retail, vtable slot, high
void* NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_Actor_unsigned_int_Actor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);

struct ScalarDeletingDestructor_Class_0084d270
{
    void __thiscall NiTMap_TESGlobal_bool();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_TESGlobal_bool, frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0084d270
// src: EXE 0x0084d270
// pdb: NiTMap<TESGlobal *,bool>::`scalar deleting destructor' | BGSSaveLoadGlobalData.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_0084d270::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_TESGlobal_bool();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_InitBuffer {
extern "C" void* __cdecl NiMalloc(unsigned int);
extern "C" void* __cdecl memset(void* dst, int c, size_t n);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESGlobal_vtable;
struct InitBuffer_Class
{
    int* vtbl;
    unsigned int count;
    void* data;
    unsigned int used;
    InitBuffer_Class* __thiscall InitBuffer(unsigned int n);
};
// Sets the vtable, stores the element count, allocates count*4 bytes, zeroes them, and returns this.
// @fnv 0x0084d2a0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESGlobal *,bool> >,TESGlobal *,bool>::NiTMapBase<DFALL<NiTMapItem<TESGlobal *,bool> >,TESGlobal *,bool> | BGSSaveLoadGlobalData.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
InitBuffer_Class* __thiscall InitBuffer_Class::InitBuffer(unsigned int n)
{
    unsigned int size;
    vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESGlobal_vtable;
    count = n;
    used = 0;
    size = count * 4;
    data = NiMalloc(size);
    memset(data, 0, count * 4);
    return this;
}
}  // namespace fnv_InitBuffer

extern "C" void __cdecl Deallocate(void*);
struct ScalarDeletingDestructor_Class_0084d480
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESGlobal_bool_TESGlobal_bool_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMapBase_DFALL_NiTMapItem_TESGlobal_bool_TESGlobal_bool, frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0084d480
// src: EXE 0x0084d480
// pdb: NiTMapBase<DFALL<NiTMapItem<TESGlobal *,bool> >,TESGlobal *,bool>::`scalar deleting destructor' | BGSSaveLoadGlobalData.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_0084d480::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_TESGlobal_bool_TESGlobal_bool_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct GetFormID_Class
{
    unsigned int BGSSaveLoadFormIDMap_GetFormID(unsigned int aiFormIDIndex);
};
extern BGSSaveLoadGame* g_BGSSaveLoadGame;

struct CellInitialData_Initialize_CHAR_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    void CellInitialData_Initialize_CHAR(const char* p);
};

// @fnv 0x0084e340
// src: COMMUNITY 0x0084e340
void CellInitialData_Initialize_CHAR_Class::CellInitialData_Initialize_CHAR(const char* p)
{
    m_iWordAt04 = (short)p[2];
    m_8 = (short)p[3];
    m_iThirdValue = *(int*)(p + 4);
    m_iWordAt00 = ((GetFormID_Class*)g_BGSSaveLoadGame->GetFormID_0084e3a0_2())->BGSSaveLoadFormIDMap_GetFormID(*(unsigned short*)p);
}

struct ResetFromValue_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    void __thiscall ResetFromValue(int* arg);
};
// @fnv 0x0084e420
// pdb: CellInitialData::Initialize | BGSSaveLoadInitialData.obj | retail, object-file run extension, low
// pdb params: apExteriorCellInitialDataChar
void __thiscall ResetFromValue_Class::ResetFromValue(int* piValue)
{
    m_iWordAt04 = 0;
    m_8 = 0;
    m_iThirdValue = *piValue;
    m_iWordAt00 = 0;
}

void __fastcall DestroySaveLoadFile(char*);
extern void __cdecl Deallocate(void*);
struct BGSSaveLoadFile_ScalarDtor_Class
{
    char* __thiscall BGSSaveLoadFile_ScalarDtor(unsigned int flags);
};
// Calls DestroySaveLoadFile on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00850330
// src: XBOX_DEBUG_PDB 0x00850330
// pdb: BGSSaveLoadFile::`scalar deleting destructor' | BGSSaveLoadManager.obj | debug, call graph (shared callers), high
char* __thiscall BGSSaveLoadFile_ScalarDtor_Class::BGSSaveLoadFile_ScalarDtor(unsigned int flags)
{
    DestroySaveLoadFile(reinterpret_cast<char*>(this));
    if (flags & 1)
        Deallocate(this);
    return reinterpret_cast<char*>(this);
}

extern "C" void __cdecl Deallocate(void*);
void __fastcall BGSSaveLoadFileEntry_Destruct(void** self);
struct DeleteSaveLoadFileEntry_Class_008515f0
{
    void* DeleteSaveLoadFileEntry_Class(unsigned int flags);
};
// Calls BGSSaveLoadFileEntry::~BGSSaveLoadFileEntry on this, frees this when bit 0 of flags is set, and returns this.
// @fnv 0x008515f0
// src: GUESS 0x008515f0 (confidence: medium)
// pdb: BGSSaveLoadFileEntry::~BGSSaveLoadFileEntry | BGSSaveLoadFile.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BGSSaveLoadFileEntry::`scalar deleting destructor'
void* DeleteSaveLoadFileEntry_Class_008515f0::DeleteSaveLoadFileEntry_Class(unsigned int flags)
{
    BGSSaveLoadFileEntry_Destruct((void**)this);
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct SetCreateIconImagePath_Class
{
    void __thiscall BSSaveDataSystemUtilityFile_SetIconImage(int a, int b, int c);
};

// Stores the three int arguments at offsets 0x7e8, 0x7ec and 0x7f0 of this object.
// @fnv 0x00851ff0
// src: XBOX_DEBUG_PDB 0x00851ff0
// pdb: BSSaveDataSystemUtilityFile::SetCreateIconImagePath | BGSSaveLoadManager.obj | debug, object-file gap fill, medium
// pdb params: apcPath
void __thiscall SetCreateIconImagePath_Class::BSSaveDataSystemUtilityFile_SetIconImage(int a, int b, int c)
{
    *(int*)((char*)this + 0x7e8) = a;
    *(int*)((char*)this + 0x7ec) = b;
    *(int*)((char*)this + 0x7f0) = c;
}

struct IsFlagged_Class
{
    int vtbl;
    int flags;
    bool IsFlagged();
};
// Returns true if the flags field has bit 0x20 or bit 0x80 set.
// @fnv 0x00852700
bool IsFlagged_Class::IsFlagged()
{
    return (flags & 0x20) || (flags & 0x80);
}

struct NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_Class
{
    void __thiscall NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_Destruct, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00853030
// src: EXE 0x00853030
// pdb: NiTMap<unsigned int,BSSimpleArray<unsigned int,1024> *>::`scalar deleting destructor' | BGSSaveLoadReferencesMap.obj | retail, vtable slot, high
void* __thiscall NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_Class::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl Deallocate(void*);
struct NiTPointerMap_unsigned_int_unsigned_int_Class
{
    void __thiscall NiTPointerMap_unsigned_int_unsigned_int();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00853060
// src: EXE 0x00853060
// pdb: NiTPointerMap<unsigned int,unsigned int>::`scalar deleting destructor' | BGSSaveLoadReferencesMap.obj | retail, vtable slot, high
void* __thiscall NiTPointerMap_unsigned_int_unsigned_int_Class::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_unsigned_int_unsigned_int();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl Deallocate(void*);
void NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap();
struct ScalarDeletingDestructor_Class_00853090
{
    void __thiscall NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00853090
// src: EXE 0x00853090
// pdb: NiTPointerMap<unsigned int,BGSCellNumericIDArrayMap *>::`scalar deleting destructor' | BGSSaveLoadReferencesMap.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_00853090::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMapBase_Class
{
    int* vtbl;
    unsigned int size;
    void* data;
    unsigned int count;
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMapBase_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMapBase(unsigned int n);
};
// @fnv 0x008530c0
// src: EXE 0x008530c0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BSSimpleArray<unsigned int,1024> *> >,unsigned int,BSSimpleArray<unsigned int,1024> *>::NiTMapBase<DFALL<NiTMapItem<unsigned int,BSSimpleArray<unsigned int,1024> *> >,unsigned int,BSSimpleArray<unsigned int,1024> *> | BGSSaveLoadReferencesMap.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMapBase_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMapBase_Class::NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_NiTMapBase(unsigned int auiSize)
{
    unsigned int tmp;
    vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_IPAV_BSSimpleArray_I_0EAA_vtable;
    size = auiSize;
    count = 0;
    tmp = size * 4;
    data = _NiMalloc(tmp);
    memset(data, 0, size * 4);
    return this;
}

struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap
{
    int* vtbl;
    virtual ~NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap();
};
struct NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap : NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap
{
    ~NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap();
};
// Destructor that clears all entries from the underlying NiTPointerMap by calling RemoveAll.
// @fnv 0x008533e0
// src: XBOX_DEBUG_PDB 0x008533e0
// pdb: NiTPointerMap<unsigned int,BGSCellNumericIDArrayMap *>::~NiTPointerMap<unsigned int,BGSCellNumericIDArrayMap *> | BGSSaveLoadReferencesMap.obj | debug, call graph, medium
NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap::~NiTPointerMap_unsigned_int_BGSCellNumericIDArrayMap()
{
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
}

void __cdecl Deallocate(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_unsigned_int_View
{
    void __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_unsigned_int();
};
struct ScalarDeletingDestructor_Class_008534a0
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_unsigned_int on this, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x008534a0
// src: EXE 0x008534a0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,unsigned int>::`scalar deleting destructor' | BGSSaveLoadReferencesMap.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_008534a0::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_unsigned_int_View*)this)->NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_unsigned_int();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap_View
{
    void __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap, frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x008534d0
// src: EXE 0x008534d0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BGSCellNumericIDArrayMap *>::`scalar deleting destructor' | BGSSaveLoadReferencesMap.obj | retail, vtable slot, high
void* NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}


struct BGSSaveLoadStatsMap
{
    void __thiscall BGSSaveLoadStatsMap_WriteFile(const char* apString);
};
// @fnv 0x00854b80
// src: XBOX_RETAIL_PDB 0x00854b80
// pdb: BGSSaveLoadStatsMap::WriteFile | BGSSaveLoadStructs.obj | retail, upstream name already matches, high
// pdb params: apString
void __thiscall BGSSaveLoadStatsMap::BGSSaveLoadStatsMap_WriteFile(const char* apString)
{
    if (*(int*)((char*)this + 0x18))
        ((BSFile*)*(int*)((char*)this + 0x18))->NiBinaryStream_Write(apString, BSStringLength(apString));
}

extern "C" void __cdecl Deallocate(void*);
void __fastcall DestroySavedFormDataMap_Class(void* self);
struct NiTMapBase_DFALL_NiTMapItem_ENUM_FORM_ID_BSSimpleList_SavedFormData_ENUM_FORM_ID_BSSimpleList_SavedFormData
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroySavedFormDataMap_Class on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x00854cb0
// src: EXE 0x00854cb0
// pdb: NiTMap<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *>::`scalar deleting destructor' | BGSSaveLoadStructs.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_ENUM_FORM_ID_BSSimpleList_SavedFormData_ENUM_FORM_ID_BSSimpleList_SavedFormData::ScalarDeletingDestructor(unsigned int flags)
{
    DestroySavedFormDataMap_Class(this);
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dest, int value, unsigned int size);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_W4ENUM_FORM_ID_vtable;
struct NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_Class
{
    void* vtbl;
    int count;
    void* data;
    void* pad;
    void* __thiscall NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData(int a);
};
// Sets the vtable, stores the element count, allocates count*4 bytes, zeroes them, and returns this.
// @fnv 0x00854ce0
// src: COMMUNITY 0x00854ce0
// pdb: NiTMapBase<DFALL<NiTMapItem<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> >,enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *>::NiTMapBase<DFALL<NiTMapItem<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> >,enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> | BGSSaveLoadStructs.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
void* __thiscall NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_Class::NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_NiTMapBase_DFALL_NiTMapItem_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData_enum_ENUM_FORM_ID_BSSimpleList_SavedFormData(int aiCount)
{
    unsigned int size;
    vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_W4ENUM_FORM_ID_vtable;
    count = aiCount;
    pad = 0;
    size = count * 4;
    data = NiMalloc(size);
    memset(data, 0, count * 4);
    return this;
}

struct NiTMapBase_DFALL_NiTMapItem_ENUM_FORM_ID_BSSimpleList_SavedFormData_ENUM_FORM_ID_BSSimpleList_SavedFormData_View
{
    void* __thiscall ClearAndFree();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ClearAndFree, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00854de0
// src: EXE 0x00854de0
// pdb: NiTMapBase<DFALL<NiTMapItem<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> >,enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *>::`scalar deleting destructor' | BGSSaveLoadStructs.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_ENUM_FORM_ID_BSSimpleList_SavedFormData_ENUM_FORM_ID_BSSimpleList_SavedFormData_View::ScalarDeletingDestructor(unsigned int flags)
{
    ClearAndFree();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl Deallocate(void*);
struct DestroyMapAndLists_Class
{
    void __thiscall DestroyMapAndLists();
    void* __thiscall DeleteMapAndLists(unsigned int flags);
};
// @fnv 0x00857250
// src: GUESS 0x00857250 (confidence: medium)
void* __thiscall DestroyMapAndLists_Class::DeleteMapAndLists(unsigned int flags)
{
    DestroyMapAndLists();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// @fnv 0x0085efc0
// src: XBOX_RETAIL_PDB 0x0085efc0
// pdb: TESSaveLoadGame::QueueBufferLoad | TESSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apMap, aiFormID, aiSize
// pdb locals: pbuffer, ptempBuffer
void TESSaveLoadGame::QueueBufferLoad(NumericIDBufferMap* apMap, unsigned int aiFormID, unsigned short aiSize)
{
    void* q = CreateQueuedBuffer(aiSize);
    char* p = (char*)q + 2;
    ReadTypedData((void*)p, aiSize);
    apMap->SetAt(aiFormID, q);
}

// If actor is not already in list, adds it to the head of the list.
// @fnv 0x0085f710
// src: XBOX_DEBUG_PDB 0x0085f710
// pdb: TESSaveLoadGame::QueueFormForFinalization | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apForm
void TESSaveLoadGame::QueueFormForFinalization(TESForm* apForm)
{
    if (!m_QueuedFormList.IsInList(apForm))
        m_QueuedFormList.AddHead(apForm);
}

extern "C" void* __cdecl memcpy(void*, const void*, size_t);
#pragma intrinsic(memcpy)

unsigned int __fastcall BGSNumericIDIndex_GetNumericID(void*);

struct ReferenceInitialData_Initialize_LOCATION_Class
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int e;
    NiPoint3 f;
    NiPoint3 g;
    unsigned char flag;
    void ReferenceInitialData_Initialize_LOCATION(unsigned int arg);
};
// Reads a value from arg via GetNumericID, zeroes b-e, copies two Vec3s from arg+3 and arg+15, and clears flag.
// @fnv 0x0084e460
// src: COMMUNITY 0x0084e460
// pdb: ReferenceInitialData::Initialize | BGSSaveLoadInitialData.obj | retail, object-file run extension, low
// pdb params: apReferenceLocationInitialData
void ReferenceInitialData_Initialize_LOCATION_Class::ReferenceInitialData_Initialize_LOCATION(unsigned int auiData)
{
    a = BGSNumericIDIndex_GetNumericID((void*)auiData);
    b = 0;
    c = 0;
    d = 0;
    e = 0;
    memcpy(&f, (void*)(auiData + 3), sizeof(f));
    memcpy(&g, (void*)(auiData + 15), sizeof(g));
    flag = 0;
}

unsigned int __fastcall BGSNumericIDIndex_GetNumericID(void* p);


struct ReferenceInitialData_Initialize_MOVED_Class
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    int d;
    int e;
    NiPoint3 f;
    NiPoint3 g;
    unsigned char h;
};

struct ReferenceInitialData_Initialize_MOVED_Class_0084e580
{
    void __thiscall ReferenceInitialData_Initialize_MOVED(void* p);
};

// Reads fields from p into this: two values via GetNumericID, two shorts, two NiPoint3s, and zeroes b and h.
// @fnv 0x0084e580
// src: COMMUNITY 0x0084e580
// pdb: ReferenceInitialData::Initialize | BGSSaveLoadInitialData.obj | retail, object-file run extension, low
// pdb params: apReferenceLocationInitialData
void __thiscall ReferenceInitialData_Initialize_MOVED_Class_0084e580::ReferenceInitialData_Initialize_MOVED(void* p)
{
    ((ReferenceInitialData_Initialize_MOVED_Class*)this)->a = BGSNumericIDIndex_GetNumericID(p);
    ((ReferenceInitialData_Initialize_MOVED_Class*)this)->b = 0;
    ((ReferenceInitialData_Initialize_MOVED_Class*)this)->c = BGSNumericIDIndex_GetNumericID((char*)p + 0x1b);
    ((ReferenceInitialData_Initialize_MOVED_Class*)this)->d = *(short*)((char*)p + 0x1e);
    ((ReferenceInitialData_Initialize_MOVED_Class*)this)->e = *(short*)((char*)p + 0x20);
    memcpy(&((ReferenceInitialData_Initialize_MOVED_Class*)this)->f, (char*)p + 3, sizeof(NiPoint3));
    memcpy(&((ReferenceInitialData_Initialize_MOVED_Class*)this)->g, (char*)p + 0xf, sizeof(NiPoint3));
    ((ReferenceInitialData_Initialize_MOVED_Class*)this)->h = 0;
}

#pragma function(memcpy)


struct BGSSaveLoadManager_View
{
    void BGSSaveLoadManager_FreeSavesList();
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    ::BSStringT<char> m_30;
    ~BGSSaveLoadManager_View();
};
void __cdecl Deallocate(void*);
// @fnv 0x0084fe50
// src: GUESS 0x0084fe50 (confidence: high)
BGSSaveLoadManager_View::~BGSSaveLoadManager_View()
{
    BGSSaveLoadManager_FreeSavesList();
    void* oldData = (void*)m_14;
    Deallocate(oldData);
}

struct GetFullFileName_Class
{
    void GetFullFileName(char* a, char* b);
};
struct GetSaveDirectoryPath_Class
{
    void CreateScriptMessageDirectory(char* a);
};
int __cdecl strcat_s(char* dst, unsigned int size, const char* src);

struct GetFullPath_Class : GetFullFileName_Class
{
    void BuildWeaponPath(char* weapon, char* name, bool tmp);
};

// Builds a path from the weapon and this object, copies it into name, appends the buffer, and adds ".tmp" when tmp is set.
// @fnv 0x0084ff90
// src: XBOX_DEBUG_PDB 0x0084ff90
// pdb: BGSSaveLoadManager::GetFullPath | BGSSaveLoadManager.obj | debug, call graph, medium
// pdb params: apFileName, apFullPath, abWrite
// pdb locals: pfileName
void GetFullPath_Class::BuildWeaponPath(char* weapon, char* name, bool tmp)
{
    char buffer[260];
    char path[260];
    GetFullFileName(weapon, buffer);
    ((GetSaveDirectoryPath_Class*)this)->CreateScriptMessageDirectory(path);
    TaskQueueInterface::CopyStringToBuffer(name, 260, path);
    strcat_s(name, 260, buffer);
    if (tmp)
        strcat_s(name, 260, ".tmp");
}

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_010800a8;
// Sets the vtable, stores arg as the element count, allocates a zeroed count*4 byte buffer via NiMalloc, and returns this.
// @fnv 0x00853270
// pdb: NiTMap<unsigned int,BSSimpleArray<unsigned int,1024> *>::DeleteItem | BGSSaveLoadReferencesMap.obj | debug, object-file run extension, low
// pdb params: pkItem
void* NiTPointerMap_unsigned_int_unsigned_int_View::InitializeBuffer(void* aiCount)
{
    *(void**)this = &NiTMapBase_V_NiTPointerAllocator_I_vtable_010800a8;
    ((int*)this)[1] = (int)aiCount;
    ((int*)this)[3] = 0;
    int size = ((int*)this)[1] << 2;
    ((int*)this)[2] = (int)NiMalloc(size);
    memset((void*)((int*)this)[2], 0, ((int*)this)[1] << 2);
    return this;
}



// @fnv 0x00857bf0
unsigned int TESSaveLoadGame::ConvertNumericID(unsigned int auiPacked)
{
    unsigned char b = (auiPacked & 0xff000000) >> 24;
    if (!m_pFileIndexArray || b == 0xff)
        return auiPacked;
    unsigned char c = 0;
    if (b < m_iSavedPluginCount)
    {
        c = ((unsigned char*)m_pFileIndexArray)[b];
        if (c != 0xff)
            return (auiPacked & 0xffffff) + (c << 24);
    }
    return 0;
}




extern "C" TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);
void __cdecl Deallocate(void*);
extern TESObjectREFR* g_thePlayer;
// @fnv 0x0085f070
// src: XBOX_DEBUG_PDB 0x0085f070
// pdb: TESSaveLoadGame::LoadAnimations | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb locals: it, pbuffer, iformID, pref
void TESSaveLoadGame::LoadAnimations()
{
    void* pos2 = reinterpret_cast<NiTMap<unsigned int, void*>*>(m_pAnimationMap)->GetFirstPos();
    while (pos2)
    {
        TESObjectREFR* ref;
        unsigned int key;
        void* value2;
        reinterpret_cast<NiTMap<unsigned int, void*>*>(m_pAnimationMap)->GetNext(pos2, key, value2);
        if (key)
            ref = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(key));
        else
            ref = g_thePlayer;
        if (ref)
        {
            if (!ref->GetReferenceType())
            {
                Deallocate(value2);
                reinterpret_cast<MapH*>(m_pAnimationMap)->RemoveAt(key);
                continue;
            }
            LoadAnimationForReference(ref, key, value2);
        }
        Deallocate(value2);
        reinterpret_cast<MapH*>(m_pAnimationMap)->RemoveAt(key);
    }
}

namespace fnv_LoadAttachedAnimationForReference {
extern TESSaveLoadGame* g_TESSaveLoadGame;
}
// @fnv 0x0085f3d0
// src: XBOX_DEBUG_PDB 0x0085f3d0
// pdb: TESSaveLoadGame::LoadAttachedAnimationForReference | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apRef, apBuffer
// pdb locals: header, ptempBuffer
void TESSaveLoadGame::LoadAttachedAnimationForReference(TESObjectREFR* apRef, void* apBuffer)
{
    void* old = m_pBuffer;
    m_pBuffer = (char*)apBuffer;
    unsigned int ui;
    fnv_LoadAttachedAnimationForReference::g_TESSaveLoadGame->ReadTypedData(&ui, 2);
    static_cast<TESForm*>(apRef)->Revert(0u);
    m_pBuffer = (char*)old;
}

struct Build_Struct
{
    void* p;
    int pad;
    Build_Struct(void* a, void* b);
};
struct ConstructAndForward_Class
{
    void __thiscall AppendElementAndRecordSize(Build_Struct*);
    void __thiscall ConstructAndForward(void* a, void* b);
};
// Builds a temporary Build_Struct from the two arguments and passes its address to AppendElementAndRecordSize.
// @fnv 0x008431c0
void __thiscall ConstructAndForward_Class::ConstructAndForward(void* pFirst, void* pSecond)
{
    Build_Struct tmp(pFirst, pSecond);
    AppendElementAndRecordSize(&tmp);
}

struct BSSimpleArray_OffsetData_1024 : BGSOffsetDataArray_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls the base constructor, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x008431f0
// src: EXE 0x008431f0
// pdb: BGSOffsetDataArray::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | debug, vtable slot, medium
void* __thiscall BSSimpleArray_OffsetData_1024::ScalarDeletingDestructor(unsigned int flags)
{
    BGSOffsetDataArray_View::BGSOffsetDataArray_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap_View : NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls the base cleanup, deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x008450e0
// src: EXE 0x008450e0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BGSReconstructFormsMap *> >,unsigned int,BGSReconstructFormsMap *>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern int BSSimpleArray_UOffsetData_vtable;
struct SaveGameSizeState
{
    void RecordRequestedSize(unsigned int, unsigned int);
};
struct ConstructOffsetDataArray_Class : SaveGameSizeState
{
    void* vtbl;
    ConstructOffsetDataArray_Class();
};
// @fnv 0x00845430
// src: GUESS 0x00845430 (confidence: high)
ConstructOffsetDataArray_Class::ConstructOffsetDataArray_Class()
{
    vtbl = &BSSimpleArray_UOffsetData_vtable;
    RecordRequestedSize(0, 0);
}

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable;
extern "C" void __cdecl NiFree(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges
{
    int* vtbl;
    unsigned int count;
    void* data;
    void __thiscall NiTPointerMap_RemoveAll();
    void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_dtor();
};
// Sets the vtable pointer, removes all entries from the map, and frees the data buffer.
// @fnv 0x00845c60
// src: XBOX_DEBUG_PDB 0x00845c60
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BGSFormChanges *>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BGSFormChanges *> | BGSSaveLoadChangesMap.obj | debug, call graph (shared callers), high
void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges::NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_dtor()
{
    vtbl = (int*)&NiTMapBase_V_NiTPointerAllocator_I_vtable;
    NiTPointerMap_RemoveAll();
    NiFree(data);
}

struct NiTMap_unsigned_int_CombatThreat
{
    ~NiTMap_unsigned_int_CombatThreat();
};
struct DeleteThis_Class : NiTMap_unsigned_int_CombatThreat
{
    void* __thiscall DeleteThis(unsigned int flags);
};
// Runs the base destructor, frees this when flags has bit 0 set, and returns this.
// @fnv 0x00845c90
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BGSFormChanges *>::`scalar deleting destructor' | BGSSaveLoadChangesMap.obj | retail, vtable slot, high
void* DeleteThis_Class::DeleteThis(unsigned int flags)
{
    NiTMap_unsigned_int_CombatThreat::~NiTMap_unsigned_int_CombatThreat();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl Deallocate(void*);
struct FormIDConverter
{
    ~FormIDConverter();
    void* DeleteSaveLoadFormIDMap_Class(unsigned int flags);
};
// Destructs the object, frees it with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x008473c0
// src: GUESS 0x008473c0 (confidence: medium)
// pdb: BGSSaveLoadFormIDMap::`scalar deleting destructor' | BGSSaveLoadGame.obj | debug, object-file gap fill, medium
void* FormIDConverter::DeleteSaveLoadFormIDMap_Class(unsigned int flags)
{
    this->FormIDConverter::~FormIDConverter();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int
{
    virtual ~NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int();
    NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int* ScalarDeletingDestructor(unsigned int flags);
};

// Runs the destructor and, when bit 0 of flags is set, deallocates this object; returns this.
// @fnv 0x0084b540
// src: EXE 0x0084b540
// pdb: NiTMap<__int64,int>::`scalar deleting destructor' | BGSSaveLoadGame.obj | retail, vtable slot, high
NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int* NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int::ScalarDeletingDestructor(unsigned int flags)
{
    this->NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int::~NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct AreEqual_Class
{
    char AreEqual(int a, int b, int c, int d);
};
// Returns 1 if the first pair of ints equals the second pair, otherwise 0.
// @fnv 0x0084b950
char AreEqual_Class::AreEqual(int a, int b, int c, int d)
{
    return (a == c && b == d) ? 1 : 0;
}

struct NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View
{
    virtual ~NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View();
    void* DestroySelf(unsigned int flags);
};
// Calls the destructor, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x0084bb00
// pdb: NiTMapBase<DFALL<NiTMapItem<__int64,int> >,__int64,int>::`scalar deleting destructor' | BGSSaveLoadGame.obj | retail, vtable slot, high
void* NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View::DestroySelf(unsigned int flags)
{
    this->NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View::~NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESGlobal_vtable;
struct NiTMapBase_DFALL_NiTMapItem_TESGlobal_bool_TESGlobal_bool_View : NiTPointerMap<int, int>
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESGlobal_bool_TESGlobal_bool_dtor();
};
// Sets the vtable pointer, removes all entries from the map, and frees the pointer stored at offset 8.
// @fnv 0x0084d450
// src: XBOX_DEBUG_PDB 0x0084d450
// pdb: NiTMapBase<DFALL<NiTMapItem<TESGlobal *,bool> >,TESGlobal *,bool>::~NiTMapBase<DFALL<NiTMapItem<TESGlobal *,bool> >,TESGlobal *,bool> | BGSSaveLoadGlobalData.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_DFALL_NiTMapItem_TESGlobal_bool_TESGlobal_bool_View::NiTMapBase_DFALL_NiTMapItem_TESGlobal_bool_TESGlobal_bool_dtor()
{
    *(int**)this = (int*)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESGlobal_vtable;
    NiTPointerMap::RemoveAll();
    NiFree(*(void**)((char*)this + 8));
}

extern unsigned int g_uiSharedDword;
extern void* travelSave_011de134;

struct ConstructSaveLoadManager_Class
{
    unsigned char m_Padding00[0x1C];
    bool m_Flag;
    unsigned char m_Padding1D[0x1B];

    ConstructSaveLoadManager_Class();
};

ConstructSaveLoadManager_Class::ConstructSaveLoadManager_Class()
{}


// BSSaveDataSystemUtility_GetSingleton returns the BSSaveDataSystemUtility singleton (static at 0x011f72a0, ctor 0x00af2ed0 installs vftable
// 0x010a4288); slot 3 (0x00aaa650) is called with ("-SAVE-", 0, 0) and 0x008d8040 stores the +0x44 result callback.
namespace save_settings {
BSSaveDataSystemUtility* __cdecl BSSaveDataSystemUtility_GetSingleton_00af2e50();

void __cdecl UpdateHasSaves()
{}

// Allocates a ConstructSaveLoadManager_Class, sets its byte at offset 0x1C from the save utility's slot 3 ("-SAVE-",0,0) > 0, and sets its result callback to UpdateHasSaves.
// @fnv 0x0084fc70
// pdb: BGSSaveLoadManager::Create | BGSSaveLoadManager.obj | debug, object-file run extension, low
void InitAcousticSpace()
{
    travelSave_011de134 = new ConstructSaveLoadManager_Class;

    reinterpret_cast<unsigned char*>(travelSave_011de134)[0x1C] = BSSaveDataSystemUtility_GetSingleton_00af2e50()->vf0C("-SAVE-", 0, 0) > 0;

    BSSaveDataSystemUtility_GetSingleton_00af2e50()->SetResultCallback(reinterpret_cast<void (__cdecl*)(BSSaveDataSystemUtility::RESULT)>(&UpdateHasSaves));
}

}  // namespace save_settings

struct DestroyAndFree_Class_0084fd70 : BGSSaveLoadManager_View
{
    void* DestroyAndFree(unsigned int flags);
};
// Runs the base destructor and, when bit 0 of flags is set, deallocates this object; returns this.
// @fnv 0x0084fd70
// pdb: BGSSaveLoadManager::`scalar deleting destructor' | BGSSaveLoadManager.obj | debug, object-file run extension, low
void* DestroyAndFree_Class_0084fd70::DestroyAndFree(unsigned int flags)
{
    this->BGSSaveLoadManager_View::~BGSSaveLoadManager_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_LoadGameMissingContentCallBack {
char __cdecl ConsumeByteAtE4();
extern BGSSaveLoadManager* travelSave_011de134;
extern char g_acPendingLoadFileName[];
extern int g_iPendingLoadDeviceID;
extern bool g_bPendingLoadOutputStats;
// Calls ConsumeByteAtE4 and, if it returns 1, invokes travelSave_011de134->LoadGame with g_acPendingLoadFileName, g_iPendingLoadDeviceID, g_bPendingLoadOutputStats and true.
// @fnv 0x00850720
// src: XBOX_RETAIL_PDB 0x00850720
// pdb: LoadGameMissingContentCallBack | BGSSaveLoadManager.obj | retail, upstream name already matches, high
// pdb locals: cresult
void __cdecl LoadGameMissingContentCallBack()
{
    signed char c;
    c = ConsumeByteAtE4();
    if (c == 1)
        travelSave_011de134->LoadGame(g_acPendingLoadFileName, g_iPendingLoadDeviceID, g_bPendingLoadOutputStats, true);
}
}  // namespace fnv_LoadGameMissingContentCallBack

struct SetDetail_Class
{
    void BSSaveDataSystemUtilityFile_SetDetail(unsigned int apcDetail);
};
// @fnv 0x00851fc0
// src: XBOX_DEBUG_PDB 0x00851fc0
// pdb: BSSaveDataSystemUtilityFile::SetDetail | BGSSaveLoadManager.obj | debug, upstream name already matches, high
// pdb params: apcDetail
void SetDetail_Class::BSSaveDataSystemUtilityFile_SetDetail(unsigned int apcDetail)
{
    TaskQueueInterface::CopyStringToBuffer((char*)((char*)this + 0x2e5), 0x400, (const char*)apcDetail);
}

struct DeleteThis_Class_00853470 : NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024
{
    void* __thiscall DeleteThis(unsigned int flags);
};

// @fnv 0x00853470
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,BSSimpleArray<unsigned int,1024> *> >,unsigned int,BSSimpleArray<unsigned int,1024> *>::`scalar deleting destructor' | BGSSaveLoadReferencesMap.obj | retail, vtable slot, high
void* DeleteThis_Class_00853470::DeleteThis(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_BSSimpleArray_unsigned_int_1024_unsigned_int_BSSimpleArray_unsigned_int_1024_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct AEList
{
    void Insert(void*, int(__cdecl*)(void*, void*));
};

void CompareByPriority();

struct BGSSaveLoadStatsMap_View
{
    char pad[0x10];
    AEList list;
    void BGSSaveLoadStatsMap_AddMiscSaveStat(int apName, int aiSize, int aiDebugOverhead);
};

// @fnv 0x00854c10
// src: XBOX_DEBUG_PDB 0x00854c10
// pdb: BGSSaveLoadStatsMap::AddMiscSaveStat | BGSSaveLoadStructs.obj | debug, upstream name already matches, high
// pdb params: apName, aiSize, aiDebugOverhead
// pdb locals: pmiscStat
void BGSSaveLoadStatsMap_View::BGSSaveLoadStatsMap_AddMiscSaveStat(int apName, int aiSize, int aiDebugOverhead)
{
    char* buf;
    {
        char* tmp = (char*)operator new(0x10c);
        buf = tmp;
    }
    TaskQueueInterface::CopyStringToBuffer(buf, 0x104, (const char*)apName);
    *(int*)(buf + 0x104) = aiSize;
    *(int*)(buf + 0x108) = aiDebugOverhead;
    list.Insert(buf, (int(__cdecl*)(void*, void*))CompareByPriority);
}

void NiFree(void*);

struct ClearAndFree_Class : NiTPointerMap<int, int>
{
    void __thiscall ClearAndFree();
};

// Sets the vtable pointer, removes all entries from the map, and frees the pointer stored at offset 8.
// @fnv 0x00854db0
// pdb: NiTMapBase<DFALL<NiTMapItem<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> >,enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *>::~NiTMapBase<DFALL<NiTMapItem<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> >,enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> | BGSSaveLoadStructs.obj | debug, call graph (shared callers), low
void __thiscall ClearAndFree_Class::ClearAndFree()
{
    *(int**)this = &NiTMapBase_V_DFALL_V_NiTMapItem_W4ENUM_FORM_ID_vtable;
    this->RemoveAll();
    NiFree(*(void**)((char*)this + 8));
}

struct NiFile_View
{
    bool Flush();
    void BSFile_Flush();
};
// @fnv 0x00857210
// src: XBOX_DEBUG_PDB 0x00857210
// pdb: BSFile::Flush | TESSaveLoadGame.obj | debug, upstream name already matches, high
void NiFile_View::BSFile_Flush()
{
    Flush();
}

struct ConstructFormLoadRecord_Class
{
    int a;
    int b;
    int c;
    char d;
    ConstructFormLoadRecord_Class(int, int, int, char);
};
// Stores the four constructor arguments into the object's fields a, b, c and d.
// @fnv 0x00857280
// src: GUESS 0x00857280 (confidence: low)
ConstructFormLoadRecord_Class::ConstructFormLoadRecord_Class(int x, int y, int z, char f)
{
    a = x;
    b = y;
    c = z;
    d = f;
}

void* __cdecl operator new(unsigned int size);
void* __cdecl __memcpy(void* dst, const void* src, unsigned int count);
// Allocates value + 2 bytes, copies the 2-byte value to the start of the block, and returns the block.
// @fnv 0x0085ef80
// src: XBOX_DEBUG_PDB 0x0085ef80
// pdb: TESSaveLoadGame::CreateQueuedBuffer | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: aiSize
// pdb locals: header, pbuffer
void* TESSaveLoadGame::CreateQueuedBuffer(unsigned short aiSize)
{
    unsigned short local;
    local = aiSize;
    void* result2 = operator new(aiSize + 2);
    __memcpy(result2, &local, 2);
    return result2;
}


// Queues the Havok buffer using the shared map member.
// @fnv 0x0085f5a0
// src: XBOX_DEBUG_PDB 0x0085f5a0
// pdb: TESSaveLoadGame::QueueHavokDataLoad | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apRef, aiSize
void TESSaveLoadGame::QueueHavokDataLoad(TESObjectREFR* apRef, unsigned short aiSize)
{
    QueueBufferLoad(m_pHavokDataMap, reinterpret_cast<TESSound*>(apRef)->Deallocate(), aiSize);
}

extern void* g_TESSaveLoadGame_011de45c_2;

struct TESObjectREFR_View
{
    void TESObjectREFR_LoadHavokData(unsigned short aiSaveSize);
};


// @fnv 0x0085f6c0
// src: XBOX_DEBUG_PDB 0x0085f6c0
// pdb: TESSaveLoadGame::LoadHavokDataForReference | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apRef, apBuffer
// pdb locals: header, ptempBuffer
void TESSaveLoadGame::LoadHavokDataForReference(TESObjectREFR* apRef, void* apBuffer)
{
    int saved = (int)m_pBuffer;
    m_pBuffer = (char*)apBuffer;
    unsigned short buf;
    ((TESSaveLoadGame*)g_TESSaveLoadGame_011de45c_2)->ReadTypedData(&buf, 2);
    ((TESObjectREFR_View*)apRef)->TESObjectREFR_LoadHavokData(buf);
    m_pBuffer = (char*)saved;
}

struct ArrowProjectile_GetAttachedRef_Class
{
    void* __thiscall ArrowProjectile_GetAttachedRef();
};
// Returns the pointer at offset 0x28 of the object stored at offset 0x88, or null if that object is absent.
// @fnv 0x0085f810
// src: XBOX_PDB 0x0085f810
void* ArrowProjectile_GetAttachedRef_Class::ArrowProjectile_GetAttachedRef()
{
    return *(void**)((char*)this + 0x88) ? *(void**)((char*)*(void**)((char*)this + 0x88) + 0x28) : 0;
}





struct ProcessLists
{
    void ProcessLists_UpdateHighListAnimation(float, int);
};

struct Zt5TES
{
    void TES_UpdateCellAnimations(float);
};


struct bhkWorld_View
{
    void bhkWorld_DeactivateAllIslands();
};


extern Zt5TES* g_TES;
extern BSOcclusionPlane* _g_thePlayer;
extern ProcessLists g_processLists_011e0e80_2;


// @fnv 0x0085f850
// src: XBOX_DEBUG_PDB 0x0085f850
// pdb: TESSaveLoadGame::LoadQueuedData | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: abUpdateWorld
// pdb locals: pcell, pworld
void TESSaveLoadGame::LoadQueuedData(bool abUpdateWorld)
{
    if (!GetLoading())
        return;

    LoadAnimations();
    LoadAttachedAnimations();
    LoadCharControllers();

    if (abUpdateWorld)
    {
        g_processLists_011e0e80_2.ProcessLists_UpdateHighListAnimation(0.0f, 0);
        g_TES->TES_UpdateCellAnimations(0.0f);

        int cullResult = _g_thePlayer->GetCullResult();
        if (cullResult)
        {
            bhkWorld* room = reinterpret_cast<ExtraDataList*>(cullResult)->GetRoomId();
            if (room)
                reinterpret_cast<bhkWorld_View*>(room)->bhkWorld_DeactivateAllIslands();
        }
    }

    LoadHavokData();
    FinalizeQueuedForms();
}

struct NiTMap_unsigned_int_ReconstructFormData_Stamp
{
    int m_iLow;
    int m_iHigh;

    NiTMap_unsigned_int_ReconstructFormData_Stamp(int iValue);
};

struct NiTMap_unsigned_int_ReconstructFormData_Item
{
    int unk00;
    int unk04;
    NiTMap_unsigned_int_ReconstructFormData_Stamp m_kStamp;
};

struct NiTMap_unsigned_int_ReconstructFormData_List
{
    void FreeMemory(void* pvItem);
};

class NiTMap_unsigned_int_ReconstructFormData_Queue
{
  public:
    int unk00;
    int unk04;
    int unk08;
    NiTMap_unsigned_int_ReconstructFormData_List m_kUnsortedGeometryList;

    void NiTMap_unsigned_int_ReconstructFormData_DeleteItem(NiTMap_unsigned_int_ReconstructFormData_Item* pkItem);
};

// @fnv 0x00844520
// src: XBOX_DEBUG_PDB 0x00844520
// pdb: NiTMap<unsigned int,ReconstructFormData>::DeleteItem | BGSReconstructFormsInAllFilesMap.obj | debug, vtable slot, medium
// pdb params: pkItem
void NiTMap_unsigned_int_ReconstructFormData_Queue::NiTMap_unsigned_int_ReconstructFormData_DeleteItem(NiTMap_unsigned_int_ReconstructFormData_Item* pkItem)
{
    NiTMap_unsigned_int_ReconstructFormData_Stamp kStamp(0);
    pkItem->m_kStamp = kStamp;
    m_kUnsortedGeometryList.FreeMemory(pkItem);
}

struct SaveLoadCleanup
{
    void BSSimpleArray_ReconstructFormData_1024_dtor();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls Cleanup, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x008451a0
// src: EXE 0x008451a0
// pdb: BSSimpleArray<ReconstructFormData,1024>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* SaveLoadCleanup::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_ReconstructFormData_1024_dtor();
    if (flags & 1)
    {
        Deallocate(this);
    }
    return this;
}

void* __cdecl FormHeap_Allocate(unsigned int size);

struct Obj_b9971
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Obj_b9971();
    static void* operator new(unsigned int size) throw()
    {
        return FormHeap_Allocate(size);
    }
};

struct CreateObj_Class
{
    Obj_b9971* CreateObj();
};

// Allocates and constructs a new Obj_b9971 and returns its pointer.
// @fnv 0x00845260
// pdb: DFALL<NiTMapItem<unsigned int,ReconstructFormData> >::Allocate | BGSReconstructFormsInAllFilesMap.obj | debug, object-file run extension, low
Obj_b9971* CreateObj_Class::CreateObj()
{
    return new Obj_b9971();
}

class B4B6C0MapBase
{
  public:
    virtual ~B4B6C0MapBase();
    int m_uiHashSize;
    void** m_ppkHashTable;
    int m_uiCount;
};

class NiTMap_unsigned_int_Actor_Map : public B4B6C0MapBase
{
  public:
    virtual ~NiTMap_unsigned_int_Actor_Map();
    void RemoveAll();
};

// @fnv 0x0084b6c0
// src: XBOX_DEBUG_PDB 0x0084b6c0
// pdb: NiTMap<unsigned int,Actor *>::~NiTMap<unsigned int,Actor *> | BGSSaveLoadGame.obj | debug, call graph, medium
NiTMap_unsigned_int_Actor_Map::~NiTMap_unsigned_int_Actor_Map()
{
    RemoveAll();
}

struct KeyPair
{
    unsigned int first;
    unsigned int second;
};
struct MapEntry
{
    MapEntry* next;
    int flags;
    KeyPair key;
    unsigned int value;
};

struct HashMap
{
    virtual void Unknown0();
    virtual unsigned int GetBucket(unsigned int key1, unsigned int key2);
    virtual bool Equal(unsigned int key1, unsigned int key2, KeyPair other);
    virtual void InitEntry(MapEntry* entry, unsigned int key1, unsigned int key2, unsigned int value);
    virtual void Unknown4();
    virtual MapEntry* NewEntry();

    unsigned int unknown04;
    MapEntry** buckets;
    unsigned int count;

    void InsertOrUpdate(unsigned int key1, unsigned int key2, unsigned int value);
};

// Looks up the bucket for a key pair, updates the value if the entry exists, otherwise creates, initializes and prepends a new entry and increments count.
// @fnv 0x0084b7c0
void HashMap::InsertOrUpdate(unsigned int key1, unsigned int key2, unsigned int value)
{
    unsigned int index = GetBucket(key1, key2);
    MapEntry* entry = buckets[index];
    unsigned int num = 0;
    while (entry != 0)
    {
        ++num;
        if (Equal(key1, key2, entry->key))
        {
            entry->value = value;
            return;
        }
        entry = entry->next;
    }
    entry = NewEntry();
    InitEntry(entry, key1, key2, value);
    entry->next = buckets[index];
    buckets[index] = entry;
    ++count;
}

struct ModuloByField_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int ModuloByField(volatile unsigned int a, unsigned int b);
};
// @fnv 0x0084b930
unsigned int ModuloByField_Class::ModuloByField(volatile unsigned int auiValue, unsigned int auiUnused)
{
    return auiValue % this->unk04;
}

// SetPairAndExtra : thiscall setter. Copies a small 8-byte by-value struct into
// the destination object at offset 8, then stores one more int at offset 0x10.
struct SetPairAndExtra_pair
{
    int m_i00;
    int m_i04;
};

struct SetPairAndExtra_data
{
    int m_i00;
    int m_i04;
    SetPairAndExtra_pair m_pair;
    int m_i10;
};

class SetPairAndExtra_Class
{
  public:
    void SetPairAndExtra(SetPairAndExtra_data* data, SetPairAndExtra_pair values, int extra);
};

// Stores the pair into data->m_pair and extra into data->m_i10.
// @fnv 0x0084b990
void SetPairAndExtra_Class::SetPairAndExtra(SetPairAndExtra_data* data, SetPairAndExtra_pair pairValues, int extra)
{
    data->m_pair = pairValues;
    data->m_i10 = extra;
}

class RefScanBuffer
{
  public:
    unsigned int m_unk00;
    unsigned int m_unk04;
    unsigned int m_unk08;
    unsigned int m_unk0C;
    unsigned int m_unk10;
    RefScanBuffer();
    ~RefScanBuffer();
    void Append(void* owner);
    void Reset();
};

bool __cdecl ProbeRefAt(unsigned int aiGlobalDataType, RefScanBuffer* apSaveGameBuffer);
void __cdecl CopyRefAt(void* owner, unsigned int* index, unsigned int size);

// @fnv 0x0084bb50
// pdb: BGSSaveLoadGlobalData::SaveGlobalDataRange | BGSSaveLoadGlobalData.obj | debug, object-file run extension, low
// pdb params: apFile, aiStart, aiEnd
// pdb locals: icount, saveGameBuffer, i
int ScanRefsInRange(void* owner, unsigned int begin, unsigned int end)
{
    int iHits = 0;
    RefScanBuffer _buf;
    for (unsigned int i = begin; i < end; i++)
    {
        if (ProbeRefAt(i, &_buf))
        {
            CopyRefAt(owner, &i, 4);
            _buf.Append(owner);
            _buf.Reset();
            iHits++;
        }
    }
    return iHits;
}

struct NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_entry;

struct NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool
{
    virtual void SetAt_slot0() = 0;
    virtual int SetAt_lookup(int key) = 0;
    virtual bool SetAt_match(int key, int value) = 0;
    virtual void SetAt_create(void* node, int key, unsigned char value) = 0;
    virtual void SetAt_unused() = 0;
    virtual void* SetAt_allocate() = 0;

    void* unk04;
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_entry** m_buckets;
    unsigned int m_uiItemCount;

    void NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(int key, unsigned char value);
};

struct NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_entry
{
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_entry* m_next;
    int m_key;
    unsigned char m_uiFilterValue;
};

// @fnv 0x0084d310
// src: XBOX_DEBUG_PDB 0x0084d310
// pdb: NiTMapBase<DFALL<NiTMapItem<hkpRigidBody *,bool> >,hkpRigidBody *,bool>::SetAt | TESWaterListener.obj | debug, call graph, medium
// pdb params: key, val
// pdb locals: pkItem, uiIndex, uiDepth
void NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool::NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(int key, unsigned char value)
{
    int index = SetAt_lookup(key);
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_entry* entry = m_buckets[index];
    int count = 0;

    while (entry != 0)
    {
        ++count;
        if (SetAt_match(key, entry->m_key))
        {
            entry->m_uiFilterValue = value;
            return;
        }
        entry = entry->m_next;
    }

    entry = static_cast<NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_entry*>(SetAt_allocate());

    SetAt_create(entry, key, value);
    entry->m_next = m_buckets[index];
    m_buckets[index] = entry;
    ++m_uiItemCount;
}

struct NiTMapBase_DFALL_NiTMapItem_TESGlobal_bool_TESGlobal_bool
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_TESGlobal_bool_TESGlobal_bool();
};

struct NiTMap_TESGlobal_bool : NiTMapBase_DFALL_NiTMapItem_TESGlobal_bool_TESGlobal_bool
{
    virtual ~NiTMap_TESGlobal_bool();
    void RemoveAll_00438af0();
};

// @fnv 0x0084d3f0
// src: XBOX_DEBUG_PDB 0x0084d3f0
// pdb: NiTMap<TESGlobal *,bool>::~NiTMap<TESGlobal *,bool> | BGSSaveLoadGlobalData.obj | debug, call graph, high
NiTMap_TESGlobal_bool::~NiTMap_TESGlobal_bool()
{
    RemoveAll_00438af0();
}

struct SaveEntryData
{
    unsigned short resourceId;
    short row;
    short column;
    unsigned short flagsLow;
    unsigned short flagsHigh;
};
struct ItemRef
{
    unsigned int BGSSaveLoadFormIDMap_GetFormID();
};
struct ItemManager
{
    ItemRef* GetFormID_0084e3a0_2(unsigned int resourceId);
};
struct LoadFromSaveEntry_Class
{
    unsigned int handle;
    int row;
    int column;
    unsigned int flags;
    void LoadFromSaveEntry(const SaveEntryData* data);
};
// Copies row, column and flags from the save entry, then resolves the resource id to a handle via the item manager.
// @fnv 0x0084e3c0
// pdb: CellInitialData::Initialize | BGSSaveLoadInitialData.obj | retail, object-file run extension, low
// pdb params: apExteriorCellInitialDataChar
void LoadFromSaveEntry_Class::LoadFromSaveEntry(const SaveEntryData* pEntry)
{
    row = pEntry->row;
    column = pEntry->column;
    flags = *reinterpret_cast<const unsigned int*>(&pEntry->flagsLow);
    handle = reinterpret_cast<ItemManager*>(g_BGSSaveLoadGame)->GetFormID_0084e3a0_2(pEntry->resourceId)->BGSSaveLoadFormIDMap_GetFormID();
}

struct ReferenceInitialData_Initialize_CREATED_triple
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
};

class ReferenceInitialData_Initialize_CREATED_Class
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    ReferenceInitialData_Initialize_CREATED_triple m_14;
    ReferenceInitialData_Initialize_CREATED_triple m_20;
    unsigned char m_2c;
    void ReferenceInitialData_Initialize_CREATED(void* src);
};

// Reads two values via GetNumericID from src and src+0x1c, zeroes m_08/m_0c/m_10, copies two triples from src+3 and src+0xf, and stores the byte at src+0x1b.
// @fnv 0x0084e4f0
// src: COMMUNITY 0x0084e4f0
// pdb: ReferenceInitialData::Initialize | BGSSaveLoadInitialData.obj | retail, object-file run extension, low
// pdb params: apReferenceLocationInitialData
void ReferenceInitialData_Initialize_CREATED_Class::ReferenceInitialData_Initialize_CREATED(void* pSource)
{
    m_00 = BGSNumericIDIndex_GetNumericID(pSource);
    m_04 = BGSNumericIDIndex_GetNumericID((char*)pSource + 0x1c);
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = *(ReferenceInitialData_Initialize_CREATED_triple*)((char*)pSource + 3);
    m_20 = *(ReferenceInitialData_Initialize_CREATED_triple*)((char*)pSource + 0xf);
    m_2c = *((unsigned char*)pSource + 0x1b);
}

struct FNVU64Pair
{
    unsigned int lo;
    unsigned int hi;
};

class FNVU64Source
{
  public:
    void GetValue(FNVU64Pair* out);
};

// Reads a 64-bit value from each source and returns -1, 1 or 0 by comparing high words first, then low words.
// @fnv 0x0084fbe0
int __cdecl CompareU64Values(FNVU64Source* pFirstSource, FNVU64Source* pSecondSource)
{
    FNVU64Pair first;
    FNVU64Pair second;
    int result;

    pFirstSource->GetValue(&first);
    pSecondSource->GetValue(&second);
    if (first.hi > second.hi)
    {
        return -1;
    }
    else if (first.hi < second.hi)
    {
        return 1;
    }
    if (first.lo > second.lo)
    {
        result = -1;
    }
    else
    {
        result = (first.lo < second.lo) ? 1 : 0;
    }
    return result;
}

struct GetValue_pair
{
    int m_uiX;
    int m_uiY;
};

struct GetValue_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    GetValue_pair m_pair;
    void BGSSaveLoadFileEntry_GetFileTime(GetValue_pair* out);
};

// @fnv 0x0084fc50
// src: COMMUNITY 0x0084fc50
void GetValue_Class::BGSSaveLoadFileEntry_GetFileTime(GetValue_pair* out)
{
    *out = m_pair;
}

struct DeleteSaveFile_Class : public GetFullPath_Class
{
    void DeleteWeaponFile(char* weapon, int flags);
};


// Builds a file path from weapon via BuildWeaponPath and deletes that file with DeleteFileA.
// @fnv 0x00850360
// src: XBOX_DEBUG_PDB 0x00850360
// pdb: BGSSaveLoadManager::DeleteSaveFile | BGSSaveLoadManager.obj | debug, call graph, medium
// pdb params: apFileName, aiDeviceID
// pdb locals: pfullFileName, dwresult, contentData
void DeleteSaveFile_Class::DeleteWeaponFile(char* weapon, int flags)
{
    char path[260];

    BuildWeaponPath(weapon, path, false);
    DeleteFileA(path);
}

struct BC0Item
{
    unsigned int GetPriority();
};

// Compares two BC0Item objects by their GetPriority() values, returning -1 if the first has higher priority, otherwise 0 or 1.
// @fnv 0x00854bc0
// src: XBOX_DEBUG_PDB 0x00854bc0
// pdb: MiscSaveStatCompare | BGSSaveLoadStructs.obj | debug, object-file gap fill, medium
// pdb params: apCompare1, apCompare2
// pdb locals: isize1, isize2
int __cdecl CompareByPriority(BC0Item* pkA, BC0Item* pkB)
{
    unsigned int uiA = pkA->GetPriority();
    unsigned int uiB = pkB->GetPriority();
    return uiA > uiB ? -1 : uiA < uiB;
}

class SaveStats
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    unsigned short m_08;
    unsigned short m_0a;
    SaveStats* WriteFile();
};

// Clears m_00, m_04 and m_0a to zero, sets m_08 to 0xffff, and returns this.
// @fnv 0x008562c0
// src: XBOX_DEBUG_PDB 0x008562c0
// pdb: SaveStats::WriteFile | TESSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: aFileHandle, apBuffer
// pdb locals: bytesWritten, bres, isize
SaveStats* SaveStats::WriteFile()
{
    m_0a = 0;
    m_04 = 0;
    m_00 = 0;
    m_08 = 0xffff;
    return this;
}



// @fnv 0x00857c70
// pdb: TESSaveLoadGame::ReadFileEndian | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: apFile, apData, aiSize, aiElementSize
// pdb locals: icount, i
unsigned int TESSaveLoadGame::ReverseConvertNumericID(unsigned int value)
{
    unsigned char code = static_cast<unsigned char>((value & 0xFF000000u) >> 24);

    if (this->m_pFileIndexArray == 0 || code == 0xFF)
        return value;

    {
        unsigned char foundIndex;
        int index;

        foundIndex = 0xFF;
        index = 0;

        for (; index < this->m_iSavedPluginCount; ++index)
        {
            if (this->m_pFileIndexArray[index] == code)
                foundIndex = static_cast<unsigned char>(index);
        }

        if (foundIndex != 0xFF)
            return (value & 0xffffffu) +
                   (static_cast<unsigned int>(foundIndex) << 24);

        return 0;
    }
}

class StaticFlagMgr
{
  public:
    unsigned char FormIDExists_00469860(int value);
};

extern StaticFlagMgr* g_dataHandler_011c3f2c_2;


class TESSaveLoadGame_View
{
  public:
    unsigned int __thiscall TESSaveLoadGame_CheckNewReference(TESForm* apForm, unsigned int aiFlags);
};

// Clears bit 1 of flags when the form is a TESObjectREFR and the static flag manager reports nonzero for its probe value.
// @fnv 0x00859120
// src: XBOX_RETAIL_PDB 0x00859120
// pdb: TESSaveLoadGame::CheckNewReference | TESSaveLoadGame.obj | retail, object-file run extension, high
// pdb params: apForm, aiFlags
// pdb locals: pcell, pref
unsigned int __thiscall TESSaveLoadGame_View::TESSaveLoadGame_CheckNewReference(TESForm* apForm, unsigned int aiFlags)
{
    TESObjectREFR* a;
    TESObjectCELL* b;
    if (g_dataHandler_011c3f2c_2->FormIDExists_00469860(apForm->GetFormID_0084e3a0_2()) != 0)
    {
        a = dynamic_cast<TESObjectREFR*>(apForm);
        if (a != 0)
        {
            aiFlags = aiFlags;
            aiFlags &= 0xfffffffd;
        }
        b = dynamic_cast<TESObjectCELL*>(apForm);
        if (b != 0)
        {
            aiFlags = aiFlags;
        }
    }
    return aiFlags;
}

extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern char str_CELLSReferenceInCellMapHasNeither;
void __cdecl Warning_005b5e40(void*);

struct BinaryRecord36
{
    void* value00;
    void* value04;
    void* value08;
    unsigned int value0c, value10, value14, value18, value1c, value20;
    void CreatedReferenceData_CreatedReferenceData();
};
struct BinaryRecord44
{
    void* value00;
    unsigned int value04, value08, value0c;
    void* value10;
    unsigned int value14, value18, value1c, value20, value24, value28;
    void ConstructMovedReferenceData_Class();
};


struct SourceItem
{
    unsigned int Modelloader_GetReferencedThis();
    unsigned char* BSstrcat_00726070();
};
struct SourceItemMap
{
    SourceItem* GetChanges(unsigned int aiFormID);
};
struct SourceTracker
{
    void RemoveMatchingItem(unsigned int* key);
};
// Reconstruction overloads not yet declared by the shared class. No additional layout.
struct SaveGameReferenceReconstruction : public TESSaveLoadGame
{
    void* GetNumericIDFromArray_Class(void*);
    TESForm* TESSaveLoadGame_CreateReference(unsigned int aiFormID, BinaryRecord36* apCreatedData);
    TESForm* TESSaveLoadGame_CreateReferenceFromFile(unsigned int aiFormID, BinaryRecord44* apMovedData);
    void TESSaveLoadGame_LoadForm(TESForm*);
    void TESSaveLoadGame_CreateChangedReference(unsigned int aiReferenceID);
};
// @fnv 0x008598d0
// src: XBOX_DEBUG_PDB 0x008598d0
// pdb: TESSaveLoadGame::CreateChangedReference | TESSaveLoadGame.obj | debug, unique string literal, high
// pdb params: aiReferenceID
// pdb locals: pchange, iflags, pbuffer, createdData, pform, pmagicProjectile, movedData
void SaveGameReferenceReconstruction::TESSaveLoadGame_CreateChangedReference(unsigned int aiReferenceID)
{
    SourceItem* item = reinterpret_cast<SourceItemMap*>(m_pChanges)->GetChanges(aiReferenceID);
    if (item != 0)
    {
        unsigned int flags = item->Modelloader_GetReferencedThis();
        if (flags & 0)
        {
            unsigned char* bytes = item->BSstrcat_00726070();
            if (bytes != 0)
            {
                TESForm* pCreated;
                BinaryRecord36 record;
                record.CreatedReferenceData_CreatedReferenceData();
                bytes += 4;
                memcpy(&record, bytes, sizeof(record));
                record.value04 = GetNumericIDFromArray_Class(record.value04);
                record.value08 = GetNumericIDFromArray_Class(record.value08);
                pCreated = TESSaveLoadGame_CreateReference(aiReferenceID, &record);
                if (pCreated != 0)
                {
                    MagicProjectile* asSpecial = dynamic_cast<MagicProjectile*>(pCreated);
                    if (asSpecial != 0)
                    {
                        delete asSpecial;
                        return;
                    }
                    TESSaveLoadGame_LoadForm(pCreated);
                }
            }
        }
        else if (flags & 0)
        {
            unsigned char* bytes2 = item->BSstrcat_00726070();
            if (bytes2 != 0)
            {
                BinaryRecord44 record2;
                record2.ConstructMovedReferenceData_Class();
                bytes2 += 4;
                memcpy(&record2, bytes2, sizeof(record2));
                record2.value00 = GetNumericIDFromArray_Class(record2.value00);
                record2.value10 = GetNumericIDFromArray_Class(record2.value10);
                TESForm* newObject2 = TESSaveLoadGame_CreateReferenceFromFile(aiReferenceID, &record2);
                if (newObject2 != 0)
                    TESSaveLoadGame_LoadForm(newObject2);
                reinterpret_cast<SourceTracker*>(&m_MovedReferencesList)->RemoveMatchingItem(&aiReferenceID);
            }
        }
        else
        {
            Warning_005b5e40(&str_CELLSReferenceInCellMapHasNeither);
        }
    }
}

struct SavedReferenceData
{
    void LoadFromSave(TESObjectREFR*);
    char* Animation_GetCurrentSequence(char*);
};

struct PlayerSaveAccess : TESObjectREFR
{
    SavedReferenceData* PlayerCharacter_GetAnimation(bool);
};
extern PlayerSaveAccess* g_thePlayer_011dea3c_2;


// Saves the reference's data, temporarily sets mode, and restores the high process saved state and token for first-person references.
// @fnv 0x0085f150
// src: XBOX_DEBUG_PDB 0x0085f150
// pdb: TESSaveLoadGame::LoadAnimationForReference | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apRef, aiFormID, apBuffer
// pdb locals: phighProcess, header, sanimAction, ptempBuffer, pmob, pseq, panimation, iSeqIndex
void TESSaveLoadGame::LoadAnimationForReference(TESObjectREFR* apRef, unsigned int aiFormID, void* apBuffer)
{
    SavedReferenceData* dataB;
    if (apRef == g_thePlayer_011dea3c_2)
    {
        if (aiFormID)
            dataB = g_thePlayer_011dea3c_2->PlayerCharacter_GetAnimation(false);
        else
            dataB = g_thePlayer_011dea3c_2->PlayerCharacter_GetAnimation(true);
    }
    else
    {
        dataB = reinterpret_cast<SavedReferenceData*>(apRef->GetAnimData());
    }
    MobileObject* _mobile = dynamic_cast<MobileObject*>(apRef);
    HighProcess* process = 0;
    int savedState4 = -1;
    char* token = 0;
    if (_mobile && aiFormID)
    {
        process = dynamic_cast<HighProcess*>(_mobile->BSShaderNoLightingProperty_GetBaseTexture());
        if (process)
        {
            savedState4 = static_cast<BaseProcess*>(process)->GetAnimAction();
            token = reinterpret_cast<char*>(static_cast<BaseProcess*>(process)->GetActorProcessTime());
        }
    }
    int oldMode = (int)m_pBuffer;
    m_pBuffer = (char*)apBuffer;
    int index;
    static_cast<TESSaveLoadGame*>(g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_LoadGameDataOLD(&index, 2);
    if (dataB)
        dataB->LoadFromSave(apRef);
    m_pBuffer = (char*)oldMode;
    if (process)
    {
        if (token)
        {
            char* start = token - 8;
            token = dataB->Animation_GetCurrentSequence(start);
        }
        static_cast<BaseProcess*>(process)->SetAnimAction(static_cast<ProcessAnimationAction>(savedState4), reinterpret_cast<BSAnimGroupSequence*>(token));
    }
}

extern "C" void __cdecl TESFile_FreeDecompressedBuffer(void* data);
struct FnvMap
{
    void* GetFirstPos_004b9ba0();
    void AddSwappedImpactData(void*& cursor, unsigned int& id, void*& data);
    void RemoveKey(unsigned int id);
};
struct FnvQueue
{
    void ChangesMap_AddChange(TESObjectREFR* ref, unsigned int aiChange);
};
struct FnvRefMethod
{
    int TESObjectREFR_Get3D();
};
// @fnv 0x0085f5d0
// src: XBOX_DEBUG_PDB 0x0085f5d0
// pdb: TESSaveLoadGame::LoadHavokData | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb locals: it, pbuffer, iformID, pref
void TESSaveLoadGame::LoadHavokData()
{
    void* cursor = reinterpret_cast<FnvMap*>(m_pHavokDataMap)->GetFirstPos_004b9ba0();
    while (cursor)
    {
        unsigned int key;
        void* data;
        reinterpret_cast<FnvMap*>(m_pHavokDataMap)->AddSwappedImpactData(cursor, key, data);
        TESObjectREFR* refObject = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(key));
        if (refObject)
        {
            if (!reinterpret_cast<FnvRefMethod*>(refObject)->TESObjectREFR_Get3D())
            {
                if (reinterpret_cast<FnvQueue*>(m_pNewChanges))
                    reinterpret_cast<FnvQueue*>(m_pNewChanges)->ChangesMap_AddChange(refObject, 0);
                else
                    reinterpret_cast<FnvQueue*>(m_pChanges)->ChangesMap_AddChange(refObject, 0);
                reinterpret_cast<FnvMap*>(m_pHavokDataMap)->RemoveKey(key);
                continue;
            }
            LoadHavokDataForReference(refObject, data);
        }
        TESFile_FreeDecompressedBuffer(data);
        reinterpret_cast<FnvMap*>(m_pHavokDataMap)->RemoveKey(key);
    }
}

class B5F750Node
{
  public:
    void Update(const void* pvData);
};

class B5F750UpdateData
{
  public:
    B5F750UpdateData(float fTime, bool m_bUpdateEnabled, bool bIsMultiThreaded);

    float m_fTime;
    bool m_bUpdate;
    bool m_bIsMultiThreaded;
    int unk08;
};

class B5F750Ref
{
  public:
    B5F750Node* Get3DSimple();
};


class B5F750List
{
  public:
    TESForm** GetItem();
    B5F750List* GetNext();
    void RemoveAll();

    TESForm* m_pkItem;
    B5F750List* m_pkNext;
};


// @fnv 0x0085f750
// src: XBOX_DEBUG_PDB 0x0085f750
// pdb: TESSaveLoadGame::FinalizeQueuedForms | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb locals: plist, pform, parrow, pref, pobj3D, UpdateData
void TESSaveLoadGame::FinalizeQueuedForms()
{
    B5F750List* pkNode = reinterpret_cast<B5F750List*>(&m_QueuedFormList);
    while (pkNode)
    {
        TESForm* pkForm = *pkNode->GetItem();
        if (pkForm)
        {
            ArrowProjectile* pkArrow = dynamic_cast<ArrowProjectile*>(pkForm);
            if (pkArrow)
            {
                B5F750Ref* pkRef = pkArrow->GetAttachedRef();
                if (pkRef)
                {
                    B5F750Node* pkNode3D = pkRef->Get3DSimple();
                    if (pkNode3D)
                    {
                        B5F750UpdateData kData(0.0f, false, false);
                        pkNode3D->Update(&kData);
                    }
                }
                pkArrow->Detach();
            }
        }
        pkNode = pkNode->GetNext();
    }
    m_QueuedFormList.RemoveAll();
}

// GetCachedTime - 0x0085fe50, 39 bytes.  The unit 0x0085xxxx is an
// unoptimised (/Od) build: the prologue homes `this` in a frame slot
// ("push ecx / mov dword ptr [ebp-4],ecx") and every argument is re-read
// from its stack slot.
//
// The function copies the object's 8-byte member at +0x15c into the
// caller's 8-byte structure and hands that structure back to the caller:
//
//   mov  eax, [ebp-4]        ; this
//   mov  ecx, [eax+0x15c]    ; m_15c.m_00      <- both source words are
//   mov  edx, [eax+0x160]    ; m_15c.m_04         loaded BEFORE the
//   mov  eax, [ebp+8]        ; out                 destination address
//   mov  [eax], ecx
//   mov  [eax+4], edx
//   mov  eax, [ebp+8]        ; the returned pointer
//   mov  esp, ebp / pop ebp / ret 4
//
// The caller at 0x0085fd63 confirms the return value:
//   lea ecx,[ebp-0x16c] / push ecx / mov ecx,[ebp+0xc] / call 0x85fe50
//   mov edx,[eax] / mov eax,[eax+4]
// i.e. it reads the two words through the POINTER the function returned.
//
// Sibling members of the same object:
//   SetPair(int,int)  writes +0x15c/+0x160 and sets the byte at +0x158
//   GetByteAt158()         returns the byte at +0x158
struct GetCachedTime_FNV_Pair
{
    int m_00;  // +0x00
    int m_04;  // +0x04
};

struct GetCachedTime_FNV_Obj
{
    char pad[0x158];          // +0x00 .. +0x157
    unsigned char m_158;      // +0x158
    char pad159[3];           // +0x159 .. +0x15b
    GetCachedTime_FNV_Pair m_15c;  // +0x15c
    GetCachedTime_FNV_Pair* SaveGameFile_GetFileTime(GetCachedTime_FNV_Pair* out);
    void SetPair(int a, int b);
    unsigned char GetByteAt158();
};

// Copies the m_15c pair into out and returns out.
// @fnv 0x0085fe50
// src: COMMUNITY 0x0085fe50
GetCachedTime_FNV_Pair* GetCachedTime_FNV_Obj::SaveGameFile_GetFileTime(GetCachedTime_FNV_Pair* out)
{
    *out = m_15c;
    return out;
}

struct SetPair_pair
{
    int m_00;
    int m_04;
};

struct SetPair_Class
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
    int unk064;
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
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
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
    unsigned char m_158;
    unsigned char unk159;
    unsigned char unk15A;
    unsigned char unk15B;
    SetPair_pair m_15c;
    void SetPair(SetPair_pair a1);
};

// Stores the given pair into m_15c and sets m_158 to 1.
// @fnv 0x0085fe80
void SetPair_Class::SetPair(SetPair_pair aPair)
{
    m_15c = aPair;
    m_158 = 1;
}

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
void* __cdecl memset(void*, int, unsigned int);
struct SaveMemberA
{
    int a, b, c, d;
    SaveMemberA();
    ~SaveMemberA();
};
struct SaveMemberB
{
    int a, b, c, d;
    SaveMemberB(int);
    ~SaveMemberB();
};

struct SaveMap
{
    int field00;
    int field04;
    int field08;
    int field0c;
    int field10;
    int field14;
    int field18;
    int field1c;
    int field20;
    SaveMap(int);
};
struct SaveTable
{
    int field00;
    int field04;
    int field08;
    int field0c;
    int field10;
    int field14;
    int field18;
    int field1c;
    int field20;
    int field24;
    int field28;
    int field2c;
    SaveTable();
};
struct LoadTable
{
    int field00;
    int field04;
    int field08;
    int field0c;
    int field10;
    int field14;
    int field18;
    int field1c;
    int field20;
    int field24;
    int field28;
    int field2c;
    LoadTable();
};
struct PointerMap
{
    int field00;
    int field04;
    int field08;
    int field0c;
    PointerMap(int);
};
struct FileMap
{
    int field00;
    int field04;
    int field08;
    int field0c;
    FileMap();
};
struct ReconstructMap
{
    int field00;
    int field04;
    int field08;
    int field0c;
    int field10;
    int field14;
    int field18;
    int field1c;
    int field20;
    int field24;
    int field28;
    int field2c;
    int field30;
    ReconstructMap();
};
struct BGSSaveLoadGame_View
{
    ChangesMap* changes;
    int flag;
    SaveMap* forms;
    SaveMap* refs;
    SaveTable* saves;
    LoadTable* loads;
    PointerMap* pointers;
    FileMap* files;
    ReconstructMap* reconstruct;
    SaveMemberA memberA;
    SaveMemberB memberB;
    unsigned char field044;
    unsigned char field045;
    unsigned char field046;
    unsigned char field047;
    unsigned char field048;
    unsigned char field049;
    unsigned char field04a;
    unsigned char field04b;
    unsigned char field04c;
    unsigned char field04d;
    unsigned char field04e;
    unsigned char field04f;
    unsigned char field050;
    unsigned char field051;
    unsigned char field052;
    unsigned char field053;
    unsigned char field054;
    unsigned char field055;
    unsigned char field056;
    unsigned char field057;
    unsigned char field058;
    unsigned char field059;
    unsigned char field05a;
    unsigned char field05b;
    unsigned char field05c;
    unsigned char field05d;
    unsigned char field05e;
    unsigned char field05f;
    unsigned char field060;
    unsigned char field061;
    unsigned char field062;
    unsigned char field063;
    unsigned char field064;
    unsigned char field065;
    unsigned char field066;
    unsigned char field067;
    unsigned char field068;
    unsigned char field069;
    unsigned char field06a;
    unsigned char field06b;
    unsigned char field06c;
    unsigned char field06d;
    unsigned char field06e;
    unsigned char field06f;
    unsigned char field070;
    unsigned char field071;
    unsigned char field072;
    unsigned char field073;
    unsigned char field074;
    unsigned char field075;
    unsigned char field076;
    unsigned char field077;
    unsigned char field078;
    unsigned char field079;
    unsigned char field07a;
    unsigned char field07b;
    unsigned char field07c;
    unsigned char field07d;
    unsigned char field07e;
    unsigned char field07f;
    unsigned char field080;
    unsigned char field081;
    unsigned char field082;
    unsigned char field083;
    unsigned char field084;
    unsigned char field085;
    unsigned char field086;
    unsigned char field087;
    unsigned char field088;
    unsigned char field089;
    unsigned char field08a;
    unsigned char field08b;
    unsigned char field08c;
    unsigned char field08d;
    unsigned char field08e;
    unsigned char field08f;
    unsigned char field090;
    unsigned char field091;
    unsigned char field092;
    unsigned char field093;
    unsigned char field094;
    unsigned char field095;
    unsigned char field096;
    unsigned char field097;
    unsigned char field098;
    unsigned char field099;
    unsigned char field09a;
    unsigned char field09b;
    unsigned char field09c;
    unsigned char field09d;
    unsigned char field09e;
    unsigned char field09f;
    unsigned char field0a0;
    unsigned char field0a1;
    unsigned char field0a2;
    unsigned char field0a3;
    unsigned char field0a4;
    unsigned char field0a5;
    unsigned char field0a6;
    unsigned char field0a7;
    unsigned char field0a8;
    unsigned char field0a9;
    unsigned char field0aa;
    unsigned char field0ab;
    unsigned char field0ac;
    unsigned char field0ad;
    unsigned char field0ae;
    unsigned char field0af;
    unsigned char field0b0;
    unsigned char field0b1;
    unsigned char field0b2;
    unsigned char field0b3;
    unsigned char field0b4;
    unsigned char field0b5;
    unsigned char field0b6;
    unsigned char field0b7;
    unsigned char field0b8;
    unsigned char field0b9;
    unsigned char field0ba;
    unsigned char field0bb;
    unsigned char field0bc;
    unsigned char field0bd;
    unsigned char field0be;
    unsigned char field0bf;
    unsigned char field0c0;
    unsigned char field0c1;
    unsigned char field0c2;
    unsigned char field0c3;
    unsigned char field0c4;
    unsigned char field0c5;
    unsigned char field0c6;
    unsigned char field0c7;
    unsigned char field0c8;
    unsigned char field0c9;
    unsigned char field0ca;
    unsigned char field0cb;
    unsigned char field0cc;
    unsigned char field0cd;
    unsigned char field0ce;
    unsigned char field0cf;
    unsigned char field0d0;
    unsigned char field0d1;
    unsigned char field0d2;
    unsigned char field0d3;
    unsigned char field0d4;
    unsigned char field0d5;
    unsigned char field0d6;
    unsigned char field0d7;
    unsigned char field0d8;
    unsigned char field0d9;
    unsigned char field0da;
    unsigned char field0db;
    unsigned char field0dc;
    unsigned char field0dd;
    unsigned char field0de;
    unsigned char field0df;
    unsigned char field0e0;
    unsigned char field0e1;
    unsigned char field0e2;
    unsigned char field0e3;
    unsigned char field0e4;
    unsigned char field0e5;
    unsigned char field0e6;
    unsigned char field0e7;
    unsigned char field0e8;
    unsigned char field0e9;
    unsigned char field0ea;
    unsigned char field0eb;
    unsigned char field0ec;
    unsigned char field0ed;
    unsigned char field0ee;
    unsigned char field0ef;
    unsigned char field0f0;
    unsigned char field0f1;
    unsigned char field0f2;
    unsigned char field0f3;
    unsigned char field0f4;
    unsigned char field0f5;
    unsigned char field0f6;
    unsigned char field0f7;
    unsigned char field0f8;
    unsigned char field0f9;
    unsigned char field0fa;
    unsigned char field0fb;
    unsigned char field0fc;
    unsigned char field0fd;
    unsigned char field0fe;
    unsigned char field0ff;
    unsigned char field100;
    unsigned char field101;
    unsigned char field102;
    unsigned char field103;
    unsigned char field104;
    unsigned char field105;
    unsigned char field106;
    unsigned char field107;
    unsigned char field108;
    unsigned char field109;
    unsigned char field10a;
    unsigned char field10b;
    unsigned char field10c;
    unsigned char field10d;
    unsigned char field10e;
    unsigned char field10f;
    unsigned char field110;
    unsigned char field111;
    unsigned char field112;
    unsigned char field113;
    unsigned char field114;
    unsigned char field115;
    unsigned char field116;
    unsigned char field117;
    unsigned char field118;
    unsigned char field119;
    unsigned char field11a;
    unsigned char field11b;
    unsigned char field11c;
    unsigned char field11d;
    unsigned char field11e;
    unsigned char field11f;
    unsigned char field120;
    unsigned char field121;
    unsigned char field122;
    unsigned char field123;
    unsigned char field124;
    unsigned char field125;
    unsigned char field126;
    unsigned char field127;
    unsigned char field128;
    unsigned char field129;
    unsigned char field12a;
    unsigned char field12b;
    unsigned char field12c;
    unsigned char field12d;
    unsigned char field12e;
    unsigned char field12f;
    unsigned char field130;
    unsigned char field131;
    unsigned char field132;
    unsigned char field133;
    unsigned char field134;
    unsigned char field135;
    unsigned char field136;
    unsigned char field137;
    unsigned char field138;
    unsigned char field139;
    unsigned char field13a;
    unsigned char field13b;
    unsigned char field13c;
    unsigned char field13d;
    unsigned char field13e;
    unsigned char field13f;
    unsigned char field140;
    unsigned char field141;
    unsigned char field142;
    unsigned char field143;
    unsigned char field144;
    unsigned char field145;
    unsigned char field146;
    unsigned char field147;
    unsigned char field148;
    unsigned char field149;
    unsigned char field14a;
    unsigned char field14b;
    unsigned char field14c;
    unsigned char field14d;
    unsigned char field14e;
    unsigned char field14f;
    unsigned char field150;
    unsigned char field151;
    unsigned char field152;
    unsigned char field153;
    unsigned char field154;
    unsigned char field155;
    unsigned char field156;
    unsigned char field157;
    unsigned char field158;
    unsigned char field159;
    unsigned char field15a;
    unsigned char field15b;
    unsigned char field15c;
    unsigned char field15d;
    unsigned char field15e;
    unsigned char field15f;
    unsigned char field160;
    unsigned char field161;
    unsigned char field162;
    unsigned char field163;
    unsigned char field164;
    unsigned char field165;
    unsigned char field166;
    unsigned char field167;
    unsigned char field168;
    unsigned char field169;
    unsigned char field16a;
    unsigned char field16b;
    unsigned char field16c;
    unsigned char field16d;
    unsigned char field16e;
    unsigned char field16f;
    unsigned char field170;
    unsigned char field171;
    unsigned char field172;
    unsigned char field173;
    unsigned char field174;
    unsigned char field175;
    unsigned char field176;
    unsigned char field177;
    unsigned char field178;
    unsigned char field179;
    unsigned char field17a;
    unsigned char field17b;
    unsigned char field17c;
    unsigned char field17d;
    unsigned char field17e;
    unsigned char field17f;
    unsigned char field180;
    unsigned char field181;
    unsigned char field182;
    unsigned char field183;
    unsigned char field184;
    unsigned char field185;
    unsigned char field186;
    unsigned char field187;
    unsigned char field188;
    unsigned char field189;
    unsigned char field18a;
    unsigned char field18b;
    unsigned char field18c;
    unsigned char field18d;
    unsigned char field18e;
    unsigned char field18f;
    unsigned char field190;
    unsigned char field191;
    unsigned char field192;
    unsigned char field193;
    unsigned char field194;
    unsigned char field195;
    unsigned char field196;
    unsigned char field197;
    unsigned char field198;
    unsigned char field199;
    unsigned char field19a;
    unsigned char field19b;
    unsigned char field19c;
    unsigned char field19d;
    unsigned char field19e;
    unsigned char field19f;
    unsigned char field1a0;
    unsigned char field1a1;
    unsigned char field1a2;
    unsigned char field1a3;
    unsigned char field1a4;
    unsigned char field1a5;
    unsigned char field1a6;
    unsigned char field1a7;
    unsigned char field1a8;
    unsigned char field1a9;
    unsigned char field1aa;
    unsigned char field1ab;
    unsigned char field1ac;
    unsigned char field1ad;
    unsigned char field1ae;
    unsigned char field1af;
    unsigned char field1b0;
    unsigned char field1b1;
    unsigned char field1b2;
    unsigned char field1b3;
    unsigned char field1b4;
    unsigned char field1b5;
    unsigned char field1b6;
    unsigned char field1b7;
    unsigned char field1b8;
    unsigned char field1b9;
    unsigned char field1ba;
    unsigned char field1bb;
    unsigned char field1bc;
    unsigned char field1bd;
    unsigned char field1be;
    unsigned char field1bf;
    unsigned char field1c0;
    unsigned char field1c1;
    unsigned char field1c2;
    unsigned char field1c3;
    unsigned char field1c4;
    unsigned char field1c5;
    unsigned char field1c6;
    unsigned char field1c7;
    unsigned char field1c8;
    unsigned char field1c9;
    unsigned char field1ca;
    unsigned char field1cb;
    unsigned char field1cc;
    unsigned char field1cd;
    unsigned char field1ce;
    unsigned char field1cf;
    unsigned char field1d0;
    unsigned char field1d1;
    unsigned char field1d2;
    unsigned char field1d3;
    unsigned char field1d4;
    unsigned char field1d5;
    unsigned char field1d6;
    unsigned char field1d7;
    unsigned char field1d8;
    unsigned char field1d9;
    unsigned char field1da;
    unsigned char field1db;
    unsigned char field1dc;
    unsigned char field1dd;
    unsigned char field1de;
    unsigned char field1df;
    unsigned char field1e0;
    unsigned char field1e1;
    unsigned char field1e2;
    unsigned char field1e3;
    unsigned char field1e4;
    unsigned char field1e5;
    unsigned char field1e6;
    unsigned char field1e7;
    unsigned char field1e8;
    unsigned char field1e9;
    unsigned char field1ea;
    unsigned char field1eb;
    unsigned char field1ec;
    unsigned char field1ed;
    unsigned char field1ee;
    unsigned char field1ef;
    unsigned char field1f0;
    unsigned char field1f1;
    unsigned char field1f2;
    unsigned char field1f3;
    unsigned char field1f4;
    unsigned char field1f5;
    unsigned char field1f6;
    unsigned char field1f7;
    unsigned char field1f8;
    unsigned char field1f9;
    unsigned char field1fa;
    unsigned char field1fb;
    unsigned char field1fc;
    unsigned char field1fd;
    unsigned char field1fe;
    unsigned char field1ff;
    unsigned char field200;
    unsigned char field201;
    unsigned char field202;
    unsigned char field203;
    unsigned char field204;
    unsigned char field205;
    unsigned char field206;
    unsigned char field207;
    unsigned char field208;
    unsigned char field209;
    unsigned char field20a;
    unsigned char field20b;
    unsigned char field20c;
    unsigned char field20d;
    unsigned char field20e;
    unsigned char field20f;
    unsigned char field210;
    unsigned char field211;
    unsigned char field212;
    unsigned char field213;
    unsigned char field214;
    unsigned char field215;
    unsigned char field216;
    unsigned char field217;
    unsigned char field218;
    unsigned char field219;
    unsigned char field21a;
    unsigned char field21b;
    unsigned char field21c;
    unsigned char field21d;
    unsigned char field21e;
    unsigned char field21f;
    unsigned char field220;
    unsigned char field221;
    unsigned char field222;
    unsigned char field223;
    unsigned char field224;
    unsigned char field225;
    unsigned char field226;
    unsigned char field227;
    unsigned char field228;
    unsigned char field229;
    unsigned char field22a;
    unsigned char field22b;
    unsigned char field22c;
    unsigned char field22d;
    unsigned char field22e;
    unsigned char field22f;
    unsigned char field230;
    unsigned char field231;
    unsigned char field232;
    unsigned char field233;
    unsigned char field234;
    unsigned char field235;
    unsigned char field236;
    unsigned char field237;
    unsigned char field238;
    unsigned char field239;
    unsigned char field23a;
    unsigned char field23b;
    unsigned char field23c;
    unsigned char field23d;
    unsigned char field23e;
    unsigned char field23f;
    unsigned char field240;
    unsigned char field241;
    unsigned char field242;
    unsigned char field243;
    int field244;
    unsigned char field248;
    bool SetMode(bool);
    BGSSaveLoadGame_View();
};
// @fnv 0x00846f30
// src: XBOX_RETAIL_PDB 0x00846f30
// pdb: BGSSaveLoadGame::BGSSaveLoadGame | BGSSaveLoadGame.obj | retail, call graph, high
BGSSaveLoadGame_View::BGSSaveLoadGame_View() : flag(0), memberB(0x25), field244(0), field248(0xff)
{
    SetMode(false);
    changes = new ChangesMap;
    forms = new SaveMap(0x13af);
    refs = new SaveMap(0x25);
    saves = new SaveTable;
    loads = new LoadTable;
    pointers = new PointerMap(0x25);
    files = new FileMap;
    reconstruct = new ReconstructMap;
    memset(&field044, 0xff, 0xff);
    memset(&field143, 0xff, 0xff);
}

struct BGSSaveLoadGame_Owned_V
{
    virtual ~BGSSaveLoadGame_Owned_V();
};
struct BGSSaveLoadGame_Owned_A
{
    ~BGSSaveLoadGame_Owned_A();
};
struct BGSSaveLoadGame_Owned_B
{
    ~BGSSaveLoadGame_Owned_B();
};
struct BGSSaveLoadGame_Owned_C
{
    ~BGSSaveLoadGame_Owned_C();
};
struct BGSSaveLoadGame_Owned_D
{
    ~BGSSaveLoadGame_Owned_D();
};
struct BGSSaveLoadGame_Member_24
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    ~BGSSaveLoadGame_Member_24();
};
struct BGSSaveLoadGame_Member_34
{
    ~BGSSaveLoadGame_Member_34();
};

struct BGSSaveLoadGame_Class
{
    BGSSaveLoadGame_Owned_V* pObj00;
    int unk04;
    BGSSaveLoadGame_Owned_A* pObj08;
    BGSSaveLoadGame_Owned_A* pObj0C;
    BGSSaveLoadGame_Owned_B* pObj10;
    BGSSaveLoadGame_Owned_C* pObj14;
    BGSSaveLoadGame_Owned_V* pObj18;
    BGSSaveLoadGame_Owned_D* pObj1C;
    BGSSaveLoadGame_Owned_V* pObj20;
    BGSSaveLoadGame_Member_24 kMember24;
    BGSSaveLoadGame_Member_34 kMember34;

    ~BGSSaveLoadGame_Class();
};

// Destructor that deletes the eight owned objects held by the struct's pointer members.
// @fnv 0x008471f0
// src: XBOX_RETAIL_PDB 0x008471f0
// pdb: BGSSaveLoadGame::~BGSSaveLoadGame | BGSSaveLoadGame.obj | retail, object-file run extension, high
BGSSaveLoadGame_Class::~BGSSaveLoadGame_Class()
{
    delete pObj00;
    delete pObj08;
    delete pObj0C;
    delete pObj10;
    delete pObj14;
    delete pObj18;
    delete pObj1C;
    delete pObj20;
}

namespace fnv_SysUtilSaveCompleteCallback {
struct BGSSaveLoadManager_mgr
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    BGSSaveLoadFile_ScalarDtor_Class* m_20;
    unsigned char m_24;
    void(__cdecl* m_28)(int, int);
};

extern BGSSaveLoadManager_mgr* travelSave_011de134;

// @fnv 0x00852740
// src: XBOX_RETAIL_PDB 0x00852740
// pdb: BGSSaveLoadManager::SysUtilSaveCompleteCallback | BGSSaveLoadManager.obj | retail, upstream name already matches, high
// pdb params: aeResult, apSaveDataFile
void __cdecl BGSSaveLoadManager_SysUtilSaveCompleteCallback(int a1, int a2)
{
    if (travelSave_011de134 != 0)
    {
        travelSave_011de134->m_24 = 1;
    }
    if (travelSave_011de134->m_20 != 0)
    {
        BGSSaveLoadFile_ScalarDtor_Class* src = travelSave_011de134->m_20;
        BGSSaveLoadFile_ScalarDtor_Class* p = src;
        p != 0 ? p->BGSSaveLoadFile_ScalarDtor(1) : 0;
        travelSave_011de134->m_20 = 0;
    }
    if (travelSave_011de134 != 0 && travelSave_011de134->m_28 != 0)
    {
        travelSave_011de134->m_28(a1, a2);
    }
}
}  // namespace fnv_SysUtilSaveCompleteCallback

// Hash map constructor: allocate and clear the bucket table.

void* NiMalloc(unsigned int uiSize);

class ConstructHashTableMap_Class
{
  public:
    ConstructHashTableMap_Class(unsigned int uiHashSize);
    virtual ~ConstructHashTableMap_Class();

    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};

// Initializes a hash table: stores the hash size, zeroes the count, allocates the bucket array with NiMalloc and clears it.
// @fnv 0x00853370
// src: GUESS 0x00853370 (confidence: medium)
ConstructHashTableMap_Class::ConstructHashTableMap_Class(unsigned int uiHashSize)
{
    m_uiHashSize = uiHashSize;
    m_uiCount = 0;
    unsigned int uiSize = sizeof(void*) * m_uiHashSize;
    m_ppkHashTable = (void**)NiMalloc(uiSize);
    memset(m_ppkHashTable, 0, sizeof(void*) * m_uiHashSize);
}

struct ProbeTarget
{
    int unk00;
    int unk04;

    int Probe(int a, unsigned __int64 key, int* out);
};

unsigned int __cdecl BSstrlen(int value);

struct SaveStats_View
{
    int unk00;

    bool SaveStats_WriteFile(ProbeTarget* aFile, int apBuffer);
};

// Computes a key from value, calls target->Probe with it, and returns true when Probe returns zero.
// @fnv 0x00856300
// src: XBOX_DEBUG_PDB 0x00856300
// pdb: SaveStats::WriteFile | TESSaveLoadGame.obj | debug, call graph, high
// pdb params: aFile, apBuffer
// pdb locals: bytesWritten, bres, uisize
bool SaveStats_View::SaveStats_WriteFile(ProbeTarget* aFile, int apBuffer)
{
    bool result = false;
    unsigned __int64 key = BSstrlen(apBuffer);
    int out[3];
    result = !aFile->Probe(apBuffer, key, out);
    return result;
}


class Controller
{
  public:
    bool bhkCharacterController_QIsFlying();
    void SetPosition(NiPoint3*);
};
class Node
{
  public:
    void NiAVObject_SetTranslate(const NiPoint3&);
    void NiPointer_NiGeometryData_Destruct(const NiMatrix3&);
    void NiAVObject_Update(NiUpdateData&);
};
class Extra
{
  public:
    void* GetExtraData(unsigned char);
    TESForm* ExtraDataList_GetStartingWorldOrCell();
};
// The shared return type of GetOrientation is incomplete in this unit.
// The shared declaration returns an incomplete Matrix type in this unit.
class ReferenceRotationAccess : public TESObjectREFR
{
public:
    NiMatrix3 TESObjectREFR_GetOrientation();
};

class MobileAccess : public MobileObject
{
  public:
    Controller* GetCharController_009306d0();
};
void TESObjectREFR_MoveRefToNewSpace(TESObjectREFR*, TESObjectCELL*, TESWorldSpace*);
void bhkNiCollisionObject_ResetSim(Node*, bool);
// Position helpers not yet declared by the shared class. No additional layout.
class SaveGamePositionAccess : public TESSaveLoadGame
{
  public:
    unsigned char GetVersion();
    void ExtraDismemberedLimbs_SetEaten(unsigned char);
    void Revert_004534f0(unsigned int);
};
// Restores the reference's saved location or extra-data position, updates its 3D and controller, and returns whether anything changed.
// @fnv 0x00857d10
// src: XBOX_DEBUG_PDB 0x00857d10
// pdb: TESSaveLoadGame::ResetReferencePosition | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apRef, abTemporaryMove
// pdb locals: brestore, bresult, pactor, pcell, pworld, pstartingWorldOrCell, loc, angle, obj3D, UpdateData, pmob, pcon
bool TESSaveLoadGame::ResetReferencePosition(TESObjectREFR* ref, bool abTemporaryMove)
{
    unsigned char version3 = static_cast<SaveGamePositionAccess*>(this)->GetVersion();
    static_cast<SaveGamePositionAccess*>(this)->ExtraDismemberedLimbs_SetEaten(0);
    bool changed = false;
    TESObjectREFR* mobileX = 0;
    if (reinterpret_cast<bool (__thiscall*)(TESObjectREFR*)>((*reinterpret_cast<void***>(ref))[0x40])(ref))
        mobileX = ref;
    if (mobileX && reinterpret_cast<bool (__thiscall*)(TESObjectREFR*)>((*reinterpret_cast<void***>(mobileX))[0xa4])(mobileX))
    {
        TESObjectCELL* cell6 = reinterpret_cast<TESObjectCELL* (__thiscall*)(TESObjectREFR*)>((*reinterpret_cast<void***>(mobileX))[0xa6])(mobileX);
        TESWorldSpace* world = reinterpret_cast<TESWorldSpace* (__thiscall*)(TESObjectREFR*)>((*reinterpret_cast<void***>(mobileX))[0xa5])(mobileX);
        if (cell6 || world)
        {
            ref->SetLocationOnReference(reinterpret_cast<const NiPoint3&>(mobileX->GetEditorPosition()));
            ref->SetReferenceAngle(mobileX->vfn_16c().z);
            if (abTemporaryMove)
                static_cast<SaveGamePositionAccess*>(this)->Revert_004534f0(1);
            TESObjectREFR_MoveRefToNewSpace(ref, cell6, world);
            if (abTemporaryMove)
                static_cast<SaveGamePositionAccess*>(this)->Revert_004534f0(0);
            changed = true;
        }
    }
    else if (ref->BSFile_GetDevice())
    {
        if (ref->BSFile_GetDevice()->GetExtraData(15))
        {
            NiPoint3 position3 = ref->GetEditorPosition();
            const NiPoint3 rotation = ref->vfn_16c();
            ref->SetLocationOnReference(reinterpret_cast<const NiPoint3&>(position3));
            static_cast<Actor*>(ref)->TESObjectREFR_SetAngleOnReference(rotation);
            changed = true;
        }
        TESForm* form7 = reinterpret_cast<Extra*>(ref->BSFile_GetDevice())->ExtraDataList_GetStartingWorldOrCell();
        if (form7)
        {
            TESObjectCELL* savedCell7 = dynamic_cast<TESObjectCELL*>(form7);
            TESWorldSpace* savedWorld6 = dynamic_cast<TESWorldSpace*>(form7);
            if (savedCell7 || savedWorld6)
            {
                TESObjectREFR_MoveRefToNewSpace(ref, savedCell7, savedWorld6);
                changed = true;
            }
        }
    }
    if (changed)
    {
        Node* node6 = reinterpret_cast<Node*>(ref->Get3DSimple());
        if (node6)
        {
            NiPoint3 location9 = *static_cast<const TESObjectREFR*>(ref)->GetPos();
            MobileObject* objectA = dynamic_cast<MobileObject*>((TESObjectREFR*)ref);
            if (objectA)
            {
                Controller* controller = ((MobileAccess*)objectA)->GetCharController_009306d0();
                if (controller && !controller->bhkCharacterController_QIsFlying())
                    controller->SetPosition(&location9);
            }
            node6->NiAVObject_SetTranslate(location9);
            node6->NiPointer_NiGeometryData_Destruct(static_cast<ReferenceRotationAccess*>(ref)->TESObjectREFR_GetOrientation());
            bhkNiCollisionObject_ResetSim(node6, true);
            NiUpdateData update6(0.0f, false, false);
            node6->NiAVObject_Update(update6);
        }
    }
    static_cast<SaveGamePositionAccess*>(this)->ExtraDismemberedLimbs_SetEaten(version3);
    return changed;
}

struct Entry859
{
    unsigned key;
    int x;
    int y;
};
struct List859
{
    Entry859** GetItem_Class_006815c0();
    List859* BSstrcat_00726070();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
    void RemoveMatchingItem(Entry859* const&);
    void RemoveHead();
    bool IsEmpty_Class_008256d0();
    ~List859();
};
struct Map859
{
    bool GetAt_00853130(unsigned, List859*&);
    bool RemoveKey(unsigned);
};
struct Cell859
{
    bool GetSeenData();
    unsigned GetFormID_0084e3a0_2();
    Cell859* GetParentWorldSpace_0054ddd0();
    int GetDataX();
    int GetDataY();
};
// Cell reconstruction overloads not yet declared by the shared class. No additional layout.
struct SaveGameCellReconstruction : public TESSaveLoadGame
{
    bool GetCanBeAllRaces();
    bool TESSaveLoadGame_LoadForm(Cell859*);
    void TESSaveLoadGame_CreateChangedReference(unsigned);
    bool TESSaveLoadGame_LoadCell(Cell859* apCell);
};
// @fnv 0x00859690
// src: XBOX_DEBUG_PDB 0x00859690
// pdb: TESSaveLoadGame::LoadCell | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apCell
// pdb locals: bneedtoinit, bfound, plist, pformIDList, ireferenceID, icellX, icellY, pdataList, plastlist, pdata
bool SaveGameCellReconstruction::TESSaveLoadGame_LoadCell(Cell859* apCell)
{
    bool result5 = false;
    if (!GetCanBeAllRaces())
        return result5;
    result5 = TESSaveLoadGame_LoadForm(apCell);
    if (apCell->GetSeenData())
    {
        List859* list8;
        bool found8 = reinterpret_cast<Map859*>(m_pInteriorCellMap)->GetAt_00853130(apCell->GetFormID_0084e3a0_2(), list8);
        if (!found8)
            return result5;
        List859* node2 = list8;
        while (node2)
        {
            Entry859* entry7 = *node2->GetItem_Class_006815c0();
            if (entry7)
            {
                TESSaveLoadGame_CreateChangedReference((unsigned)entry7);
                result5 = true;
            }
            node2 = node2->BSstrcat_00726070();
        }
        reinterpret_cast<Map859*>(m_pInteriorCellMap)->RemoveKey(apCell->GetFormID_0084e3a0_2());
        list8->BSSimpleList_VATS_COMMAND_RemoveAll();
        delete list8;
    }
    else
    {
        List859* listExterior;
        bool foundExterior = reinterpret_cast<Map859*>(m_pExteriorCellMap)->GetAt_00853130(apCell->GetParentWorldSpace_0054ddd0()->GetFormID_0084e3a0_2(), listExterior);
        if (!foundExterior)
            return result5;
        List859* nodeExterior8 = listExterior;
        List859* _previous = 0;
        int x7 = apCell->GetDataX();
        int y7 = apCell->GetDataY();
        while (nodeExterior8)
        {
            Entry859* entryExterior2 = *nodeExterior8->GetItem_Class_006815c0();
            if (entryExterior2 && x7 == entryExterior2->x && y7 == entryExterior2->y)
            {
                TESSaveLoadGame_CreateChangedReference(entryExterior2->key);
                result5 = true;
                if (_previous)
                {
                    _previous->RemoveMatchingItem(entryExterior2);
                    nodeExterior8 = _previous->BSstrcat_00726070();
                }
                else
                    nodeExterior8->RemoveHead();
                delete entryExterior2;
            }
            else
            {
                _previous = nodeExterior8;
                nodeExterior8 = nodeExterior8->BSstrcat_00726070();
            }
        }
        if (listExterior->IsEmpty_Class_008256d0())
        {
            reinterpret_cast<Map859*>(m_pExteriorCellMap)->RemoveKey(apCell->GetParentWorldSpace_0054ddd0()->GetFormID_0084e3a0_2());
            delete listExterior;
        }
    }
    return result5;
}

struct RestoreVector
{
    float x, y, z;
};
struct RestoredObject;
struct RestoreAction
{
    unsigned int x, y, z;
    void SetPositionExtraData();
    void SetStartingPosition();
};
struct RestoredObject
{
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0a();
    virtual void slot0b();
    virtual void slot0c();
    virtual void slot0d();
    virtual void slot0e();
    virtual void slot0f();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1a();
    virtual void slot1b();
    virtual void slot1c();
    virtual void slot1d();
    virtual void slot1e();
    virtual void slot1f();
    virtual void slot20();
    virtual void slot21();
    virtual void Reset();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot2a();
    virtual void slot2b();
    virtual void slot2c();
    virtual void slot2d();
    virtual void slot2e();
    virtual void slot2f();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot3a();
    virtual void slot3b();
    virtual void slot3c();
    virtual void slot3d();
    virtual void slot3e();
    virtual void slot3f();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot4a();
    virtual void slot4b();
    virtual void slot4c();
    virtual void slot4d();
    virtual void slot4e();
    virtual void slot4f();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot5a();
    virtual void slot5b();
    virtual void slot5c();
    virtual void slot5d();
    virtual void slot5e();
    virtual void slot5f();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot6a();
    virtual void slot6b();
    virtual void slot6c();
    virtual void slot6d();
    virtual void slot6e();
    virtual void slot6f();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot7a();
    virtual void slot7b();
    virtual void slot7c();
    virtual RestoreVector* Position();
    RestoreVector* GetAngleOnReference_00430830();
    RestoreAction BSFile_GetDevice(RestoredObject*, RestoreVector);
};
struct RestoreForm;
struct RestoreRef
{
    bool FindForm(RestoreForm*);
    unsigned int GetTESForm();
};
struct RestoreLink
{
    RestoreRef* GetThreadSafeFile();
};
struct RestoreForm
{
    int GetSourceFileCount();
    RestoreLink* TESForm_GetFile(int);
    bool SeekToCellInWorld(RestoreRef*, int, int);
};
struct RestoredActor
{
    void SetPlacement(RestoreForm*, RestoreForm*, RestoreVector*, float);
};
struct RestoreLocation
{
    unsigned int id;
    float x, y;
    unsigned int unk0c, alternate;
};
extern char FNV_RTTI_TESForm, RTTI_TESObjectCELL, _FNV_RTTI_TESWorldSpace, _FNV_RTTI_TESObjectREFR, RTTI_Actor;
extern const char str_CELLSReferenceToBeLoadedDoesNotHaveA[], str_CELLSReferenceCouldNotBeLoadedInto[];
extern void* __cdecl FNV_DynamicCast_00ec43fb(void*, int, void*, void*, int);

extern bool __cdecl TESObjectCELL_FindReferenceInFile(RestoreRef*, unsigned int);
extern RestoredObject* __cdecl TESObjectREFR_CreateReference(unsigned char, int);
extern void __cdecl TESDataHandler_LoadForm(RestoredObject*, RestoreRef*);
extern int __cdecl FloatToInt(float);
extern void __cdecl Warning_005b5e40(const char*, ...);
struct ObjectRestorer
{
    RestoredObject* TESSaveLoadGame_CreateReferenceFromFile(unsigned int, RestoreLocation*);
};
// @fnv 0x00859f20
// src: XBOX_DEBUG_PDB 0x00859f20
// pdb: TESSaveLoadGame::CreateReferenceFromFile | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: aiFormID, apMovedData
// pdb locals: icount, icellX, plocation, pcell, icellY, ilocationID, pref, pworld, pactor, i, pfile, eformID
RestoredObject* ObjectRestorer::TESSaveLoadGame_CreateReferenceFromFile(unsigned int aiFormID, RestoreLocation* apMovedData)
{
    RestoredObject* object5 = 0;
    unsigned int parent = apMovedData->id;
    if (!parent)
        parent = apMovedData->alternate;
    void* form2 = TESForm_GetFormByNumericID(parent);
    RestoreForm* cellTmp = (RestoreForm*)FNV_DynamicCast_00ec43fb(form2, 0, &FNV_RTTI_TESForm, &RTTI_TESObjectCELL, 0);
    RestoreForm* world = (RestoreForm*)FNV_DynamicCast_00ec43fb(form2, 0, &FNV_RTTI_TESForm, &_FNV_RTTI_TESWorldSpace, 0);
    int x6 = 0, y4 = 0;
    int count9;
    int i;
    if (cellTmp)
    {
        count9 = cellTmp->GetSourceFileCount();
        for (i = 0; i < count9; ++i)
        {
            RestoreRef* reference = cellTmp->TESForm_GetFile(i)->GetThreadSafeFile();
            if (reference->FindForm(cellTmp) && TESObjectCELL_FindReferenceInFile(reference, aiFormID))
            {
                unsigned int type = reference->GetTESForm();
                object5 = TESObjectREFR_CreateReference((unsigned char)type, 1);
                TESDataHandler_LoadForm(object5, reference);
            }
        }
    }
    else if (world)
    {
        count9 = world->GetSourceFileCount();
        x6 = FloatToInt(apMovedData->x) >> 12;
        y4 = FloatToInt(apMovedData->y) >> 12;
        for (i = 0; i < count9; ++i)
        {
            RestoreRef* reference = world->TESForm_GetFile(i)->GetThreadSafeFile();
            if (world->SeekToCellInWorld(reference, x6, y4) && TESObjectCELL_FindReferenceInFile(reference, aiFormID))
            {
                unsigned int type = reference->GetTESForm();
                object5 = TESObjectREFR_CreateReference((unsigned char)type, 1);
                TESDataHandler_LoadForm(object5, reference);
            }
        }
    }
    else
    {
        Warning_005b5e40(str_CELLSReferenceToBeLoadedDoesNotHaveA);
    }
    if (!object5)
    {
        Warning_005b5e40(str_CELLSReferenceCouldNotBeLoadedInto, aiFormID, parent, x6, y4);
        return 0;
    }
    object5->Reset();
    RestoredActor* actor = (RestoredActor*)FNV_DynamicCast_00ec43fb(object5, 0, &_FNV_RTTI_TESObjectREFR, &RTTI_Actor, 0);
    if (actor)
        actor->SetPlacement(world, cellTmp, object5->Position(), object5->GetAngleOnReference_00430830()->z);
    else
    {
        object5->BSFile_GetDevice(object5, *object5->Position()).SetPositionExtraData();
        object5->BSFile_GetDevice(object5, *object5->GetAngleOnReference_00430830()).SetStartingPosition();
    }
    return object5;
}

void* memset(void* dst, int val, unsigned int size);

struct FileTimeStamp
{
    unsigned int low;
    unsigned int high;
};

// Win32 WIN32_FIND_DATAA layout
struct FileFindData
{
    unsigned int dwFileAttributes;
    FileTimeStamp ftCreationTime;
    FileTimeStamp ftLastAccessTime;
    FileTimeStamp ftLastWriteTime;
    unsigned int nFileSizeHigh;
    unsigned int nFileSizeLow;
    unsigned int dwReserved0;
    unsigned int dwReserved1;
    char cFileName[260];
    char cAlternateFileName[14];
};


struct TimedFile
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual const char* GetPath();
    FileTimeStamp* GetCachedTime(FileTimeStamp* out);
    void SetCachedTime(FileTimeStamp time);
    unsigned char HasCachedTime();
};

// Compares the cached last-write timestamps of two files, querying the filesystem when uncached, and returns -1, 1 or 0.
// @fnv 0x0085fc90
// pdb: TESSaveLoadGame::SaveGameCompare | TESSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: apCompare1, apCompare2
// pdb locals: time2, time1
int CompareFileWriteTimes(TimedFile* apFirstFile, TimedFile* apSecondFile)
{
    FileTimeStamp firstTime9;
    memset(&firstTime9, 0, sizeof(firstTime9));
    FileTimeStamp secondTime;
    memset(&secondTime, 0, sizeof(secondTime));
    FileFindData kFindData;
    void* findHandle;

    if (apFirstFile->HasCachedTime())
    {
        FileTimeStamp tmp1;
        firstTime9 = *apFirstFile->GetCachedTime(&tmp1);
    }
    else
    {
        findHandle = FindFirstFileA(apFirstFile->GetPath(), reinterpret_cast<WIN32_FIND_DATAA*>(&kFindData));
        if (findHandle != (void*)-1)
            firstTime9 = kFindData.ftLastWriteTime;
        FindClose(findHandle);
        apFirstFile->SetCachedTime(firstTime9);
    }

    if (apSecondFile->HasCachedTime())
    {
        FileTimeStamp tmp4;
        secondTime = *apSecondFile->GetCachedTime(&tmp4);
    }
    else
    {
        findHandle = FindFirstFileA(apSecondFile->GetPath(), reinterpret_cast<WIN32_FIND_DATAA*>(&kFindData));
        if (findHandle != (void*)-1)
            secondTime = kFindData.ftLastWriteTime;
        FindClose(findHandle);
        apSecondFile->SetCachedTime(secondTime);
    }

    if (firstTime9.high > secondTime.high)
        return -1;
    else if (firstTime9.high < secondTime.high)
        return 1;
    return firstTime9.low > secondTime.low ? -1 : firstTime9.low < secondTime.low;
}

struct BGSSaveLoadFileEntry_base
{
    void UpdateFileWriteTime();
};

struct ConstructSaveLoadFileEntry_Class : BGSSaveLoadFileEntry_base
{
    ConstructSaveLoadFileEntry_Class(const char* name, int flag);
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
};

struct AddFileToList_Class
{
    BSSimpleList<BGSSaveLoadFileEntry_base*>* unk00;
    int unk04;
    void AddFileToList(const char* path, int flag, int unused);
};

// The game runtime binding is separate from the Windows SDK CRT declaration.
namespace GameCRT
{
int __cdecl strcpy_s(char* dst, unsigned int size, const char* src);
}
int __cdecl _stricmp(const char* a, const char* b);

// @fnv 0x00851680
// pdb: BGSSaveLoadFileEntry::GetScreenshot | BGSSaveLoadFile.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSSaveLoadManager::AddSaveGame
// pdb locals: ptexture, pfile
void AddFileToList_Class::AddFileToList(const char* path, int flag, int unused)
{
    char buf[260];
    GameCRT::strcpy_s(buf, 260, path);
    unsigned int n = (unsigned int)BSStringLength(buf);
    if (n > 4)
    {
        if (_stricmp(buf + n - 4, ".fos") == 0)
        {
            buf[n - 4] = 0;
        }
    }
    BGSSaveLoadFileEntry_base* item5 = new ConstructSaveLoadFileEntry_Class(buf, flag);
    item5->UpdateFileWriteTime();
    unk00->AddHead(item5);
    unk04++;
}

struct DestroySavedFormDataMap_Base
{
    virtual ~DestroySavedFormDataMap_Base();
};

struct DestroySavedFormDataMap_Class : DestroySavedFormDataMap_Base
{
    virtual ~DestroySavedFormDataMap_Class();
};

// Destructor that clears all entries from the underlying NiTPointerMap before destruction.
// @fnv 0x00854d50
// src: GUESS 0x00854d50 (confidence: medium)
// pdb: NiTMap<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *>::~NiTMap<enum ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> | BGSSaveLoadStructs.obj | debug, call graph (shared callers), low
DestroySavedFormDataMap_Class::~DestroySavedFormDataMap_Class()
{
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
}

struct LoadFormHeader_LoadFormHeader_Class
{
    void* LoadFormHeader_LoadFormHeader(unsigned short*, unsigned int, unsigned int);
};
// Stores b and c into the object and copies bytes from a into offsets 4, 9 and 10, returning this.
// @fnv 0x00858aa0
// src: XBOX_PDB 0x00858aa0
void* LoadFormHeader_LoadFormHeader_Class::LoadFormHeader_LoadFormHeader(unsigned short* a, unsigned int b, unsigned int c)
{
    *(unsigned int*)this = b;
    *(unsigned int*)((char*)this + 5) = c;
    *(unsigned char*)((char*)this + 4) = ((unsigned char*)a)[2];
    *(unsigned char*)((char*)this + 9) = ((unsigned char*)a)[3];
    *(unsigned short*)((char*)this + 10) = *(unsigned short*)a;
    return this;
}

// @fnv 0x0085f2e0
// src: XBOX_DEBUG_PDB 0x0085f2e0
// pdb: TESSaveLoadGame::LoadAttachedAnimations | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb locals: it, pbuffer, iformID, pref
void TESSaveLoadGame::LoadAttachedAnimations()
{
    void* pIterator = reinterpret_cast<FnvMap*>(m_pAttachedAnimationMap)->GetFirstPos_004b9ba0();
    while (pIterator)
    {
        unsigned int uiID;
        void* pData_zbax;
        reinterpret_cast<FnvMap*>(m_pAttachedAnimationMap)->AddSwappedImpactData(pIterator, uiID, pData_zbax);
        TESObjectREFR* pRef_zaxvzc = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(uiID));
        if (pRef_zaxvzc)
        {
            if (!((FnvRefMethod*)pRef_zaxvzc)->TESObjectREFR_Get3D())
            {
                if (reinterpret_cast<FnvQueue*>(m_pNewChanges))
                    reinterpret_cast<FnvQueue*>(m_pNewChanges)->ChangesMap_AddChange(pRef_zaxvzc, 0);
                else
                    reinterpret_cast<FnvQueue*>(m_pChanges)->ChangesMap_AddChange(pRef_zaxvzc, 0);
                reinterpret_cast<FnvMap*>(m_pAttachedAnimationMap)->RemoveKey(uiID);
                continue;
            }
            LoadAttachedAnimationForReference(pRef_zaxvzc, pData_zbax);
        }
        TESFile_FreeDecompressedBuffer(pData_zbax);
        reinterpret_cast<FnvMap*>(m_pAttachedAnimationMap)->RemoveKey(uiID);
    }
}

struct Key64
{
    int lo;
    int hi;
};

struct MapItem
{
    MapItem* m_pNext;
    int m_04;
    Key64 m_key;
    int m_val;
};

class Map64
{
  public:
    virtual void Slot0();
    virtual unsigned int KeyToHashIndex(Key64 key);
    virtual bool IsKeysEqual(Key64 a, Key64 b);
    int m_04;
    MapItem** m_ppHashTable;
    bool FindValueByKey(Key64 key, int* val);
};

// Looks up key in the hash table and writes the matching item's m_val into *val, returning true when found.
// @fnv 0x0084b8b0
// src: GUESS 0x0084b8b0 (confidence: high)
bool Map64::FindValueByKey(Key64 key, int* val)
{
    unsigned int idx = KeyToHashIndex(key);
    MapItem* item = m_ppHashTable[idx];
    while (item)
    {
        if (IsKeysEqual(key, item->m_key))
        {
            *val = item->m_val;
            return true;
        }
        item = item->m_pNext;
    }
    return false;
}


namespace CreatedReferenceData {

enum
{
    kChange_Move = 0,
    kChange_Position = 6,
    kChange_Cell = 0,
    kChange_Persistent = 0
};

struct CellView
{
    bool GetSeenData();
    void TESObjectCELL_RemoveReference(TESObjectREFR* pkRef);
};

struct WorldView
{
    TESObjectCELL* GetCellFromCellCoord(int iX, int iY);
};

class RefView
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void Update3D(int iArg0, int iArg1);
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void SetParentCell(TESObjectCELL* pkCell);

    void TESObjectREFR_SetAngleOnReference(NiPoint3 kAngle);
    void TESObjectREFR_SetLocationOnReference(const NiPoint3& kPos);
    TESObjectCELL* GetParentCell_008d6f30_2();
    bool GetRefPersists_005653d0();
};

struct MoveRecord
{
    int m_iType;
    unsigned int m_uiBaseID;
    unsigned int m_uiCellID;
    NiPoint3 m_kPos;
    NiPoint3 m_kAngle;

    MoveRecord();
};

struct PositionRecord
{
    unsigned int m_uiCellID;
    NiPoint3 m_kPos;
    NiPoint3 m_kAngle;

    PositionRecord();
};

struct FullPositionRecord
{
    unsigned int m_uiID;
    int unk04;
    int unk08;
    int unk0c;
    PositionRecord m_kPathOffset;

    FullPositionRecord();
};


struct DataHandler
{
    void PlaceObjectReference(TESBoundObject* pkBase, NiPoint3* pkPos, NiPoint3* pkAngle, TESObjectCELL* pkCell,
                              TESWorldSpace* pkWorld, TESObjectREFR* pkRef, int iArg0, int iArg1);
};

// g_modelLoader_011c3b3c is a pointer global, not the ProcessLists singleton object at 0x011e0e80; only its 0x00445570 call is known
struct ModelLoader_RefQueueView
{
    void ModelLoader_CancelReference(TESObjectREFR* apRef);
};

extern TESSaveLoadGame* g_TESSaveLoadGame_011de45c_2;
extern DataHandler* g_dataHandler_011c3f2c_2;
extern ModelLoader_RefQueueView* g_modelLoader_011c3b3c;
extern TESObjectREFR* g_thePlayer_011dea3c_2;

int FloatToInt(float fValue);
void TESObjectREFR_MoveRefToNewSpace(TESObjectREFR* pkRef, TESObjectCELL* apInterior, TESWorldSpace* apWorld);
void Warning_005b5e40(const char* pcFormat, ...);

struct RefLoader
{
    void Init_Class_00857bd0(unsigned int uiState);
    unsigned int GetNumericIDFromArray_Class(unsigned int aiFormIDIndex);
    void TESSaveLoadGame_SafetyCheckReferencePositionAndAngle(TESObjectREFR* apRef);
    void TESSaveLoadGame_LoadInitialData(TESForm* apForm, unsigned int aiFlags);
};

// Applies a saved change record to a form, handling move, position, and cell updates via the save game stream and data handler.
// @fnv 0x0085ac30
// src: XBOX_DEBUG_PDB 0x0085ac30
// pdb: TESSaveLoadGame::LoadInitialData | TESSaveLoadGame.obj | debug, unique string literal, high
// pdb params: apForm, aiFlags
// pdb locals: pref, pcell, plocation, pworld, createdData, pbound, icellX, icellY, refData, movedData
void RefLoader::TESSaveLoadGame_LoadInitialData(TESForm* apForm, unsigned int aiFlags)
{
    TESObjectREFR* pkRef = dynamic_cast<TESObjectREFR*>(apForm);
    if (!pkRef)
    {
        TESObjectCELL* pkCellForm = dynamic_cast<TESObjectCELL*>(apForm);
        if (pkCellForm)
        {
            if (g_TESSaveLoadGame_011de45c_2->Version() >= 0x5b)
            {
                if (aiFlags & kChange_Move)
                    Init_Class_00857bd0(4);
                else if (aiFlags & kChange_Cell)
                    Init_Class_00857bd0(6);
            }
            if (g_TESSaveLoadGame_011de45c_2->Version() < 0x5b)
            {
                if ((aiFlags & kChange_Move) && (aiFlags & kChange_Cell))
                    Init_Class_00857bd0(0xc);
                else
                    Init_Class_00857bd0(2);
            }
        }
    }
    else if (aiFlags & kChange_Move)
    {
        MoveRecord kMoveData;
        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&kMoveData, 0x24);
        kMoveData.m_uiBaseID = GetNumericIDFromArray_Class(kMoveData.m_uiBaseID);
        kMoveData.m_uiCellID = GetNumericIDFromArray_Class(kMoveData.m_uiCellID);
        TESForm* pkLocation = TESForm_GetFormByNumericID(kMoveData.m_uiCellID);
        TESObjectCELL* pkCell = dynamic_cast<TESObjectCELL*>(pkLocation);
        TESWorldSpace* pkWorld = dynamic_cast<TESWorldSpace*>(pkLocation);
        if (kMoveData.m_iType != 2)
        {
            TESBoundObject* pkBase = dynamic_cast<TESBoundObject*>(TESForm_GetFormByNumericID(kMoveData.m_uiBaseID));
            g_dataHandler_011c3f2c_2->PlaceObjectReference(pkBase, &kMoveData.m_kPos, &kMoveData.m_kAngle, pkCell, pkWorld, pkRef,
                                               0, 0);
            TESSaveLoadGame_SafetyCheckReferencePositionAndAngle(pkRef);
        }
        else
        {
            if (pkWorld)
            {
                int iX = FloatToInt(kMoveData.m_kPos.x) >> 12;
                int iY = FloatToInt(kMoveData.m_kPos.y) >> 12;
                pkCell = ((WorldView*)pkWorld)->GetCellFromCellCoord(iX, iY);
            }
            if (pkCell)
                ((RefView*)pkRef)->SetParentCell(pkCell);
            ((RefView*)pkRef)->TESObjectREFR_SetLocationOnReference(kMoveData.m_kPos);
            ((RefView*)pkRef)->TESObjectREFR_SetAngleOnReference(kMoveData.m_kAngle);
            TESSaveLoadGame_SafetyCheckReferencePositionAndAngle(pkRef);
        }
    }
    else if (aiFlags & kChange_Position)
    {
        PositionRecord kPosition;
        if (aiFlags & kChange_Persistent)
        {
            FullPositionRecord kFull;
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&kFull, 0x2c);
            kFull.m_uiID = GetNumericIDFromArray_Class(kFull.m_uiID);
            kFull.m_kPathOffset.m_uiCellID = GetNumericIDFromArray_Class(kFull.m_kPathOffset.m_uiCellID);
            kPosition = kFull.m_kPathOffset;
        }
        else
        {
            g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&kPosition, 0x1c);
            kPosition.m_uiCellID = GetNumericIDFromArray_Class(kPosition.m_uiCellID);
        }
        ((RefView*)pkRef)->TESObjectREFR_SetAngleOnReference(kPosition.m_kAngle);
        if (pkRef != g_thePlayer_011dea3c_2)
        {
            ((RefView*)pkRef)->TESObjectREFR_SetLocationOnReference(kPosition.m_kPos);
            TESSaveLoadGame_SafetyCheckReferencePositionAndAngle(pkRef);
            TESForm* pkLocation = TESForm_GetFormByNumericID(kPosition.m_uiCellID);
            TESObjectCELL* pkCell2 = dynamic_cast<TESObjectCELL*>(pkLocation);
            TESWorldSpace* pkWorld2 = dynamic_cast<TESWorldSpace*>(pkLocation);
            if (pkCell2)
            {
                if (pkCell2 != ((RefView*)pkRef)->GetParentCell_008d6f30_2())
                    CreatedReferenceData::TESObjectREFR_MoveRefToNewSpace(pkRef, pkCell2, 0);
            }
            else if (pkWorld2)
            {
                int iCellX2 = FloatToInt(kPosition.m_kPos.x) >> 12;
                int iCellY2 = FloatToInt(kPosition.m_kPos.y) >> 12;
                pkCell2 = ((WorldView*)pkWorld2)->GetCellFromCellCoord(iCellX2, iCellY2);
                if ((((RefView*)pkRef)->GetParentCell_008d6f30_2() &&
                     ((CellView*)((RefView*)pkRef)->GetParentCell_008d6f30_2())->GetSeenData()) ||
                    ((RefView*)pkRef)->GetParentCell_008d6f30_2() != pkCell2)
                    CreatedReferenceData::TESObjectREFR_MoveRefToNewSpace(pkRef, 0, pkWorld2);
                else if (!pkCell2 && !((RefView*)pkRef)->GetRefPersists_005653d0())
                    Warning_005b5e40("SAVELOAD: Trying to load non-persistent ref into non-existent cell.");
            }
            else
            {
                if (!((RefView*)pkRef)->GetRefPersists_005653d0())
                {
                    Warning_005b5e40("SAVELOAD: Trying to put non-persistent reference in non-existent cell.");
                }
                else
                {
                    if (((RefView*)pkRef)->GetParentCell_008d6f30_2())
                        ((CellView*)((RefView*)pkRef)->GetParentCell_008d6f30_2())->TESObjectCELL_RemoveReference(pkRef);
                    ((RefView*)pkRef)->SetParentCell(0);
                    g_modelLoader_011c3b3c->ModelLoader_CancelReference(pkRef);
                    ((RefView*)pkRef)->Update3D(0, 1);
                }
            }
        }
    }
    else if (aiFlags & kChange_Move)
    {
        Init_Class_00857bd0(4);
    }
}

}

struct ConstructSaveLoadManager_SubObj
{
    void Init();
};

struct ConstructSaveLoadManager_Class_0084fda0
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned char m_0c;
    unsigned char m_0d;
    unsigned char m_0e;
    unsigned char m_0f;
    unsigned char m_10;
    unsigned char m_11;
    unsigned int m_14;
    int m_18;
    unsigned char m_1c;
    unsigned int m_20;
    unsigned char m_24;
    unsigned char m_25;
    unsigned char m_26;
    unsigned int m_28;
    unsigned int m_2c;
    ConstructSaveLoadManager_SubObj m_30;
    ConstructSaveLoadManager_Class_0084fda0* __thiscall ConstructSaveLoadManager();
};

// Zeroes all members of ConstructSaveLoadManager_Class_0084fda0, sets m_18 to -1 and m_24 to 1, calls m_30.Init(), and returns this.
// @fnv 0x0084fda0
// src: GUESS 0x0084fda0 (confidence: medium)
ConstructSaveLoadManager_Class_0084fda0* ConstructSaveLoadManager_Class_0084fda0::ConstructSaveLoadManager()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_0d = 0;
    m_0e = 0;
    m_0f = 0;
    m_10 = 0;
    m_11 = 0;
    m_14 = 0;
    m_18 = -1;
    m_1c = 0;
    m_20 = 0;
    m_24 = 1;
    m_25 = 0;
    m_26 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30.Init();
    return this;
}

namespace fnv_UpdateHasSaves {
class B8527D0FileSystem
{
  public:
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void vfunc02();
    virtual unsigned int CountFiles(const char* pcPattern, int iA, int iB);
};

struct B8527D0Settings
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    unsigned char m_ucHasSaves;
};

extern B8527D0Settings* g_pkB8527D0Settings;

// Queries the file system for files matching "-SAVE-" and stores whether any exist in g_pkB8527D0Settings->m_ucHasSaves.
// @fnv 0x008527d0
// pdb: BGSSaveLoadManager::SysUtilDeleteCompleteCallback | BGSSaveLoadManager.obj | retail, object-file run extension, low
// pdb params: aeResult
void UpdateHasSaves()
{
    B8527D0FileSystem* pkFileSystem = static_cast<B8527D0FileSystem*>(BSSaveDataSystemUtility_GetSingleton());
    g_pkB8527D0Settings->m_ucHasSaves = pkFileSystem->CountFiles("-SAVE-", 0, 0) > 0;
}
}  // namespace fnv_UpdateHasSaves

struct NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_base
{
    virtual void v00();
    ~NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_base();
};

class NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024 : public NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024_base
{
  public:
    void Body();

    virtual ~NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024();
};

// Calls Body() and then invokes the base class destructor.
// @fnv 0x008531b0
// src: XBOX_DEBUG_PDB 0x008531b0
// pdb: NiTMap<unsigned int,BSSimpleArray<unsigned int,1024> *>::~NiTMap<unsigned int,BSSimpleArray<unsigned int,1024> *> | BGSSaveLoadReferencesMap.obj | debug, call graph, medium
NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024::~NiTMap_unsigned_int_BSSimpleArray_unsigned_int_1024()
{
    Body();
}

class C8532E0MapBase
{
  public:
    virtual ~C8532E0MapBase();

    void RemoveAll();

    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};

class NiTPointerMap_unsigned_int_unsigned_int : public C8532E0MapBase
{
  public:
    virtual ~NiTPointerMap_unsigned_int_unsigned_int();
};

// Destructor: calls RemoveAll.
// @fnv 0x008532e0
// src: XBOX_DEBUG_PDB 0x008532e0
// pdb: NiTPointerMap<unsigned int,unsigned int>::~NiTPointerMap<unsigned int,unsigned int> | BGSSaveLoadReferencesMap.obj | debug, call graph, medium
NiTPointerMap_unsigned_int_unsigned_int::~NiTPointerMap_unsigned_int_unsigned_int()
{
    RemoveAll();
}

extern int _NiTMapBase_V_NiTPointerAllocator_I_vtable;
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap_Class : NiTPointerMap<int, int>
{
    void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap_dtor();
};
// Sets the vtable pointer to _NiTMapBase_V_NiTPointerAllocator_I_vtable, clears the map with RemoveAll, and frees the internal pointer at offset 8.
// @fnv 0x00853440
// src: XBOX_DEBUG_PDB 0x00853440
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BGSCellNumericIDArrayMap *>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BGSCellNumericIDArrayMap *> | BGSSaveLoadReferencesMap.obj | debug, call graph (shared callers), high
void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap_Class::NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSCellNumericIDArrayMap_dtor()
{
    *(int*)this = (int)&_NiTMapBase_V_NiTPointerAllocator_I_vtable;
    RemoveAll();
    NiFree(*(void**)((char*)this + 8));
}

struct GetSaveGameDisplayData_Class_0085fed0
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual char* GetName();
};


struct GetSaveGameDisplayData_Class
{
    bool ParseSaveName(GetSaveGameDisplayData_Class_0085fed0* object, int value, char const* suffix, unsigned int flag);
    void TESSaveLoadGame_GetSaveGameDataOLD(GetSaveGameDisplayData_Class_0085fed0* apFile, int apSaveGameNumber, int apPlayerName, char const* apLevel, int apLocationName,
                          int apDay, int apFileDate, unsigned int apTotalPlayingTime, int apScreenShotHeight, int abSkipPrep);
    void TESSaveLoadGame_GetSaveGameDisplayData(GetSaveGameDisplayData_Class_0085fed0* apFile, int apSaveGameNumber, char* apFileName, char const* apLevel, unsigned int apTotalPlayingTime);
};

char* __cdecl strrchr_0040ab30(char*, int);
char* __cdecl AudStrStr(char const*, char const*);
unsigned int __cdecl _BSStringLength(char const*);
int __cdecl __strnicmp(char const*, char const*, unsigned int);

extern char const $SG3295[];
extern char const _g_quicksaveName[];
extern char const str_Autosave[];
extern char const str_Save[];
extern char const kFileNameSuffix[];
extern const StartMenu sMenuDisplayQuicksaveName;
extern const StartMenu sMenuDisplayAutosaveName;

// After ParseSaveName and ReadSaveMetadata, fills buffer with a menu title plus suffix for two special save names, else the file name with its last 4 chars cut.
// @fnv 0x0085fed0
// src: XBOX_DEBUG_PDB 0x0085fed0
// pdb: TESSaveLoadGame::GetSaveGameDisplayData | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apFile, apSaveGameNumber, apFileName, apLevel, apTotalPlayingTime
void GetSaveGameDisplayData_Class::TESSaveLoadGame_GetSaveGameDisplayData(GetSaveGameDisplayData_Class_0085fed0* apFile, int apSaveGameNumber, char* apFileName, char const* apLevel,
                                      unsigned int apTotalPlayingTime)
{
    if (apFileName)
        TaskQueueInterface::CopyStringToBuffer(apFileName, 0xff, $SG3295);

    if (ParseSaveName(apFile, apSaveGameNumber, apLevel, apTotalPlayingTime))
        return;

    TESSaveLoadGame_GetSaveGameDataOLD(apFile, apSaveGameNumber, 0, apLevel, 0, 0, 0, apTotalPlayingTime, 0, 0);

    if (apFileName)
    {
        if (AudStrStr(apFile->GetName(), _g_quicksaveName))
        {
            TaskQueueInterface::CopyStringToBuffer(apFileName, 0xff, sMenuDisplayQuicksaveName.GetMenuTitle());
            strcat_s(apFileName, 0xff, kFileNameSuffix);
            strcat_s(apFileName, 0xff, apLevel);
        }
        else if (AudStrStr(apFile->GetName(), str_Autosave))
        {
            TaskQueueInterface::CopyStringToBuffer(apFileName, 0xff, sMenuDisplayAutosaveName.GetMenuTitle());
            strcat_s(apFileName, 0xff, kFileNameSuffix);
            strcat_s(apFileName, 0xff, apLevel);
        }
        else
        {
            bool isSave = false;
            char* name = strrchr_0040ab30(apFile->GetName(), 0x5c) + 1;

            if (__strnicmp(name, str_Save, 5))
                isSave = true;

            if (isSave)
            {
                TaskQueueInterface::CopyStringToBuffer(apFileName, 0xff, name);
                unsigned int length = _BSStringLength(apFileName);

                if (length > 4)
                    apFileName[length - 4] = 0;

                if (length > 0x12)
                    apFileName[0x12] = 0;
            }
        }
    }
}

namespace fnv_SaveGameManager_Shutdown {
struct DestroyAndFree_Class
{
    int unk00;
    int DestroyAndFree(int flag);
};

struct SaveGameManager_Shutdown_Class
{
    int unk00;
    DestroyAndFree_Class* m_04;
};

extern SaveGameManager_Shutdown_Class* travelSave_011de134;

// Calls DestroyAndFree(1) on the global travelSave_011de134 object if it is not null, then nulls the global pointer.
// @fnv 0x0084fd30
// src: COMMUNITY 0x0084fd30
// pdb: BGSSaveLoadManager::Destroy | BGSSaveLoadManager.obj | debug, call graph, low
void SaveGameManager_Shutdown()
{
    SaveGameManager_Shutdown_Class* tmp = travelSave_011de134;
    SaveGameManager_Shutdown_Class* obj2 = tmp;
    int result;
    if (obj2 != 0)
    {
        result = reinterpret_cast<DestroyAndFree_Class*>(obj2)->DestroyAndFree(1);
    }
    else
    {
        result = 0;
    }
    travelSave_011de134 = 0;
}
}  // namespace fnv_SaveGameManager_Shutdown

// Members the file's BaseProcess/HighProcess do not declare yet: vtable slot 163 (int) and HighProcess_LoadCharController.
class CharControllerProcess : public HighProcess
{
public:
    void HighProcess_LoadCharController(MobileObject*);
};
// Members the file's MobileObject does not declare yet: vtable slot 76 (name), IsDeleted_00440d80_2, GetDisabled_00440da0_2.

// Iterates the character-controller buffer map and loads each MobileObject through its HighProcess.
// @fnv 0x0085f450
// src: XBOX_DEBUG_PDB 0x0085f450
// pdb: TESSaveLoadGame::LoadCharControllers | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb locals: it, pbuffer, iformID, pmob, phighProcess, header, ptempBuffer
void TESSaveLoadGame::LoadCharControllers()
{
    void* pos = reinterpret_cast<FnvMap*>(m_pCharControllerMap)->GetFirstPos_004b9ba0();
    while (pos)
    {
        unsigned int data;
        void* object;
        reinterpret_cast<FnvMap*>(m_pCharControllerMap)->AddSwappedImpactData(pos, data, object);
        MobileObject* id = dynamic_cast<MobileObject*>(TESForm_GetFormByNumericID(data));
        if (id)
        {
            HighProcess* process = dynamic_cast<HighProcess*>(id->BSShaderNoLightingProperty_GetBaseTexture());
            if (process)
            {
                int saved = (int)m_pBuffer;
                m_pBuffer = (char*)object;
                int mode;
                ((TESSaveLoadGame*)g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_LoadGameDataOLD(&mode, 2);
                if (static_cast<BaseProcess*>(process)->GetPhysicsCharacterController())
                    ((CharControllerProcess*)process)->HighProcess_LoadCharController(id);
                else if (!id->IsDeleted_00440d80_2() || !id->GetDisabled_00440da0_2())
                {
                    Warning_005b5e40(
                        "SAVELOAD: (LoadCharControllers()) Mob %s %08X does not have a character controller to load.",
                        static_cast<const TESForm*>(id)->GetName(), ((GetFormID_Class_0084e3a0*)id)->GetFormID_0084e3a0_2());
                }
                m_pBuffer = (char*)saved;
            }
        }
        Deallocate(object);
        reinterpret_cast<FnvMap*>(m_pCharControllerMap)->RemoveKey(data);
    }
}

struct VObj
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void Enter(int a, int b);
    virtual void Leave(int a, int b);
    virtual void w1c();
    virtual void w1d();
    virtual void w1e();
    virtual void w1f();
    virtual void w20();
    virtual void w21();
    virtual void w22();
    virtual void w23();
    virtual void w24();
    virtual void w25();
    virtual void w26();
    virtual void w27();
    virtual void w28();
    virtual void w29();
    virtual void w2a();
    virtual void w2b();
    virtual void w2c();
    virtual void w2d();
    virtual void w2e();
    virtual void w2f();
    virtual void w30();
    virtual void w31();
    virtual void w32();
    virtual void w33();
    virtual void w34();
    virtual void w35();
    virtual void w36();
    virtual void w37();
    virtual void w38();
    virtual void w39();
    virtual void w3a();
    virtual void w3b();
    virtual void w3c();
    virtual void w3d();
    virtual void w3e();
    virtual void w3f();
    virtual void w40();
    virtual void w41();
    virtual void w42();
    virtual void w43();
    virtual void w44();
    virtual void w45();
    virtual void w46();
    virtual void w47();
    virtual void w48();
    virtual void w49();
    virtual void w4a();
    virtual void w4b();
    virtual void w4c();
    virtual void w4d();
    virtual void w4e();
    virtual void w4f();
    virtual void w50();
    virtual void w51();
    virtual void w52();
    virtual void w53();
    virtual void w54();
    virtual void w55();
    virtual void w56();
    virtual void w57();
    virtual void w58();
    virtual void w59();
    virtual void w5a();
    virtual void w5b();
    virtual void w5c();
    virtual void w5d();
    virtual void w5e();
    virtual void w5f();
    virtual void w60();
    virtual void w61();
    virtual void w62();
    virtual void w63();
    virtual void w64();
    virtual void w65();
    virtual void w66();
    virtual void w67();
    virtual void w68();
    virtual void w69();
    virtual void w6a();
    virtual void w6b();
    virtual void w6c();
    virtual void w6d();
    virtual void w6e();
    virtual void w6f();
    virtual void w70();
    virtual void w71();
    virtual void w72();
    virtual void w73();
    virtual void w74();
    virtual void w75();
    virtual void w76();
    virtual void w77();
    virtual void w78();
    virtual void w79();
    virtual void w7a();
    virtual void w7b();
    virtual void w7c();
    virtual NiPoint3* GetPos();
    int PlayerCharacter_Get3D(int);
};

struct CellX
{
    void TESObjectCELL_GetCOCPlacementInfo(NiPoint3*, NiPoint3*);
};
struct Entry
{
    TESForm* form;
    int a;
    int b;
    unsigned char flag;
};
struct EntryListNode
{
    virtual ~EntryListNode();
    unsigned int GetFormID_0084e3a0_2();
    Entry** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int);
    void ClearItems();
};
struct ActorList
{
    Actor* item;
    ActorList* next;
    void BSSimpleList_VATS_COMMAND_View();
    void DestroySimpleList_Class();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
    void AddHead_005ae3d0(Actor**);
    bool IsEmpty_Class_008256d0();
    Actor** GetItem_Class_006815c0();
    ActorList* BSstrcat_00726070();
};
struct Mgr98
{
    void IOManager_ForceHighestPriority();
    void IOManager_LoadAllQueuedPriorities();
};
struct Node3d
{
    void bhkWorld_StartBatchingAdds();
    void bhkWorld_StopBatchingAdds(int);
};
struct Sub10
{
    Node3d* TESObjectCELL_GetbhkWorld();
};
struct Mgr10
{
    Sub10* GetPrevPath_005f36f0();
    void TES_QueueReferencesForAttachedCells();
};
struct Mgr3c
{
    void ModelLoader_QueueReference(Actor*, int, int);
};
struct Owner
{
    void ChangesMap_AddChange(Actor*, int);
};
extern Mgr98* reloadAudio_01202d98;
extern Mgr10* g_TES_011dea10;
extern Mgr3c* g_modelLoader_011c3b3c;
extern NiPoint3 ZERO_011f426c;
extern NiPoint3 xg_11a9478_011a9478;
void TESObjectREFR_MoveRefToNewSpace(Actor*, TESObjectCELL*, int);
Node3d* TESObjectCELL_ExteriorWorld();
void TallGrassShaderProperty_SetUseBackgroundLoading(int);
void TESTerrainLODManager_UpdateGrass(NiPoint3, NiPoint3, float);
void __cdecl operator delete(void*);

struct ActorList2
{
    ActorList list;
    ActorList2()
    {
        list.BSSimpleList_VATS_COMMAND_View();
    }
    ~ActorList2()
    {
        list.DestroySimpleList_Class();
    }
};

// Initial-form reconstruction overloads not yet declared by the shared class. No additional layout.
struct SaveGameInitForms : public TESSaveLoadGame
{
    bool GetCanBeAllRaces();
    void Revert_004534f0(int);
    void TESSaveLoadGame_SetCurrentVersion(unsigned char);
    void CopyByteToOffset80();
    void TESSaveLoadGame_InitForms(EntryListNode* apInitArray, Entry* apPlayerFlags, bool abForceLoadModels);
};

// Calls Enter on ctx and each listed form, repositions the owned actors, optionally resets scene nodes and camera, then calls Leave and frees the list.
// @fnv 0x00858af0
// src: XBOX_DEBUG_PDB 0x00858af0
// pdb: TESSaveLoadGame::InitForms | TESSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apInitArray, apPlayerFlags, abForceLoadModels
// pdb locals: ActorsWithNoCellOrWorldspace, bloadingSaveGame, isize, i, ptemp, pactor, plist, pcell, isafeCellID, pos, rot, kPlayerPos, pinteriorWorld
void SaveGameInitForms::TESSaveLoadGame_InitForms(EntryListNode* apInitArray, Entry* apPlayerFlags, bool abForceLoadModels)
{
    if (!GetCanBeAllRaces())
        return;
    Revert_004534f0(1);
    if (abForceLoadModels)
        reloadAudio_01202d98->IOManager_ForceHighestPriority();
    bool own = true;
    if (!apInitArray)
    {
        apInitArray = reinterpret_cast<EntryListNode*>(m_pInitArray);
        own = false;
    }
    if (apPlayerFlags)
        ((VObj*)g_thePlayer_011dea3c_2)->Enter(apPlayerFlags->a, apPlayerFlags->b);
    ActorList2 actors;
    if (apInitArray)
    {
        unsigned int n = apInitArray->GetFormID_0084e3a0_2();
        for (unsigned int i = 0; i < n; i++)
        {
            Entry* e = *apInitArray->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i);
            if (e && e->form != (TESForm*)g_thePlayer_011dea3c_2)
            {
                TESSaveLoadGame_SetCurrentVersion(e->flag);
                ((VObj*)e->form)->Enter(e->a, e->b);
                if (own)
                {
                    Actor* a = dynamic_cast<Actor*>(e->form);
                    if (a && !a->GetParentCell_008d6f30_2() && !a->TESObjectREFR_GetWorldSpace())
                        actors.list.AddHead_005ae3d0(&a);
                }
                CopyByteToOffset80();
            }
        }
    }
    if (own)
    {
        ActorList* it = &actors.list;
        while (it && !it->IsEmpty_Class_008256d0())
        {
            Actor* a = *it->GetItem_Class_006815c0();
            a->Actor_InitPackageLocations(0);
            reinterpret_cast<Owner*>(m_pChanges)->ChangesMap_AddChange(a, 2);
            if (!a->GetParentCell_008d6f30_2() && !a->TESObjectREFR_GetWorldSpace())
            {
                unsigned int id = 0;
                TESObjectCELL* cell = dynamic_cast<TESObjectCELL*>(TESForm_GetFormByNumericID(id));
                if (cell)
                {
                    NiPoint3 pos = ZERO_011f426c;
                    NiPoint3 rot = ZERO_011f426c;
                    ((CellX*)cell)->TESObjectCELL_GetCOCPlacementInfo(&pos, &rot);
                    a->TESObjectREFR_SetLocationOnReference(&pos);
                    a->TESObjectREFR_SetAngleOnReference(rot);
                    TESObjectREFR_MoveRefToNewSpace(a, cell, 0);
                }
                else
                {
                    a->TESForm_SetDisabled(1);
                }
            }
            it = it->BSstrcat_00726070();
        }
        actors.list.BSSimpleList_VATS_COMMAND_RemoveAll();
    }
    if (abForceLoadModels)
    {
        // The saved camera position has no default-constructor call in the original.
        float cameraPositionStorage[3];
        Node3d* node1 = g_TES_011dea10->GetPrevPath_005f36f0() ? g_TES_011dea10->GetPrevPath_005f36f0()->TESObjectCELL_GetbhkWorld() : 0;
        if (node1)
            node1->bhkWorld_StartBatchingAdds();
        if (TESObjectCELL_ExteriorWorld())
            TESObjectCELL_ExteriorWorld()->bhkWorld_StartBatchingAdds();
        g_TES_011dea10->TES_QueueReferencesForAttachedCells();
        if (!((VObj*)g_thePlayer_011dea3c_2)->PlayerCharacter_Get3D(0))
            g_modelLoader_011c3b3c->ModelLoader_QueueReference((Actor*)g_thePlayer_011dea3c_2, 0, 0);
        reloadAudio_01202d98->IOManager_LoadAllQueuedPriorities();
        reloadAudio_01202d98->IOManager_ForceHighestPriority();
        if (node1)
            node1->bhkWorld_StopBatchingAdds(0);
        if (TESObjectCELL_ExteriorWorld())
            TESObjectCELL_ExteriorWorld()->bhkWorld_StopBatchingAdds(0);
        reinterpret_cast<NiPoint3&>(cameraPositionStorage) = *((VObj*)g_thePlayer_011dea3c_2)->GetPos();
        TallGrassShaderProperty_SetUseBackgroundLoading(0);
        TESTerrainLODManager_UpdateGrass(reinterpret_cast<NiPoint3&>(cameraPositionStorage), xg_11a9478_011a9478, 1.0f);
        TallGrassShaderProperty_SetUseBackgroundLoading(1);
    }
    if (apPlayerFlags && ((Actor*)g_thePlayer_011dea3c_2)->GetParentCell_008d6f30_2())
        ((Actor*)g_thePlayer_011dea3c_2)->DoIdle_Class();
    if (apPlayerFlags)
        ((VObj*)g_thePlayer_011dea3c_2)->Leave(apPlayerFlags->a, apPlayerFlags->b);
    if (apInitArray)
    {
        unsigned int n = apInitArray->GetFormID_0084e3a0_2();
        for (unsigned int i = 0; i < n; i++)
        {
            Entry* e = *apInitArray->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i);
            if (e)
            {
                TESSaveLoadGame_SetCurrentVersion(e->flag);
                ((VObj*)e->form)->Leave(e->a, e->b);
                CopyByteToOffset80();
                delete e;
            }
        }
    }
    if (m_pInitArray)
    {
        reinterpret_cast<EntryListNode*>(m_pInitArray)->ClearItems();
        delete reinterpret_cast<EntryListNode*>(m_pInitArray);
        m_pInitArray = 0;
    }
    if (abForceLoadModels)
    {
        Node3d* node1 = g_TES_011dea10->GetPrevPath_005f36f0() ? g_TES_011dea10->GetPrevPath_005f36f0()->TESObjectCELL_GetbhkWorld() : 0;
        if (node1)
            node1->bhkWorld_StartBatchingAdds();
        if (TESObjectCELL_ExteriorWorld())
            TESObjectCELL_ExteriorWorld()->bhkWorld_StartBatchingAdds();
        reloadAudio_01202d98->IOManager_LoadAllQueuedPriorities();
        if (node1)
            node1->bhkWorld_StopBatchingAdds(0);
        if (TESObjectCELL_ExteriorWorld())
            TESObjectCELL_ExteriorWorld()->bhkWorld_StopBatchingAdds(0);
    }
    Revert_004534f0(0);
}
