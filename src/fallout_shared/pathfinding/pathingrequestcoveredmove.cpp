
#include "../../../include/NiPoint3.h"

// src/fallout_shared/pathfinding/pathingrequestcoveredmove.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/pathingrequestcoveredmove.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct PathingRequestCoveredMove_GetUnreachableCoverLocations_Class
{
    void* PathingRequestCoveredMove_GetUnreachableCoverLocations();
};

// @fnv 0x006e4f90
// src: XBOX_PDB 0x006e4f90
void* PathingRequestCoveredMove_GetUnreachableCoverLocations_Class::PathingRequestCoveredMove_GetUnreachableCoverLocations()
{
    return reinterpret_cast<char*>(this) + 0xE4;
}

struct GetOffsetF4_Class
{
    void* GetOffsetF4();
};

// @fnv 0x006e4fb0
void* GetOffsetF4_Class::GetOffsetF4()
{
    return reinterpret_cast<char*>(this) + 0xF4;
}

struct CombatCoverSearchInfo
{
    void CallMemberFunction();
};

struct BSSimpleArray_PathingCoverLocation_1024_Class
{
    void* BSSimpleArray_PathingCoverLocation_1024_Destruct();
};

// @fnv 0x006e4d00
// src: XBOX_DEBUG_PDB 0x006e4d00
// pdb: CombatCoverSearchInfo::~CombatCoverSearchInfo | PathingRequestCoveredMove.obj | debug, object-file gap fill, medium
void CombatCoverSearchInfo::CallMemberFunction()
{
    ((BSSimpleArray_PathingCoverLocation_1024_Class*)((char*)this + 0x20))->BSSimpleArray_PathingCoverLocation_1024_Destruct();
}

struct PathingRequestCoveredMove_SetAttackerHeight_Class
{
    void PathingRequestCoveredMove_SetAttackerHeight(float value);
};

// @fnv 0x006e4ef0
// src: XBOX_PDB 0x006e4ef0
void PathingRequestCoveredMove_SetAttackerHeight_Class::PathingRequestCoveredMove_SetAttackerHeight(float value)
{
    *(float*)((char*)this + 0xb8) = value;
}

struct PathingRequestCoveredMove_Class_006e4bf0
{
    void PathingRequestCoveredMove_Class();
};

void __cdecl _delete(void* p, unsigned int size);

struct NiRefObject
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls PathingRequestCoveredMove_Class on this, frees this with size 0x10c when flags has bit 0 set, and returns this.
// @fnv 0x006e4bb0
// src: EXE 0x006e4bb0
// pdb: PathingRequestCoveredMove::`scalar deleting destructor' | PathingRequestCoveredMove.obj | retail, vtable slot, high
void* NiRefObject::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<PathingRequestCoveredMove_Class_006e4bf0*>(this)->PathingRequestCoveredMove_Class();
    if (flags & 1)
        _delete(this, 0x10c);
    return this;
}

void __cdecl Deallocate(void* p)
{
    operator delete(p);
}

struct DeleteCombatCoverSearchInfo_Class
{
    void* DeleteCombatCoverSearchInfo(unsigned int flags);
};

// Calls CallMemberFunction on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006e4cd0
// src: GUESS 0x006e4cd0 (confidence: medium)
// pdb: CombatCoverSearchInfo::`scalar deleting destructor' | PathingRequestCoveredMove.obj | debug, call graph, medium
void* DeleteCombatCoverSearchInfo_Class::DeleteCombatCoverSearchInfo(unsigned int flags)
{
    ((CombatCoverSearchInfo*)this)->CallMemberFunction();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ClearVectorD4AndFlagE0_Class
{
    void ClearVectorD4AndFlagE0();
};
// Sets the NiPoint3 at offset 0xd4 to NiPoint3::ZERO and clears the byte at offset 0xe0.
// @fnv 0x006e4f50
// src: GUESS 0x006e4f50 (confidence: medium)
void ClearVectorD4AndFlagE0_Class::ClearVectorD4AndFlagE0()
{
    *(NiPoint3*)((char*)this + 0xd4) = NiPoint3::ZERO;
    *(char*)((char*)this + 0xe0) = 0;
}

struct Owner;

struct BaseObject
{
    virtual void Virt0();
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
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    BaseObject(Owner* aRequest);
    ~BaseObject();
};

struct MemberA
{
    int unk00;
    int unk04;
    int unk08;
    MemberA();
};

struct MemberB
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    MemberB();
};

struct MemberC
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    MemberC();
    ~MemberC();
};

struct MemberD
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    MemberD();
    ~MemberD();
};

struct PathingRequest_BaseObject_d : BaseObject
{
    PathingRequest_BaseObject_d(Owner* aRequest) : BaseObject(aRequest)
    {}
    ~PathingRequest_BaseObject_d();
};
struct PathingRequestCoveredMove : PathingRequest_BaseObject_d
{
    MemberA m_kA;
    MemberB m_kB;
    MemberC m_kC;
    MemberD m_kCubicCoefficient;
    PathingRequestCoveredMove(Owner* aRequest);
};

struct Owner
{
    void CopyTo(PathingRequestCoveredMove* apDest);
};

// Constructs the object with its owner and registers it by calling the owner's CopyTo.
// Constructs a cubic coefficient object by delegating to PathingRequest_BaseObject_d and then copying data from apOwner via CopyTo.
// @fnv 0x006e4d20
// src: XBOX_RETAIL_PDB 0x006e4d20
// pdb: PathingRequestCoveredMove::PathingRequestCoveredMove | PathingRequestCoveredMove.obj | retail, call graph (shared callers), high
PathingRequestCoveredMove::PathingRequestCoveredMove(Owner* aRequest) : PathingRequest_BaseObject_d(aRequest)
{
    aRequest->CopyTo(this);
}

struct E4BF0OwnedA
{
    ~E4BF0OwnedA();

    int unk00;
};

struct E4BF0OwnedB
{
    ~E4BF0OwnedB();

    int unk00;
};

struct E4BF0MemberA
{
    ~E4BF0MemberA();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

struct E4BF0MemberB
{
    ~E4BF0MemberB();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

class E4BF0Base
{
  public:
    virtual ~E4BF0Base();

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
};

class PathingRequestCoveredMove_Class : public E4BF0Base
{
  public:
    virtual ~PathingRequestCoveredMove_Class();

    E4BF0MemberA m_kMemberA;
    E4BF0MemberB m_kMemberB;
    E4BF0OwnedA* m_pkOwnedA;
    E4BF0OwnedB* m_pkOwnedB;
};

// Destructor that deletes the two owned objects m_pkOwnedA and m_pkOwnedB.
// @fnv 0x006e4bf0
// src: XBOX_RETAIL_PDB 0x006e4bf0
// pdb: PathingRequestCoveredMove::~PathingRequestCoveredMove | PathingRequestCoveredMove.obj | retail, call graph (shared callers), high
PathingRequestCoveredMove_Class::~PathingRequestCoveredMove_Class()
{
    delete m_pkOwnedA;
    delete m_pkOwnedB;
}

struct PathingRequestCoveredMove_View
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
    int unkAC;
    float m_b0;
    float m_b4;
    float m_b8;
    float m_bc;
    float m_c0;
    int m_c4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    unsigned char m_e0;
    unsigned char m_e1;
    unsigned char unkE2;
    unsigned char unkE3;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;

    void CopyTo(void* apDest);
};

struct PathingRequest
{
    void CopyTo(void* apDest);
};
struct PathingRequestClosePoint_SetMinDistance_Class
{
    void PathingRequestClosePoint_SetMinDistance(float v);
};
struct SetFadeAmount_Class
{
    void SetFadeAmount(float v);
};
struct PathingRequestCoveredMove_SetAttackerSneakHeight_Class
{
    void PathingRequestCoveredMove_SetAttackerSneakHeight(float v);
};
struct PathingRequestCoveredMove_SetAttackerHealth_Class
{
    void PathingRequestCoveredMove_SetAttackerHealth(float v);
};
struct SetGamepadState_Class
{
    void SetGamepadState(int v);
};
struct PathingRequestCoveredMove_SetCoverLocation_Class
{
    void PathingRequestCoveredMove_SetCoverLocation(void* p);
};
struct PathingRequestCoveredMove_SetTargetLocation_Class
{
    void PathingRequestCoveredMove_SetTargetLocation(void* p);
};
struct SetIsPlayerCharacter_Class
{
    void SetIsPlayerCharacter(unsigned int v);
};
struct CopyUnreachableCoverLocations_Class
{
    void CopyUnreachableCoverLocations(void* p);
};
struct BSSimpleArray_NiPoint3_1024
{
    void CopyElementsTo(void* aDestArray);
};

// Copies this object's float, int and byte members and the unkC8/unkD4/unkE4/unkF4 sub-objects into pTarget via its setter methods.
// @fnv 0x006e4dd0
// src: XBOX_RETAIL_PDB 0x006e4dd0
// pdb: PathingRequestCoveredMove::CopyTo | PathingRequestCoveredMove.obj | retail, vtable slot, high
// pdb params: apDest
// pdb locals: pdest
void PathingRequestCoveredMove_View::CopyTo(void* apDest)
{
    void* pTarget = apDest;
    ((PathingRequest*)this)->CopyTo(pTarget);

    ((PathingRequestClosePoint_SetMinDistance_Class*)pTarget)->PathingRequestClosePoint_SetMinDistance(m_b0);
    ((SetFadeAmount_Class*)pTarget)->SetFadeAmount(m_b4);
    ((PathingRequestCoveredMove_SetAttackerHeight_Class*)pTarget)->PathingRequestCoveredMove_SetAttackerHeight(m_b8);
    ((PathingRequestCoveredMove_SetAttackerSneakHeight_Class*)pTarget)->PathingRequestCoveredMove_SetAttackerSneakHeight(m_bc);
    ((PathingRequestCoveredMove_SetAttackerHealth_Class*)pTarget)->PathingRequestCoveredMove_SetAttackerHealth(m_c0);
    ((SetGamepadState_Class*)pTarget)->SetGamepadState(m_c4);
    ((PathingRequestCoveredMove_SetCoverLocation_Class*)pTarget)->PathingRequestCoveredMove_SetCoverLocation(&unkC8);

    if (m_e0)
    {
        ((PathingRequestCoveredMove_SetTargetLocation_Class*)pTarget)->PathingRequestCoveredMove_SetTargetLocation(&unkD4);
    }
    else
    {
        ((ClearVectorD4AndFlagE0_Class*)pTarget)->ClearVectorD4AndFlagE0();
    }

    ((SetIsPlayerCharacter_Class*)pTarget)->SetIsPlayerCharacter(m_e1);
    ((CopyUnreachableCoverLocations_Class*)&unkE4)->CopyUnreachableCoverLocations(((PathingRequestCoveredMove_GetUnreachableCoverLocations_Class*)pTarget)->PathingRequestCoveredMove_GetUnreachableCoverLocations());
    ((BSSimpleArray_NiPoint3_1024*)&unkF4)->CopyElementsTo(((GetOffsetF4_Class*)pTarget)->GetOffsetF4());
}

struct PathingRequestCoveredMove_SetTargetLocation_Class_006e4f10
{
    char pad[0xd4];
    NiPoint3 m_afExtents;
    bool m_flag;

    void __thiscall PathingRequestCoveredMove_SetTargetLocation(const NiPoint3& pt);
};

// Stores pt into the NiPoint3 member and sets m_flag to true.
// @fnv 0x006e4f10
// src: XBOX_PDB 0x006e4f10
void __thiscall PathingRequestCoveredMove_SetTargetLocation_Class_006e4f10::PathingRequestCoveredMove_SetTargetLocation(const NiPoint3& aPoint)
{
    m_afExtents = aPoint;
    m_flag = true;
}

struct FNVInputStream
{
    void LoadData(void* destination, unsigned int bytes);
    unsigned int LoadVariableSizedValue();
};
struct FNVElements4
{
    void SetSize(unsigned int count, unsigned int flag);
    void* BSSimpleArray_NiAVObject_1024_GetAt(unsigned int index);
};
struct FNVElements12
{
    void SetSize(unsigned int count, unsigned int flag);
    void* BSSimpleArray_NiPoint3_1024_GetAt(unsigned int index);
};
struct LoadGame_Class
{
    void LoadGame(FNVInputStream* apLoadGameBuffer);
    void LoadFromStream(FNVInputStream* apLoadGameBuffer);
};
// @fnv 0x006e51a0
// src: XBOX_RETAIL_PDB 0x006e51a0
// pdb: PathingRequestCoveredMove::LoadGame | PathingRequestCoveredMove.obj | retail, vtable slot, high
// pdb params: apLoadGameBuffer
// pdb locals: isaveGameCount, i, icoverKey, targetLoc
void LoadGame_Class::LoadFromStream(FNVInputStream* apLoadGameBuffer)
{
    LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xb0, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xb4, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xb8, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xbc, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xc0, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xc4, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xc8, 12);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xd4, 12);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xe0, 1);

    unsigned int count4 = apLoadGameBuffer->LoadVariableSizedValue();
    reinterpret_cast<FNVElements4*>(reinterpret_cast<char*>(this) + 0xe4)->SetSize(count4, 1);
    for (unsigned int i = 0; i < count4; ++i)
    {
        void* item = reinterpret_cast<FNVElements4*>(reinterpret_cast<char*>(this) + 0xe4)->BSSimpleArray_NiAVObject_1024_GetAt(i);
        apLoadGameBuffer->LoadData(item, 4);
    }
    {
        unsigned int count12 = apLoadGameBuffer->LoadVariableSizedValue();
        reinterpret_cast<FNVElements12*>(reinterpret_cast<char*>(this) + 0xf4)->SetSize(count12, 1);
        for (unsigned int uiIndex12 = 0; uiIndex12 < count12; ++uiIndex12)
        {
            void* item =
                reinterpret_cast<FNVElements12*>(reinterpret_cast<char*>(this) + 0xf4)->BSSimpleArray_NiPoint3_1024_GetAt(uiIndex12);
            apLoadGameBuffer->LoadData(item, 12);
        }
    }
}

extern char PathingRequestHide_vtable;
extern float kFloat_128_0101e704;

struct BaseEmpty
{
    virtual void Virt0();
    BaseEmpty();
    ~BaseEmpty();
};

struct SubA34
{
    void Init();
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

struct SubB0
{
    SubB0();
    ~SubB0();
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
};

struct PathingRequestHide : public BaseEmpty
{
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
    SubA34 m_a34;
    SubB0 m_b0;
    float m_fd8;
    PathingRequestHide();
};

// Sets m_fd8 to kFloat_128_0101e704 and calls m_a34.Init().
// @fnv 0x006e5510
// src: XBOX_DEBUG_PDB 0x006e5510
// pdb: PathingRequestHide::PathingRequestHide | PathingRequestHide.obj | debug, call graph, medium
PathingRequestHide::PathingRequestHide()
{
    m_fd8 = kFloat_128_0101e704;
    m_a34.Init();
}

struct SaveBuffer6e4
{
    void SaveData_00865e50(void* pvData, unsigned int uiSize, int iFlags);
    void SaveVariableSizedValue(unsigned int ItemUpdateArray);
};
struct Elements4Ex : FNVElements4
{
    unsigned int GetFlags_0044ddc0_2();
    int m_kNextStreamField[4];
};
struct Elements12Ex : FNVElements12
{
    unsigned int GetFlags_0044ddc0_2();
    int m_kNextStreamField[4];
};
struct PathingRequest_Base
{
    void PathingRequest_SaveGame(void* apSaveGameBuffer);
};

struct Saver6e4 : PathingRequest_Base
{
    char m_acPad[0xb0];
    int m_iB0;
    int m_iB4;
    int m_iB8;
    int m_iBC;
    int m_iC0;
    int m_iC4;
    NiPoint3 m_kC8;
    NiPoint3 m_kD4;
    bool m_bE0;
    Elements4Ex m_kList4;
    Elements12Ex m_kList12;

    void SaveToBuffer(SaveBuffer6e4* apSaveGameBuffer);
};

// Serializes the base object, six ints, two NiPoint3s, a bool, and two element lists (counts plus 4- and 12-byte items) into pkBuffer.
// @fnv 0x006e4fd0
// src: XBOX_RETAIL_PDB 0x006e4fd0
// pdb: PathingRequestCoveredMove::SaveGame | PathingRequestCoveredMove.obj | retail, vtable slot, high
// pdb params: apSaveGameBuffer
// pdb locals: isaveGameCount, i, icoverKey, targetLoc
void Saver6e4::SaveToBuffer(SaveBuffer6e4* apSaveGameBuffer)
{
    PathingRequest_SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveData_00865e50(&m_iB0, 4, 0);
    apSaveGameBuffer->SaveData_00865e50(&m_iB4, 4, 0);
    apSaveGameBuffer->SaveData_00865e50(&m_iB8, 4, 0);
    apSaveGameBuffer->SaveData_00865e50(&m_iBC, 4, 0);
    apSaveGameBuffer->SaveData_00865e50(&m_iC0, 4, 0);
    apSaveGameBuffer->SaveData_00865e50(&m_iC4, 4, 0);
    apSaveGameBuffer->SaveData_00865e50(&m_kC8, 0xc, 0);
    apSaveGameBuffer->SaveData_00865e50(&m_kD4, 0xc, 0);
    apSaveGameBuffer->SaveData_00865e50(&m_bE0, 1, 0);
    {
        unsigned int ItemUpdateArray = &m_kList4 ? m_kList4.GetFlags_0044ddc0_2() : 0;
        apSaveGameBuffer->SaveVariableSizedValue(ItemUpdateArray);
        for (unsigned int i = 0; i < ItemUpdateArray; i++)
        {
            void* pItem = m_kList4.BSSimpleArray_NiAVObject_1024_GetAt(i);
            apSaveGameBuffer->SaveData_00865e50(pItem, 4, 0);
        }
    }
    {
        unsigned int ItemUpdateArray = &m_kList12 ? m_kList12.GetFlags_0044ddc0_2() : 0;
        apSaveGameBuffer->SaveVariableSizedValue(ItemUpdateArray);
        for (unsigned int i = 0; i < ItemUpdateArray; i++)
        {
            void* pItem = m_kList12.BSSimpleArray_NiPoint3_1024_GetAt(i);
            apSaveGameBuffer->SaveData_00865e50(pItem, 0xc, 0);
        }
    }
}
