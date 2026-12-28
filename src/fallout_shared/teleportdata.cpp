#include "../../include/BSStringT.h"
// fallout_shared/teleportdata.cpp: BaseProcess, QuantityData, Thing, RefHandle and more (22 functions)
// include/TESFile.h needs the Windows types before layout_support.h stubs them.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "PointStorage.h"
#include "../../include/BaseProcess.h"
#include "../../include/BSExtraData.h"
#include "../../include/GO.h"
#include "teleportdata_decls.h"
#include "teleportdata_types_DoorTeleportData.h"

// @fnv 0x00717e50
ActorPackageContext* BaseProcess::GetCurrentProcessData(void) const
{
    return const_cast<ActorPackageContext*>(&m_kProcessData);
}

// @fnv 0x008b3bb0
// src: XBOX_DEBUG_PDB 0x008b3bb0
// pdb: Actor::IsPathingComplete | Actor.obj | debug, call graph, medium
TESForm* TeleportableReference::GetTeleportDestinationForm(void)
{
    return ((DoorTeleportSpaceOwner*)this)->receiver->IsPathingComplete();
}

// @fnv 0x0043a320
// src: XBOX_RETAIL_PDB 0x0043a320
// pdb: DoorTeleportData::GetTeleportWorldSpace | TeleportData.obj | retail, call graph (shared callers), high
// pdb locals: pretworld, pcell
TESWorldSpace* TeleportableReference::GetTeleportWorldspace(void)
{
    TESWorldSpace* result = 0;
    if (m_pLinkedDoorReference)
    {
        DoorCell* cell = (DoorCell*)m_pLinkedDoorReference->GetParentCell();
        if (cell)
            result = cell->GetParentWorldSpace();
        else
        {
            cell = ((DoorCellProvider*)((char*)m_pLinkedDoorReference + 0x18))->vfn_0();
            if (cell)
                result = cell->GetParentWorldSpace();
        }
    }
    return result;
}

// @fnv 0x0043a210
// src: XBOX_RETAIL_PDB 0x0043a210
// pdb: DoorTeleportData::SetConnectedCellsPublic | TeleportData.obj | retail, call graph (shared callers), high
// pdb params: apDoorRef, abIsPublic
// pdb locals: pcell
void TeleportableReference::SetConnectedCellsPublic(TESObjectREFR* apDoorRef, bool abIsPublic)
{
    DoorCell* cell;
    if (apDoorRef)
    {
        cell = DoorTeleportData_GetTeleportCell();
        if (cell && cell->GetOwner())
            cell->SetTempPublic(abIsPublic);
        cell = (DoorCell*)apDoorRef->GetParentCell();
        if (cell && cell->GetOwner())
            cell->SetTempPublic(abIsPublic);
    }
}

// @fnv 0x0043a4e0
// pdb: DoorTeleportData::Load | TeleportData.obj | retail, object-file run extension, low
// pdb params: apFile
// pdb locals: data
void TeleportableReference::Load(TESFile* file)
{
    if (file && file->GetChunkID() == 0x4c455458)
    {
        DoorTeleportLoadData data;
        memset(&data, 0, 32);
        file->GetChunkData(&data, 32);
        if (file->IsEndianConversionRequired())
            data.SwapEndian();
        m_pLinkedDoorReference = data.door;
        position = data.position;
        rotation = data.rotation;
        cFlags = data.flags;
    }
}

// @fnv 0x0043a2b0
// src: XBOX_DEBUG_PDB 0x0043a2b0
// pdb: DoorTeleportData::GetTeleportCell | TeleportData.obj | debug, upstream name already matches, high
DoorCell* TeleportableReference::DoorTeleportData_GetTeleportCell(void)
{
    if (m_pLinkedDoorReference)
        return (DoorCell*)m_pLinkedDoorReference->GetParentCell();
    return 0;
}

template <int N> struct EndianSizeTag
{
};

void BSEndian(int*, EndianSizeTag<4>);

struct SwapEndian_Class
{
    void SwapEndian();
};

// Swaps the byte order of seven consecutive 4-byte integers starting at this object's address using BSEndian.
// @fnv 0x00414030
void SwapEndian_Class::SwapEndian()
{
    BSEndian((int*)this, EndianSizeTag<4>());
    BSEndian((int*)this + 1, EndianSizeTag<4>());
    BSEndian((int*)this + 2, EndianSizeTag<4>());
    BSEndian((int*)this + 3, EndianSizeTag<4>());
    BSEndian((int*)this + 4, EndianSizeTag<4>());
    BSEndian((int*)this + 5, EndianSizeTag<4>());
    BSEndian((int*)this + 6, EndianSizeTag<4>());
}

struct OwnershipExtraData : public BSExtraData
{
    int owner;
    OwnershipExtraData(int value);
};

struct ExtraListRemover
{
    void BaseExtraList_RemoveExtra(BSExtraData* extra, bool clear);
};

struct ExtraDataList_View : public BaseExtraList
{
    void ExtraDataList_SetGlobal(int apGlobal);
};

// Sets the value of extra data type 0x22, removing it when zero or creating and adding it when absent.
// @fnv 0x004197d0
// src: XBOX_RETAIL_PDB 0x004197d0
// pdb: ExtraDataList::SetGlobal | ExtraDataList.obj | retail, call graph, high
// pdb params: apGlobal
// pdb locals: pGlobal
void ExtraDataList_View::ExtraDataList_SetGlobal(int apGlobal)
{
    BSExtraData* extra = GetExtraData(0x22);
    if (extra)
    {
        if (!apGlobal)
        {
            ((ExtraListRemover*)this)->BaseExtraList_RemoveExtra(extra, true);
        }
        else
        {
            static_cast<OwnershipExtraData*>(extra)->owner = apGlobal;
        }
    }
    else if (apGlobal)
    {
        extra = new OwnershipExtraData(apGlobal);
        AddExtra(extra);
    }
}

extern float kFloat_3p40281e38;
struct GetItem_R
{
    void GetItem_ref_006815c0();
};
NiPoint3* __fastcall SetComponents(NiPoint3*, float, float, float);

// Sets the first four bytes and the byte at offset 0x1c to zero, then assigns two NiPoint3 values built from kFloat_3p40281e38.
// @fnv 0x0043a160
// src: XBOX_DEBUG_PDB 0x0043a160
// pdb: DoorTeleportData::DoorTeleportData | TeleportData.obj | debug, call graph, high
TeleportableReference* __fastcall DoorTeleportData_ctor(TeleportableReference* self)
{
    PointStorage a;
    PointStorage b;
    ((GetItem_R*)((char*)self + 4))->GetItem_ref_006815c0();
    ((GetItem_R*)((char*)self + 0x10))->GetItem_ref_006815c0();
    *(int*)self = 0;
    ((char*)self)[0x1c] = 0;
    *(NiPoint3*)((char*)self + 4) = *SetComponents(&reinterpret_cast<NiPoint3&>(a), kFloat_3p40281e38, kFloat_3p40281e38, kFloat_3p40281e38);
    *(NiPoint3*)((char*)self + 0x10) = *SetComponents(&reinterpret_cast<NiPoint3&>(b), kFloat_3p40281e38, kFloat_3p40281e38, kFloat_3p40281e38);
    return self;
}

struct SetVec_Class
{
    char pad[0x10];
    NiPoint3 m_vec;
    void SetVec(const NiPoint3& arVec);
};

// Assigns arVec to m_vec.
// @fnv 0x0043a280
void SetVec_Class::SetVec(const NiPoint3& arVec)
{
    m_vec = arVec;
}


extern const char $SG4382[];
struct TESObjectREFR_View
{
    void TESObjectREFR_GetMapNameForLocation(::BSStringT<char>*);
};
struct DoorTeleportData
{
    TESObjectREFR_View* m;
    void SetString(::BSStringT<char>*);
};
// If m is non-null, calls m->GetMapNameForLocation(a); otherwise calls a->Set($SG4382, 0).
// @fnv 0x0043a2e0
// src: XBOX_DEBUG_PDB 0x0043a2e0
// pdb: DoorTeleportData::GetTeleportCellMapName | TeleportData.obj | debug, object-file gap fill, medium
// pdb params: aOutMapName
void DoorTeleportData::SetString(::BSStringT<char>* apStr)
{
    if (m)
        m->TESObjectREFR_GetMapNameForLocation(apStr);
    else
        apStr->Set($SG4382, 0);
}

struct UnkArg
{
    void ConstructPathingLocation_Class(ActorPackageContext*, int);
};
struct UnkThis : BaseProcess
{
    int DoorTeleportData_GetTeleportSpace();
    UnkArg* DoorTeleportData_GetTeleportWorldLocation(UnkArg*);
};
// Calls a->ConstructPathingLocation_Class with BaseProcess::GetCurrentProcessData() and GetTeleportSpace(), then returns a.
// @fnv 0x0043a390
// src: XBOX_RETAIL_PDB 0x0043a390
// pdb: DoorTeleportData::GetTeleportWorldLocation | TeleportData.obj | retail, upstream name already matches, high
UnkArg* UnkThis::DoorTeleportData_GetTeleportWorldLocation(UnkArg* apArg)
{
    apArg->ConstructPathingLocation_Class(BaseProcess::GetCurrentProcessData(), DoorTeleportData_GetTeleportSpace());
    return apArg;
}

struct ConstructPathingLocation_Class
{
    PointStorage Point;  // the original constructor builds no point here
    TESForm* m_pPathingCell;
    ConstructPathingLocation_Class(const NiPoint3& aPoint, TESForm* aSpace);
};

// @fnv 0x0043a3c0
// src: GUESS 0x0043a3c0 (confidence: medium)
ConstructPathingLocation_Class::ConstructPathingLocation_Class(const NiPoint3& aPoint, TESForm* aSpace)
{
    reinterpret_cast<NiPoint3&>(Point) = aPoint;
    m_pPathingCell = aSpace;
}

struct TESObjectREFR_Callee
{
    int TESObjectREFR_GetSpace();
};
struct DoorTeleportData_Caller
{
    TESObjectREFR_Callee* p;
    int DoorTeleportData_GetTeleportSpace();
};
// Returns the result of calling GetSpace on p when p is non-null, otherwise returns 0.
// @fnv 0x0043a3f0
// src: XBOX_DEBUG_PDB 0x0043a3f0
// pdb: DoorTeleportData::GetTeleportSpace | TeleportData.obj | debug, upstream name already matches, high
int DoorTeleportData_Caller::DoorTeleportData_GetTeleportSpace()
{
    return p ? p->TESObjectREFR_GetSpace() : 0;
}

unsigned int __fastcall _FNV_GetFormID(TESObjectREFR* object);
bool TESForm_QEndianSwapOnSave_00401500();
void AddChunkData(unsigned int type, void* data, unsigned int size);

struct SaveDoorTeleportData_Class : public DoorTeleportLoadData
{
    void SaveDoorTeleportData();
};

// Copies the door FormID, position, rotation, and flags into data, conditionally calls SwapEndian, and passes data to AddChunkData.
// @fnv 0x0043a420
// src: GUESS 0x0043a420 (confidence: medium)
// pdb: FILE_TELEPORT_DATA::Endian | TeleportData.obj | debug, object-file run extension, low
void SaveDoorTeleportData_Class::SaveDoorTeleportData()
{
    if (!door)
        return;

    DoorTeleportLoadData data;
    memset(&data, 0, sizeof(data));

    *reinterpret_cast<unsigned int*>(&data.door) = _FNV_GetFormID(door);
    data.position = position;
    data.rotation = rotation;
    data.flags = flags;

    if (TESForm_QEndianSwapOnSave_00401500())
        data.SwapEndian();

    AddChunkData(0x4c455458, &data, sizeof(data));

    if (TESForm_QEndianSwapOnSave_00401500())
        data.SwapEndian();
}

struct QuantityData
{
    char _pad[0x1C];
    unsigned char byte1C;
    void SetQuantity(unsigned int);
    void SetLocation(ActorPackageContext*);
    void SetVec(BSSimpleList<TESFile*>*);
    void CopyFrom(void*);
};
// @fnv 0x0043a810
// pdb: DoorTeleportData::SaveGame | TeleportData.obj | retail, object-file run extension, low
// pdb note: debug build links it to DoorTeleportData::Copy
// pdb locals: ilinkedDoorID
void QuantityData::CopyFrom(void* apOther)
{
    SetQuantity(reinterpret_cast<GO*>(apOther)->operator unsigned int());
    SetLocation(((BaseProcess*)apOther)->BaseProcess::GetCurrentProcessData());
    SetVec(((TESForm*)apOther)->GetSourceFiles());
    byte1C = ((QuantityData*)apOther)->byte1C;
}

struct Equal_Call
{
    bool Equal(void* pObject);
};

struct DoorTeleportData_Compare_Class
{
    bool DoorTeleportData_Compare(TeleportableReference* apCompare);
};

// Returns true if the GO value, process data, source files, or the byte at offset 0x1c differ between this and apCompare.
// @fnv 0x0043a860
// src: XBOX_PDB 0x0043a860
// pdb: DoorTeleportData::LoadGame | TeleportData.obj | retail, object-file run extension, low
// pdb note: debug build links it to DoorTeleportData::Compare
// pdb locals: ilinkedDoorID
bool DoorTeleportData_Compare_Class::DoorTeleportData_Compare(TeleportableReference* apCompare)
{
    if (reinterpret_cast<const GO*>(this)->operator unsigned int() !=
        reinterpret_cast<const GO*>(apCompare)->operator unsigned int())
        return true;

    if (reinterpret_cast<Equal_Call*>(reinterpret_cast<BaseProcess*>(this)->BaseProcess::GetCurrentProcessData())
            ->Equal(reinterpret_cast<BaseProcess*>(apCompare)->BaseProcess::GetCurrentProcessData()))
        return true;

    if (reinterpret_cast<Equal_Call*>(reinterpret_cast<TESForm*>(this)->GetSourceFiles())
            ->Equal(reinterpret_cast<TESForm*>(apCompare)->GetSourceFiles()))
        return true;

    if (*(reinterpret_cast<unsigned char*>(this) + 0x1c) != *(reinterpret_cast<unsigned char*>(apCompare) + 0x1c))
        return true;

    return false;
}

struct ExtraTeleport_GetSaveSize_Class
{
    unsigned short __thiscall ExtraTeleport_GetSaveSize();
};

// Returns 0x1c, computed by adding 0xc, 0xc, and 4 to an unsigned short initialized to zero.
// @fnv 0x0043a8f0
// src: COMMUNITY 0x0043a8f0
// pdb: DoorTeleportData::InitLoadGame | TeleportData.obj | retail, object-file run extension, low
// pdb locals: ilinkedDoorID
unsigned short __thiscall ExtraTeleport_GetSaveSize_Class::ExtraTeleport_GetSaveSize()
{
    unsigned short v = 0;
    v += 0xc;
    v += 0xc;
    v += 4;
    return v;
}

class Other
{
  public:
    int GetFormID_0084e3a0_2();
};

#include "../../include/TESSaveLoadGame.h"
extern TESSaveLoadGame* g_TESSaveLoadGame_011de45c_2;

struct Thing
{
    Other* m_object;
    char m_data04[12];
    char m_data10[12];
    void Save();
};

// Saves the 12-byte data blocks and the form ID of m_object to the save stream via TESSaveLoadGame.
// @fnv 0x0043a930
// pdb: DoorTeleportData::SaveGame | TeleportData.obj | retail, object-file run extension, low
// pdb locals: ilinkedDoorID
void Thing::Save()
{
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(m_data04, 0xc);
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveGameDataOLD(m_data10, 0xc);
    int formID = 0;
    if (m_object != 0)
        formID = m_object->GetFormID_0084e3a0_2();
    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_SaveNumericID(&formID, 4);
}

TESForm* TESForm_GetFormByNumericID(unsigned int auiFormId);

namespace ResolveRef_Class {

struct RefHandle
{
    TESObjectREFR* m_pkRef;

    void ResolveRef(void* pvUnused);
};

// Replaces m_pkRef with the result of GetFormByNumericID cast to TESObjectREFR, or null if m_pkRef is null.
// @fnv 0x00835fe0
// pdb: DoorTeleportData::InitLoadGame | TeleportData.obj | retail, call graph, low
// pdb note: debug build links it to FalloutRadio::FORadioReceiver::InitLoadGame
// pdb locals: ilinkedDoorID
void RefHandle::ResolveRef(void* pvUnused)
{
    m_pkRef = m_pkRef ? dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID((unsigned int)m_pkRef)) : 0;
}

}

struct CoordinateTriple
{
    bool BGSWorldLocation_IsLocationLoaded();
};

// src: XBOX_PDB 0x00527a00
bool CoordinateTriple::BGSWorldLocation_IsLocationLoaded()
{
    return false;
}

struct TESObjectREFR_ext : public TESObjectREFR
{
    bool GetReferencePersistence();
};

bool __thiscall TESObjectREFR_ext::GetReferencePersistence()
{
    return false;
}

// Returns true when either called predicate is true; otherwise returns false.
// @fnv 0x009a96f0
// src: XBOX_RETAIL_PDB 0x009a96f0
// pdb: CombatUtilities::CanActorExistInSpace | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apActor, arWorldLocation
bool CombatUtilities_CanActorExistInSpace(TESObjectREFR* apActor, CoordinateTriple* arWorldLocation)
{
    if (((TESObjectREFR_ext*)apActor)->GetReferencePersistence())
        return true;
    if (arWorldLocation->BGSWorldLocation_IsLocationLoaded())
        return true;
    return false;
}

struct DoorTeleportData_View : public TeleportableReference
{
    bool DoorTeleportData_InitItem(TESForm*);
};

void __cdecl AddCompileIndex(unsigned int* formID, TESFile* file);
TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int formID);
void __cdecl Warning_005b5e40(const char* fmt, ...);
int __cdecl _FNV_Finite(double x);
int __cdecl _FNV_IsNaN(double x);

struct TeleportFormTypeName
{
    const char* name;
    int unk04;
    int unk08;
};

extern TeleportFormTypeName g_aFormTypeDescriptionTable[];

// Resolves the linked door, checks its form type, and resets position or rotation to zero when their checks fail.
// @fnv 0x0043a590
// src: XBOX_RETAIL_PDB 0x0043a590
// pdb: DoorTeleportData::InitItem | TeleportData.obj | retail, upstream name already matches, high
// pdb params: apOwner
// pdb locals: tempID
bool DoorTeleportData_View::DoorTeleportData_InitItem(TESForm* apOwner)
{
    unsigned int formID = (unsigned int)m_pLinkedDoorReference;
    AddCompileIndex(&formID, apOwner->GetFile(-1));
    m_pLinkedDoorReference = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(formID));
    if (!m_pLinkedDoorReference)
    {
        Warning_005b5e40(FNV_NoDoor, formID);
        return false;
    }
    if (((TESFormTypeView*)m_pLinkedDoorReference->GetObjectReference())->GetFormType() != 0x1C)
    {
        Warning_005b5e40(FNV_InvalidDoor, formID,
                     g_aFormTypeDescriptionTable[((TESFormTypeView*)m_pLinkedDoorReference->GetObjectReference())->GetFormType()].name,
                     ((TESForm*)m_pLinkedDoorReference->GetObjectReference())->GetName(),
                     ((TESForm*)m_pLinkedDoorReference->GetObjectReference())->GetFormID());
        m_pLinkedDoorReference = 0;
        return false;
    }
    if (!_FNV_Finite(position.x) || !_FNV_Finite(position.y) || !_FNV_Finite(position.z) ||
        _FNV_IsNaN(position.x) || _FNV_IsNaN(position.y) || _FNV_IsNaN(position.z))
    {
        Warning_005b5e40(FNV_BadLocation);
        position = NiPoint3::ZERO;
    }
    if (!_FNV_Finite(rotation.x) || !_FNV_Finite(rotation.y) || !_FNV_Finite(rotation.z) ||
        _FNV_IsNaN(rotation.x) || _FNV_IsNaN(rotation.y) || _FNV_IsNaN(rotation.z))
    {
        Warning_005b5e40(FNV_BadAngle);
        rotation = NiPoint3::ZERO;
    }
    return true;
}
