#include "../../../include/NavMeshInfo.h"
// fallout_shared/pathfinding/navmeshinfo.cpp: NavMeshInfo, NavMeshInfoSaveShell, NavInfo (15 functions)

#include "../../../include/NavMeshPtr.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/TES.h"
#include "../../../include/TESFile.h"
#include "../../../include/TESForm.h"
#include "../../../include/NavMeshBounds.h"

class NavMeshInfo;
class TESObjectREFR;
class NavMeshInfoMap_NavMeshLookupView;
class TESObjectWEAP;
class SandboxProcedureData;
class InventoryStackRecord;

int __cdecl Warning(const char* format, ...);

template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned int* value, EndianSizeTag<4> tag);
extern "C" void* __cdecl memcpy(void* destination, const void* source, size_t size);

// 0x00693d70 is the NavMeshInfoMap lookup (map at +0x1c), not the static Pathing utility.
class NavMeshInfoMap_NavMeshLookupView
{
  public:
    NavMeshInfo* FindReferenceByFormId();
};
extern TES* g_TES;
class TESObjectWEAP;

#include "../../../include/NiTNewInterface.h"
#include "../../../include/NiTArray.h"

#include "../../../include/BSSimpleArray.h"

void* __cdecl operator new(unsigned int size);
void __cdecl operator delete(void* pointer);



// The constructor and destructor store the BSSimpleArray<NavMeshInfo *,1024> vftable 0x0106b1a4.
// @fnv 0x0069af10
// src: XBOX_DEBUG_PDB 0x0069af10
// pdb: BSSimpleArray<NavMeshInfo *,1024>::~BSSimpleArray<NavMeshInfo *,1024> | NavMesh_Util.obj | debug, call graph, high
template <> BSSimpleArray<NavMeshInfo*, 1024>::~BSSimpleArray()
{
    ((BSSimpleArray<SandboxProcedureData, 1024>*)this)->Clear(true);
}

// @fnv 0x006b5490
// src: XBOX_DEBUG_PDB 0x006b5490
// pdb: NavMeshInfo::InitDoorPointers | NavMeshInfo.obj | debug, unique string literal, high
// pdb locals: icount, i, doorFormID
void NavMeshInfo::InitDoorPointers()
{
    unsigned int ItemUpdateArray = ((BSSimpleArray<NavMeshInfo*, 1024>*)&ConnectedDoors)->GetSize();
    for (unsigned int i = 0; i < ItemUpdateArray; ++i)
    {
        TESObjectREFR* door =
            ((NiTArray<TESObjectREFR*, NiTNewInterface<TESObjectREFR*> >*)&ConnectedDoors)->GetAt(i);
        ((NiTArray<TESObjectREFR*, NiTNewInterface<TESObjectREFR*> >*)&ConnectedDoors)->GetAt(i) =
            (TESObjectREFR*)TESForm::GetFormByID((unsigned int)door);
        if (!((NiTArray<TESObjectREFR*, NiTNewInterface<TESObjectREFR*> >*)&ConnectedDoors)->GetAt(i))
        {
            Warning("NavMeshInfo %08x, Could not find Door %08x referenced by NavMeshInfo", NavMeshID,
                    (unsigned int)door);
            ((BSSimpleArray<InventoryStackRecord*, 1024>*)&ConnectedDoors)->Remove(i, true);
            --ItemUpdateArray;
            --i;
        }
    }
}

// @fnv 0x006b51a0
// src: XBOX_DEBUG_PDB 0x006b51a0
// pdb: NavMeshInfo::SetFromPortalChunk | NavMeshInfo.obj | debug, call graph, high
// pdb params: apChunkBuffer, apFile, aiFileVersionNumber
// pdb locals: icount, i, infoID
void NavMeshInfo::SetFromPortalChunk(char* apChunkBuffer, TESFile* apFile, int aiFileVersionNumber)
{
    unsigned int count = 0;
    memcpy(&count, apChunkBuffer, 4);
    if (apFile->IsEndianConversionRequired())
        BSEndian(&count, EndianSizeTag<4>());
    ((BSSimpleArray<TESObjectWEAP*, 1024>*)&AdjacentNavMeshes)->SetSize(count, true);
    apChunkBuffer += 4;
    for (unsigned int adjacentIndex = 0; adjacentIndex < count; ++adjacentIndex)
    {
        unsigned int adjacentID = *(unsigned int*)apChunkBuffer;
        if (apFile->IsEndianConversionRequired())
            BSEndian(&adjacentID, EndianSizeTag<4>());
        TESForm::RemapFormIDForFile(adjacentID, apFile);
        if (adjacentID)
        {
            ((BSSimpleArray<NavMeshInfo*, 1024>*)&AdjacentNavMeshes)->operator[](adjacentIndex) =
                reinterpret_cast<NavMeshInfoMap_NavMeshLookupView*>(g_TES->GetActiveCell(adjacentID))->FindReferenceByFormId();
        }
        else
        {
            ((BSSimpleArray<NavMeshInfo*, 1024>*)&AdjacentNavMeshes)->operator[](adjacentIndex) = 0;
        }
        apChunkBuffer += 4;
    }

    if (aiFileVersionNumber >= 11)
    {
        count = 0;
        memcpy(&count, apChunkBuffer, 4);
        if (apFile->IsEndianConversionRequired())
            BSEndian(&count, EndianSizeTag<4>());
        ((BSSimpleArray<TESObjectWEAP*, 1024>*)&PreferredAdjacentNavMeshes)->SetSize(count, true);
        apChunkBuffer += 4;
        for (unsigned int preferredIndex = 0; preferredIndex < count; ++preferredIndex)
        {
            unsigned int preferredID = *(unsigned int*)apChunkBuffer;
            if (apFile->IsEndianConversionRequired())
                BSEndian(&preferredID, EndianSizeTag<4>());
            TESForm::RemapFormIDForFile(preferredID, apFile);
            if (preferredID)
            {
                ((BSSimpleArray<NavMeshInfo*, 1024>*)&PreferredAdjacentNavMeshes)->operator[](preferredIndex) =
                    reinterpret_cast<NavMeshInfoMap_NavMeshLookupView*>(g_TES->GetActiveCell(preferredID))->FindReferenceByFormId();
            }
            else
            {
                ((BSSimpleArray<NavMeshInfo*, 1024>*)&PreferredAdjacentNavMeshes)->operator[](preferredIndex) = 0;
            }
            apChunkBuffer += 4;
        }
    }

    memcpy(&count, apChunkBuffer, 4);
    if (apFile->IsEndianConversionRequired())
        BSEndian(&count, EndianSizeTag<4>());
    ((BSSimpleArray<TESObjectWEAP*, 1024>*)&ConnectedDoors)->SetSize(count, true);
    apChunkBuffer += 4;
    for (unsigned int doorIndex = 0; doorIndex < count; ++doorIndex)
    {
        unsigned int doorID = *(unsigned int*)apChunkBuffer;
        if (apFile->IsEndianConversionRequired())
            BSEndian(&doorID, EndianSizeTag<4>());
        TESForm::RemapFormIDForFile(doorID, apFile);
        ((BSSimpleArray<NavMeshInfo*, 1024>*)&ConnectedDoors)->operator[](doorIndex) = (NavMeshInfo*)doorID;
        apChunkBuffer += 4;
    }
}

// @fnv 0x006b5ab0
// src: XBOX_RETAIL_PDB 0x006b5ab0
// pdb: NavMeshInfo::CopyTo | NavMeshInfo.obj | retail, upstream name already matches, high
// pdb params: apDestInfo
void NavMeshInfo::CopyTo(NavMeshInfo* apDestInfo)
{
    apDestInfo->NavMeshID = NavMeshID;
    apDestInfo->ParentSpaceID = ParentSpaceID;
    apDestInfo->uiFlags = uiFlags;
    apDestInfo->iCellKey = iCellKey;
    apDestInfo->ApproxLocation = ApproxLocation;
    apDestInfo->pParentSpace = pParentSpace;
    apDestInfo->pNavMesh = pNavMesh;
    ((BSSimpleArray<unsigned int, 1024>*)&AdjacentNavMeshes)
        ->CopyTo((BSSimpleArray<unsigned int, 1024>*)&apDestInfo->AdjacentNavMeshes);
    ((BSSimpleArray<unsigned int, 1024>*)&PreferredAdjacentNavMeshes)
        ->CopyTo((BSSimpleArray<unsigned int, 1024>*)&apDestInfo->PreferredAdjacentNavMeshes);
    ((BSSimpleArray<unsigned int, 1024>*)&ConnectedDoors)
        ->CopyTo((BSSimpleArray<unsigned int, 1024>*)&apDestInfo->ConnectedDoors);
    if (pBounds)
    {
        if (!apDestInfo->pBounds)
            apDestInfo->pBounds = new NavMeshBounds;
        pBounds->CopyTo(apDestInfo->pBounds);
    }
    else
    {
        if (apDestInfo->pBounds)
        {
            delete apDestInfo->pBounds;
        }
        apDestInfo->pBounds = 0;
    }
}

// Initializes the array's vtable and calls BSSimpleArray_float_1024_InitialSetup with 0 and false.
// Default constructor for BSSimpleArray<NavMeshInfo*, 1024> that sets the vtable and calls BSSimpleArray_float_1024_InitialSetup with 0 and false.
// @fnv 0x0069aee0
// src: XBOX_DEBUG_PDB 0x0069aee0
// pdb: BSSimpleArray<NavMeshInfo *,1024>::BSSimpleArray<NavMeshInfo *,1024> | NavMesh_Util.obj | debug, call graph, high
template <> BSSimpleArray<NavMeshInfo*, 1024>::BSSimpleArray()
{
    BSSimpleArray_float_1024_InitialSetup(0, false);
}

// Deletes this NavMeshInfo object by calling delete on itself.
// @fnv 0x006b6390
// src: GUESS 0x006b6390 (confidence: medium)
// pdb: NavMeshInfo::~NavMeshInfo | NavMeshInfo.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to NavMeshInfo::`scalar deleting destructor'
inline void NavMeshInfo::Delete()
{
    delete this;
}

// Instantiate the compiler's deleting destructor through the native deletion member.
void (NavMeshInfo::*navmeshinfo_delete)() = &NavMeshInfo::Delete;

// Exe 0x0069c460: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct NavmeshinfoOffset08View
{
    unsigned int GetFlags();
};

struct GetBoundsChunkSize_Class
{
    int NavMeshBounds_GetBoundsChunkSize();
};

// Computes a size by summing fixed offsets with flag counts from the ArrSI objects at offsets 0x28 and 0x18 scaled by 0xc and 6.
// @fnv 0x0069c460
// src: XBOX_DEBUG_PDB 0x0069c460
// pdb: NavMeshBounds::GetBoundsChunkSize | NavMeshBounds.obj | debug, upstream name already matches, high
// pdb locals: isize
int GetBoundsChunkSize_Class::NavMeshBounds_GetBoundsChunkSize()
{
    int result = 0;
    result += 0x18;
    result += 2;
    result += 2;
    result += ((NavmeshinfoOffset08View*)((char*)this + 0x28))->GetFlags() * 0xc;
    result += ((NavmeshinfoOffset08View*)((char*)this + 0x18))->GetFlags() * 6;
    return result;
}

namespace fnv_GetPortalChunkSize {
// Exe 0x006b4e10: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct NavmeshinfoOffset08View
{
    unsigned int GetFlags();
};

class GetPortalChunkSize_Class
{
  public:
    unsigned int NavMeshInfo_GetMeshDataSize();
};

// @fnv 0x006b4e10
// src: XBOX_DEBUG_PDB 0x006b4e10
// pdb: NavMeshInfo::GetPortalChunkSize | NavMeshInfo.obj | debug, object-file gap fill, medium
// pdb locals: isize
unsigned int GetPortalChunkSize_Class::NavMeshInfo_GetMeshDataSize()
{
    unsigned int v = 0;
    v += 4;
    v += ((NavmeshinfoOffset08View*)((char*)this + 0x24))->GetFlags() * 4;
    v += 4;
    v += ((NavmeshinfoOffset08View*)((char*)this + 0x34))->GetFlags() * 4;
    v += 4;
    v += ((NavmeshinfoOffset08View*)((char*)this + 0x44))->GetFlags() * 4;
    return v;
}
}  // namespace fnv_GetPortalChunkSize

namespace fnv_NavMesh_GetNumDoorPortals {
// Exe 0x006b5a90: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct NavmeshinfoOffset08View
{
    unsigned int GetFlags();
};

struct NavMesh_GetNumDoorPortals_Class
{
    unsigned int NavMesh_GetNumDoorPortals();
};

// @fnv 0x006b5a90
// src: COMMUNITY 0x006b5a90
unsigned int NavMesh_GetNumDoorPortals_Class::NavMesh_GetNumDoorPortals()
{
    return ((NavmeshinfoOffset08View*)((char*)this + 0x58))->GetFlags();
}
}  // namespace fnv_NavMesh_GetNumDoorPortals

struct NavMeshBounds_Destroy_Class : public NavMeshBounds
{
    void NavMeshBounds_Destruct();
    void* NavMeshBounds_Destroy(unsigned int flags);
};
void __cdecl _Deallocate(void*);
// Calls NavMeshBounds_Destruct, then deallocates this if flags has bit 1 set, and returns this.
// @fnv 0x006b4850
// src: COMMUNITY 0x006b4850
// pdb: NavMeshBounds::~NavMeshBounds | NavMeshBounds.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to NavMeshBounds::`scalar deleting destructor'
void* NavMeshBounds_Destroy_Class::NavMeshBounds_Destroy(unsigned int flags)
{
    NavMeshBounds_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

bool TESForm_QEndianSwapOnSave();
struct NavMeshInfoHelper
{
    bool AcquireNavMesh(NavMeshPtr& ptr);
};
struct Arr
{
    unsigned int* GetAt(int index);
};

struct NavMeshInfoSaveShell : NavMeshInfo
{
    void SaveToBuffer(char* apData);
};

// @fnv 0x006b4e80
// src: XBOX_DEBUG_PDB 0x006b4e80
// pdb: NavMeshInfo::FillPortalChunk | NavMeshInfo.obj | debug, object-file gap fill, medium
// pdb params: apChunkBuffer
// pdb locals: itempint, isize, pinfo, pdoor, i, spmesh
void NavMeshInfoSaveShell::SaveToBuffer(char* apData)
{
    TESObjectREFR* pRefr;
    {
        NavMeshInfo* pInfo;
        {
            unsigned int ItemUpdateArray;
            {
                unsigned int uiTemp;

                uiTemp = ((NavmeshinfoOffset08View*)&AdjacentNavMeshes)->GetFlags();
                if (TESForm_QEndianSwapOnSave())
                    BSEndian(&uiTemp, EndianSizeTag<4>());
                *(unsigned int*)apData = uiTemp;
                apData += 4;
                ItemUpdateArray = ((NavmeshinfoOffset08View*)&AdjacentNavMeshes)->GetFlags();
                pInfo = 0;
                for (unsigned int i = 0; i < ItemUpdateArray; i++)
                {
                    pInfo = (NavMeshInfo*)*((Arr*)&AdjacentNavMeshes)->GetAt(i);
                    NavMeshPtr navMeshPtr;
                    if (((NavMeshInfoHelper*)pInfo)->AcquireNavMesh(navMeshPtr))
                    {
                        uiTemp = ((TESForm*)(unsigned int)navMeshPtr)->GetFormID_0084e3a0_2();
                        if (TESForm_QEndianSwapOnSave())
                            BSEndian(&uiTemp, EndianSizeTag<4>());
                        *(unsigned int*)apData = uiTemp;
                    }
                    apData += 4;
                }

                uiTemp = ((NavmeshinfoOffset08View*)&PreferredAdjacentNavMeshes)->GetFlags();
                if (TESForm_QEndianSwapOnSave())
                    BSEndian(&uiTemp, EndianSizeTag<4>());
                *(unsigned int*)apData = uiTemp;
                apData += 4;
                ItemUpdateArray = ((NavmeshinfoOffset08View*)&PreferredAdjacentNavMeshes)->GetFlags();
                pInfo = 0;
                for (unsigned int j = 0; j < ItemUpdateArray; j++)
                {
                    pInfo = (NavMeshInfo*)*((Arr*)&PreferredAdjacentNavMeshes)->GetAt(j);
                    NavMeshPtr navMeshPtr;
                    if (((NavMeshInfoHelper*)pInfo)->AcquireNavMesh(navMeshPtr))
                    {
                        uiTemp = ((TESForm*)(unsigned int)navMeshPtr)->GetFormID_0084e3a0_2();
                        if (TESForm_QEndianSwapOnSave())
                            BSEndian(&uiTemp, EndianSizeTag<4>());
                        *(unsigned int*)apData = uiTemp;
                    }
                    apData += 4;
                }

                uiTemp = ((NavmeshinfoOffset08View*)&ConnectedDoors)->GetFlags();
                if (TESForm_QEndianSwapOnSave())
                    BSEndian(&uiTemp, EndianSizeTag<4>());
                *(unsigned int*)apData = uiTemp;
                apData += 4;
                ItemUpdateArray = ((NavmeshinfoOffset08View*)&ConnectedDoors)->GetFlags();
                pRefr = 0;
                for (unsigned int k = 0; k < ItemUpdateArray; k++)
                {
                    pRefr = (TESObjectREFR*)*((Arr*)&ConnectedDoors)->GetAt(k);
                    if (pRefr)
                    {
                        uiTemp = ((TESForm*)pRefr)->GetFormID_0084e3a0_2();
                        if (TESForm_QEndianSwapOnSave())
                            BSEndian(&uiTemp, EndianSizeTag<4>());
                        *(unsigned int*)apData = uiTemp;
                    }
                    else
                    {
                        *(unsigned int*)apData = 0;
                    }
                    apData += 4;
                }
            }
        }
    }
}

struct FillBoundsChunk_Class
{
    void WriteToBuffer(char* buffer);
};

void* __cdecl __memcpy(void* destination, const void* source, unsigned int size);

struct NavMeshInfo_View : public NavMeshInfo
{
    void WriteToChunkBuffer(char* apChunkBuffer);
};

// Serializes uiFlags, form IDs, a NiPoint3, optional bounds data and a float into apChunkBuffer, byte-swapping each value when TESForm_QEndianSwapOnSave is true.
// @fnv 0x006b48f0
// src: XBOX_DEBUG_PDB 0x006b48f0
// pdb: NavMeshInfo::FillInfoChunk | NavMeshInfo.obj | debug, object-file gap fill, medium
// pdb params: apChunkBuffer
// pdb locals: itempint, ftempFloat, temppoint
void NavMeshInfo_View::WriteToChunkBuffer(char* apChunkBuffer)
{
    unsigned int itempint;
    float ftempFloat;
    // Raw storage avoids a default-constructor call in this byte-preserving serializer.
    float temppoint[sizeof(NiPoint3) / sizeof(float)];

    itempint = this->uiFlags;
    if (TESForm_QEndianSwapOnSave())
        BSEndian(&itempint, EndianSizeTag<4>());
    __memcpy(apChunkBuffer, &itempint, 4);
    apChunkBuffer += 4;

    if (this->pNavMesh)
    {
        if (reinterpret_cast<TESForm*>(this->pNavMesh)->GetFormID_0084e3a0_2() != this->NavMeshID)
            this->NavMeshID = reinterpret_cast<TESForm*>(this->pNavMesh)->GetFormID_0084e3a0_2();
    }

    itempint = this->NavMeshID;
    if (TESForm_QEndianSwapOnSave())
        BSEndian(&itempint, EndianSizeTag<4>());
    __memcpy(apChunkBuffer, &itempint, 4);
    apChunkBuffer += 4;

    this->ParentSpaceID = this->pParentSpace->GetFormID_0084e3a0_2();
    itempint = this->ParentSpaceID;
    if (TESForm_QEndianSwapOnSave())
        BSEndian(&itempint, EndianSizeTag<4>());
    __memcpy(apChunkBuffer, &itempint, 4);
    apChunkBuffer += 4;

    itempint = this->iCellKey;
    if (TESForm_QEndianSwapOnSave())
        BSEndian(&itempint, EndianSizeTag<4>());
    __memcpy(apChunkBuffer, &itempint, 4);
    apChunkBuffer += 4;

    *reinterpret_cast<NiPoint3*>(temppoint) = this->ApproxLocation;
    if (TESForm_QEndianSwapOnSave())
    {
        BSEndian(reinterpret_cast<unsigned int*>(&temppoint[0]), EndianSizeTag<4>());
        BSEndian(reinterpret_cast<unsigned int*>(&temppoint[1]), EndianSizeTag<4>());
        BSEndian(reinterpret_cast<unsigned int*>(&temppoint[2]), EndianSizeTag<4>());
    }
    __memcpy(apChunkBuffer, &temppoint, 12);
    apChunkBuffer += 12;

    if (this->pBounds)
    {
        reinterpret_cast<FillBoundsChunk_Class*>(this->pBounds)->WriteToBuffer(apChunkBuffer);
        apChunkBuffer += reinterpret_cast<GetBoundsChunkSize_Class*>(this->pBounds)->NavMeshBounds_GetBoundsChunkSize();
    }

    ftempFloat = this->fPreferredPercent;
    if (TESForm_QEndianSwapOnSave())
        BSEndian(reinterpret_cast<unsigned int*>(&ftempFloat), EndianSizeTag<4>());
    __memcpy(apChunkBuffer, &ftempFloat, 4);
    apChunkBuffer += 4;
}

struct SetFromInfoChunk_Class : public NavMeshInfo
{
    void LoadNavMeshInfo(char*, TESFile*, int);
};

void* __cdecl __memcpy(void* destination, const void* source, unsigned int size);

struct SetFromBoundsChunk_Class
{
    void NavMeshBounds_SetFromBoundsChunk(char* apChunkBuffer, TESFile* file, int aiFileVersionNumber);
};

// @fnv 0x006b4b50
// src: XBOX_DEBUG_PDB 0x006b4b50
// pdb: NavMeshInfo::SetFromInfoChunk | NavMeshInfo.obj | debug, object-file gap fill, medium
// pdb params: apChunkBuffer, apFile, aiFileVersionNumber
void SetFromInfoChunk_Class::LoadNavMeshInfo(char* apChunkBuffer, TESFile* apFile, int aiFileVersionNumber)
{
    __memcpy(&this->uiFlags, apChunkBuffer, 4);
    if (apFile->GetChunkData())
    {
        BSEndian(&this->uiFlags, EndianSizeTag<4>());
    }
    apChunkBuffer += 4;

    __memcpy(&this->NavMeshID, apChunkBuffer, 4);
    if (apFile->GetChunkData())
    {
        BSEndian(&this->NavMeshID, EndianSizeTag<4>());
    }
    apChunkBuffer += 4;

    TESForm::RemapFormIDForFile(this->NavMeshID, apFile);

    __memcpy(&this->ParentSpaceID, apChunkBuffer, 4);
    if (apFile->GetChunkData())
    {
        BSEndian(&this->ParentSpaceID, EndianSizeTag<4>());
    }
    apChunkBuffer += 4;

    TESForm::RemapFormIDForFile(this->ParentSpaceID, apFile);

    __memcpy(reinterpret_cast<unsigned int*>(&this->iCellKey), apChunkBuffer, 4);
    if (apFile->GetChunkData())
    {
        BSEndian(reinterpret_cast<unsigned int*>(&this->iCellKey), EndianSizeTag<4>());
    }
    apChunkBuffer += 4;

    __memcpy(&this->ApproxLocation, apChunkBuffer, 12);
    if (apFile->GetChunkData())
    {
        BSEndian(reinterpret_cast<unsigned int*>(&this->ApproxLocation.x), EndianSizeTag<4>());
        BSEndian(reinterpret_cast<unsigned int*>(&this->ApproxLocation.y), EndianSizeTag<4>());
        BSEndian(reinterpret_cast<unsigned int*>(&this->ApproxLocation.z), EndianSizeTag<4>());
    }
    apChunkBuffer += 12;

    if ((this->uiFlags & 0x20) != 0)
    {
        if (!this->pBounds)
            this->pBounds = new NavMeshBounds;

        ((SetFromBoundsChunk_Class*)this->pBounds)->NavMeshBounds_SetFromBoundsChunk(apChunkBuffer, apFile, aiFileVersionNumber);
        apChunkBuffer += ((GetBoundsChunkSize_Class*)this->pBounds)->NavMeshBounds_GetBoundsChunkSize();
    }

    if (aiFileVersionNumber >= 10)
    {
        __memcpy(reinterpret_cast<unsigned int*>(&this->fPreferredPercent), apChunkBuffer, 4);
        if (apFile->GetChunkData())
        {
            BSEndian(reinterpret_cast<unsigned int*>(&this->fPreferredPercent), EndianSizeTag<4>());
        }
        apChunkBuffer += 4;
    }
}

// NavMeshBounds_View - default constructor of a non-polymorphic class.
// Disassembly facts:
//   - __thiscall, no stack args, returns this (mov eax,[ebp-0x10] epilogue)
//   - no vtable store -> non-polymorphic
//   - ctor-call on this+0x00 and this+0x0C with 3 float args each
//     (globals D_g_fMaxFallDistance80F x3 then D_g_fPrjMaxDistance x3)
//   - ctor-call on this+0x18 (0x69cd10), no args
//   - EH scope state 0 set right after, covering only the call on
//     this+0x28 (0x49f1c0) -> member at +0x18 has a non-trivial dtor
//     (unwind funclet destroys it), member at +0x28 ctor is last.

extern float D_g_fMaxFallDistance80F;
extern float D_g_fPrjMaxDistance;

struct ConstructBoundsTriangleArray_Class
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;
    ConstructBoundsTriangleArray_Class();
    ~ConstructBoundsTriangleArray_Class();
};

struct BSSimpleArray_NiPoint3_1024_View
{
    void* unk00;
    BSSimpleArray_NiPoint3_1024_View();
};

class NavMeshBounds_View
{
  public:
    NiPoint3 unk00;
    NiPoint3 unk0C;
    ConstructBoundsTriangleArray_Class unk18;
    BSSimpleArray_NiPoint3_1024_View unk28;

    NavMeshBounds_View();
};

// @fnv 0x0069bcf0
// src: XBOX_DEBUG_PDB 0x0069bcf0
// pdb: NavMeshBounds::NavMeshBounds | NavMeshBounds.obj | debug, call graph, medium
NavMeshBounds_View::NavMeshBounds_View() : unk00(D_g_fMaxFallDistance80F, D_g_fMaxFallDistance80F, D_g_fMaxFallDistance80F), unk0C(D_g_fPrjMaxDistance, D_g_fPrjMaxDistance, D_g_fPrjMaxDistance)
{}

struct MeshCell
{
    int GetParentWorldSpace_0054ddd0();
    int GetDataY();
    int GetDataX();
};
struct MeshTriangle
{
    bool NavMeshTriangle_HasEdgeExtraInfo();
    bool HasFlag40();
    bool IsEdgeFlagSet(int);
    unsigned short GetNeighbor(int);
};
struct NavInfo;
struct NavInfoPointer
{
    NavInfo* pointer;
    bool NavMeshTriangleEdgePortal_IsValid();
};
struct MeshLink
{
    int unk00;
    NavInfoPointer info;
};
struct MeshSource
{
    TESForm* GetDoorForm();
    unsigned int NavMesh_GetTriangleCount();
    MeshTriangle* NavMesh_GetTriangle(unsigned short);
    MeshLink* GetEdge(unsigned short);
    unsigned int NavMesh_GetNumDoorPortals();
    NavInfo* const& GetEdge_0068f6b0(unsigned short);
    MeshCell* GetThreadID_0059bb30();
    unsigned int GetArrFlags();
    const NiPoint3& Vertex_0068f0a0(unsigned short);
    bool IsDeleted_00440d80_2();
};
struct MeshArray
{
    int unk00;
    NavInfo** buffer;
    unsigned int size, capacity;
    void Clear_Class_008454f0(bool);
    unsigned int GetFlags_0044ddc0_2();
    NavInfo*& NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int);
    void BSSimpleArray_Actor_1024_RemoveFast(unsigned int, bool);
    void AddUninitialized(NavInfo* const&);
};
struct NavInfo
{
    unsigned int id, parentId, flags;
    int cellKey;
    NiPoint3 point;
    TESForm* parent;
    float preferred;
    MeshArray adjacent, preferredAdjacent, doors;
    void* mesh;
    NavMeshBounds* bounds;
    bool AcquireNavMesh(NavMeshPtr&);
    void SetCollisionDisabled_00693ef0(bool);
    void BaseProcess_SetLastTimeProcessed(float);
    void Revert_004534f0(bool);
    void NavMeshInfo_CreateFromNavMesh(MeshSource*);
};
extern NiPoint3 ZERO_011f426c;
int PackShortPair(int, int);
// Resets this NavInfo and rebuilds its id, parent, adjacency, doors, cell key, point and preferred ratio from the given mesh source.
// @fnv 0x006b5560
// src: XBOX_RETAIL_PDB 0x006b5560
// pdb: NavMeshInfo::CreateFromNavMesh | NavMeshInfo.obj | retail, call graph, high
// pdb params: apNavMesh
// pdb locals: isize, iverts, itrisize, i, btriPreferred, ptri, e, pextraInfo, spotherMesh, baddPortal, iotherSize, k, ipreferredTris
void NavInfo::NavMeshInfo_CreateFromNavMesh(MeshSource* apNavMesh)
{
    id = reinterpret_cast<TESForm*>(apNavMesh)->GetFormID_0084e3a0_2();
    parent = apNavMesh->GetDoorForm();
    parentId = apNavMesh->GetDoorForm()->GetFormID_0084e3a0_2();
    adjacent.Clear_Class_008454f0(true);
    preferredAdjacent.Clear_Class_008454f0(true);
    doors.Clear_Class_008454f0(true);
    flags = 0;
    if (bounds)
    {
        delete bounds;
        bounds = 0;
    }
    if (reinterpret_cast<TESForm*>(apNavMesh)->GetDisabled_00440da0_2())
        SetCollisionDisabled_00693ef0(true);
    {
        unsigned int count = apNavMesh->NavMesh_GetTriangleCount();
        for (unsigned int i = 0; i < count; ++i)
        {
            MeshTriangle* triangle = apNavMesh->NavMesh_GetTriangle((unsigned short)i);
            if (!triangle->NavMeshTriangle_HasEdgeExtraInfo())
                continue;
            bool isPreferred = triangle->HasFlag40();
            for (int edge = 0; edge < 3; ++edge)
            {
                if (!triangle->IsEdgeFlagSet(edge))
                    continue;
                MeshLink* link = apNavMesh->GetEdge(triangle->GetNeighbor(edge));
                if (link->info.NavMeshTriangleEdgePortal_IsValid())
                {
                    bool add3 = true;
                    NavMeshPtr reference;
                    if (link->info.pointer->AcquireNavMesh(reference))
                    {
                        if (reinterpret_cast<MeshSource*>(reference.Modelloader_GetReferencedThis())->IsDeleted_00440d80_2())
                            add3 = false;
                        else if (isPreferred)
                        {
                            unsigned int size = adjacent.GetFlags_0044ddc0_2();
                            for (unsigned int j = 0; j < size; ++j)
                                if (adjacent.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(j) == link->info.pointer)
                                {
                                    adjacent.BSSimpleArray_Actor_1024_RemoveFast(j, true);
                                    break;
                                }
                            size = preferredAdjacent.GetFlags_0044ddc0_2();
                            for (unsigned int k = 0; k < size; ++k)
                                if (preferredAdjacent.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(k) == link->info.pointer)
                                {
                                    add3 = false;
                                    break;
                                }
                        }
                        else
                        {
                            unsigned int sizeOther = adjacent.GetFlags_0044ddc0_2();
                            for (unsigned int m = 0; m < sizeOther; ++m)
                                if (adjacent.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(m) == link->info.pointer)
                                {
                                    add3 = false;
                                    break;
                                }
                        }
                    }
                    else
                        add3 = false;
                    if (add3)
                    {
                        if (isPreferred)
                            preferredAdjacent.AddUninitialized(link->info.pointer);
                        else
                            adjacent.AddUninitialized(link->info.pointer);
                    }
                }
            }
        }
        if (count == 0)
            flags |= 8;
        else
            flags &= ~8;
        count = apNavMesh->NavMesh_GetNumDoorPortals();
        for (unsigned int d = 0; d < count; ++d)
            doors.AddUninitialized(apNavMesh->GetEdge_0068f6b0((unsigned short)d));
    }
    if (apNavMesh->GetThreadID_0059bb30()->GetParentWorldSpace_0054ddd0())
        cellKey = PackShortPair(apNavMesh->GetThreadID_0059bb30()->GetDataX(), apNavMesh->GetThreadID_0059bb30()->GetDataY());
    else
        cellKey = 0;
    point = ZERO_011f426c;
    unsigned int vertices = apNavMesh->GetArrFlags();
    if (vertices > 0)
    {
        for (unsigned int v = 0; v < vertices; ++v)
            point.AddTo_0063c8a0(apNavMesh->Vertex_0068f0a0((unsigned short)v));
        point.ScaleByInverse((float)vertices);
    }
    unsigned int triangles = apNavMesh->NavMesh_GetTriangleCount();
    if (triangles)
    {
        unsigned int preferredCount = 0;
        for (unsigned int t = 0; t < triangles; ++t)
        {
            MeshTriangle* triangle2 = apNavMesh->NavMesh_GetTriangle((unsigned short)t);
            if (triangle2->HasFlag40())
                ++preferredCount;
        }
        BaseProcess_SetLastTimeProcessed((float)preferredCount / (float)triangles);
    }
    Revert_004534f0(true);
}
