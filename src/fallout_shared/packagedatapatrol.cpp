
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/packagedatapatrol.cpp

#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/TESPatrolPackageData.h"
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/MagicCaster.h"
// PackageEventActionData_packagedatapatrol: local type (was include/PackageEventActionData.h, which had no evidence of one real class); its methods are 0x0067da80 PackageEventAction::~PackageEventAction, 0x0067dad0 PackageEventAction::Copy, 0x0067dbf0 PackageEventAction::Compare, 0x0067dc80 TESPackageOnBeginEndOrChange_Save
class TESIdleForm;
class Script;
class TESTopic;
class TESForm;
class TESFile;
enum PACK_EVENT_ACTION_TYPE;

class PackageEventActionData_packagedatapatrol
{
public:
    TESIdleForm* m_pIdleForm;
    Script* m_pScript;
    TESTopic* pTopic;
    PACK_EVENT_ACTION_TYPE eType;

    PackageEventActionData_packagedatapatrol();
    void Clear();
    void Copy(PackageEventActionData_packagedatapatrol* apCopy);
    bool Compare(PackageEventActionData_packagedatapatrol* apCompare);
    void Save(int aeChunk);
    void* GetScript();
    void InitItem(TESForm* owner);
    void InitItem(int apOwner);
    void Load(TESFile* file);
};

// Writes the two bytes at offsets 4 and 5 of this object into the save buffer via SaveData.
// @fnv 0x0067c5e0
// pdb: TESPatrolPackageData::SaveGame | PackageDataPatrol.obj | retail, vtable slot, high
// pdb params: apSaveGameBuffer
void TESPatrolPackageData::SaveToBuffer(BGSSaveFormBuffer* apSaveGameBuffer)
{
    apSaveGameBuffer->SaveData(&bRepeatable, 1, 0);
    apSaveGameBuffer->SaveData(&bStartingLocationAtLinkedRef, 1, 0);
}


// Reads two single bytes from the load buffer into the object at offsets 4 and 5.
// @fnv 0x0067c620
// pdb: TESPatrolPackageData::LoadGame | PackageDataPatrol.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
void __thiscall TESPatrolPackageData::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&bRepeatable), 1);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&bStartingLocationAtLinkedRef), 1);
}

struct PatrolRefData_View2 // src: XBOX_DEBUG_PDB 0x828a7050 (old: FUN_0067c650_shell)
{
    float f;
    PackageEventActionData_packagedatapatrol sub;
    PatrolRefData_View2();
};

// Initializes f to 0.0f and constructs the action data.
// @fnv 0x0067c650
// src: XBOX_DEBUG_PDB 0x828a7050
// pdb: PatrolRefData::PatrolRefData | PackageDataPatrol.obj | debug, call graph, high
PatrolRefData_View2::PatrolRefData_View2() : f(0.0f), sub()
{}

struct PatrolRefData_View3 // src: XBOX_RETAIL_PDB 0x8247cc30 (old: FUN_0067c670_shell)
{
    void CallNestedMethod();
};

// @fnv 0x0067c670
// pdb: PatrolRefData::~PatrolRefData | PackageDataPatrol.obj | debug, object-file gap fill, medium
void PatrolRefData_View3::CallNestedMethod()
{
    reinterpret_cast<PackageEventActionData_packagedatapatrol*>(reinterpret_cast<char*>(this) + 4)->Clear();
}

// The shared header does not yet declare the two-byte constructor at 0x0067c450.
// Keep its local implementation until that declaration is available.
struct Base6450
{
    void __thiscall FUN_0067ad20();
};
extern int TESPatrolPackageData_vftable; // src: EXE 0x010689e4 (old: DAT_010689e4)
struct Param6450
{
    unsigned char a;
    unsigned char b;
};
struct S6450 : Base6450
{
    S6450* __thiscall TESPatrolPackageData_TESPatrolPackageData(Param6450 v);
};
// Calls FUN_0067ad20, stores a pointer to TESPatrolPackageData_vftable at offset 0 and copies v.a and v.b into bytes at offsets 4 and 5, then returns this.
// @fnv 0x0067c450
// src: EXE 0x0067c450
// pdb: TESPatrolPackageData::TESPatrolPackageData | PackageDataPatrol.obj | debug, object-file gap fill, medium
// pdb params: aPatrolData
S6450* __thiscall S6450::TESPatrolPackageData_TESPatrolPackageData(Param6450 aParams)
{
    FUN_0067ad20();
    *reinterpret_cast<unsigned int*>(this) = reinterpret_cast<unsigned int>(&TESPatrolPackageData_vftable);
    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 4) = aParams.a;
    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 5) = aParams.b;
    return this;
}

struct PatrolRefData_View4 // src: XBOX_RETAIL_PDB 0x8247cc38 (old: FUN_0067c690_t)
{
    float m_fPatrolValue;
    PackageEventActionData_packagedatapatrol sub;
    PatrolRefData_View4(void* p);
};
// @fnv 0x0067c690
// src: XBOX_RETAIL_PDB 0x8247cc38
// pdb: PatrolRefData::PatrolRefData | PackageDataPatrol.obj | debug, object-file gap fill, medium
// pdb params: aData
PatrolRefData_View4::PatrolRefData_View4(void* apValue)
    : m_fPatrolValue(*static_cast<float*>(apValue)), sub()
{}

struct PatrolRefData_View8 // src: XBOX_RETAIL_PDB 0x8247cc88 (old: Target0067c6f0)
{
    float f;
    PackageEventActionData_packagedatapatrol c;
    void PatrolRefData_Copy(PatrolRefData_View8* src);
};
// @fnv 0x0067c6f0
// src: COMMUNITY 0x0067c6f0
// pdb: PatrolRefData::PatrolRefData | PackageDataPatrol.obj | retail, object-file run extension, low
// pdb note: debug build links it to PatrolRefData::Copy
void PatrolRefData_View8::PatrolRefData_Copy(PatrolRefData_View8* apSource)
{
    f = apSource->f;
    c.Copy(&apSource->c);
}

struct PatrolRefData_View6 // src: XBOX_RETAIL_PDB 0x8247cca0 (old: FUN_0067c720_shell)
{
    float m_fPatrolValue;
    void CallNestedMethod();
    bool PatrolRefData_Compare(const PatrolRefData_View6* apCompare);
};
// @fnv 0x0067c720
// src: XBOX_PDB 0x0067c720
// pdb: PatrolRefData::Compare | PackageDataPatrol.obj | retail, upstream name already matches, high
// pdb params: apCompare
bool PatrolRefData_View6::PatrolRefData_Compare(const PatrolRefData_View6* apCompare)
{
    if (reinterpret_cast<PackageEventActionData_packagedatapatrol*>(reinterpret_cast<char*>(this) + 4)->Compare(
            reinterpret_cast<PackageEventActionData_packagedatapatrol*>(reinterpret_cast<char*>(const_cast<PatrolRefData_View6*>(apCompare)) + 4)))
        return true;
    if (m_fPatrolValue != apCompare->m_fPatrolValue)
        return true;
    return false;
}


struct PatrolRefData_View5 // src: XBOX_DEBUG_PDB 0x828a7108 (old: FUN_0067c6c0_shell)
{
    char pad[4];
    MagicCaster caster;
    PackageEventActionData_packagedatapatrol action;
    void PatrolRefData_InitItem(int apOwner);
};

// @fnv 0x0067c6c0
// src: XBOX_PDB 0x0067c6c0
// pdb: PatrolRefData::InitItem | PackageDataPatrol.obj | debug, upstream name already matches, high
// pdb params: apOwner
void PatrolRefData_View5::PatrolRefData_InitItem(int apOwner)
{
    caster.SetSelectedMagicItem(3);
    reinterpret_cast<PackageEventActionData_packagedatapatrol*>(reinterpret_cast<char*>(this) + 4)->InitItem(apOwner);
}

extern "C" void* __cdecl memset(void* dest, int value, unsigned int count);
// pdb: class Date, size 0x4, 2 members
struct Date
{
    unsigned char sDate; // src: XBOX_RETAIL_PDB +0x0 (old: b)
    unsigned short sYear; // src: XBOX_RETAIL_PDB +0x2 (old: pad)
    ~Date();
};
bool __cdecl TESForm_QEndianSwapOnSave();
void __cdecl AppendChunk(unsigned int id, void* p, unsigned int size);

// @fnv 0x0067c570
// src: XBOX_RETAIL_PDB 0x8247cae0 (was XBOX_PDB)
// pdb: TESPatrolPackageData::Save | PackageDataPatrol.obj | retail, vtable slot, high
// pdb locals: patrolData
void TESPatrolPackageData::TESPatrolPackageData_Save()
{
    unsigned char patrolData[2];
    memset(patrolData, 0, 2);
    patrolData[0] = bRepeatable;
    if (TESForm_QEndianSwapOnSave())
        ((Date*)patrolData)->Date::~Date();
    AppendChunk(0x54504b50, patrolData, 2);
    if (TESForm_QEndianSwapOnSave())
        ((Date*)patrolData)->Date::~Date();
}

// @fnv 0x0067c490
// pdb: TESPatrolPackageData::~TESPatrolPackageData | PackageDataPatrol.obj | debug, upstream name already matches, high
TESPatrolPackageData::~TESPatrolPackageData()
{}

// @fnv 0x0067da40
PackageEventActionData_packagedatapatrol::PackageEventActionData_packagedatapatrol()
{
    m_pIdleForm = 0;
    pTopic = 0;
    eType = static_cast<PACK_EVENT_ACTION_TYPE>(0);
    m_pScript = 0;
}

// @fnv 0x0067c500
// src: XBOX_RETAIL_PDB 0x8247ca50 (was XBOX_PDB)
// pdb: TESPatrolPackageData::Compare | PackageDataPatrol.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool TESPatrolPackageData::TESPatrolPackageData_Compare(TESPackageData* apCompare)
{
    TESPatrolPackageData* pcomp = dynamic_cast<TESPatrolPackageData*>(apCompare);
    if (!pcomp)
        return true;
    if (bRepeatable != pcomp->bRepeatable)
        return true;
    if (bStartingLocationAtLinkedRef != pcomp->bStartingLocationAtLinkedRef)
        return true;
    return false;
}

// Copies the two boolean fields from a TESPatrolPackageData source into this TESPatrolPackageData instance.
// @fnv 0x0067c4b0
// src: XBOX_RETAIL_PDB 0x8247c9f0 (was XBOX_PDB)
// pdb: TESPatrolPackageData::Copy | PackageDataPatrol.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void TESPatrolPackageData::TESPatrolPackageData_Copy(TESPackageData* apCopy)
{
    TESPatrolPackageData* pcopy;
    pcopy = dynamic_cast<TESPatrolPackageData*>(apCopy);
    if (!pcopy)
        return;
    bRepeatable = pcopy->bRepeatable;
    bStartingLocationAtLinkedRef = pcopy->bStartingLocationAtLinkedRef;
}
