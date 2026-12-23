
#include "../../../include/NiPoint3.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/pathingrequestcoveredmove.cpp

struct FUN_006e4f90_shell
{
    void* PathingRequestCoveredMove_GetUnreachableCoverLocations();
};

// @fnv 0x006e4f90
// src: XBOX_PDB 0x006e4f90
void* FUN_006e4f90_shell::PathingRequestCoveredMove_GetUnreachableCoverLocations()
{
    return reinterpret_cast<char*>(this) + 0xE4;
}

struct FUN_006e4fb0_shell
{
    void* GetOffsetF4();
};

// @fnv 0x006e4fb0
void* FUN_006e4fb0_shell::GetOffsetF4()
{
    return reinterpret_cast<char*>(this) + 0xF4;
}

struct CombatCoverSearchInfo_View3 // src: XBOX_DEBUG_PDB 0x82975e18 (old: FUN_006e4d00_shell)
{
    void CallMemberFunction();
};

struct BSSimpleArray_View330 // src: XBOX_DEBUG_PDB 0x82958e18 (old: FUN_006dae90_shell)
{
    void* BSSimpleArray_Destructor_26();
};

// @fnv 0x006e4d00
// pdb: CombatCoverSearchInfo::~CombatCoverSearchInfo | PathingRequestCoveredMove.obj | debug, object-file gap fill, medium
void CombatCoverSearchInfo_View3::CallMemberFunction()
{
    ((BSSimpleArray_View330*)((char*)this + 0x20))->BSSimpleArray_Destructor_26();
}

struct FUN_006e4ef0_shell
{
    void PathingRequestCoveredMove_SetAttackerHeight(float value);
};

// @fnv 0x006e4ef0
// src: XBOX_PDB 0x006e4ef0
void FUN_006e4ef0_shell::PathingRequestCoveredMove_SetAttackerHeight(float value)
{
    *(float*)((char*)this + 0xb8) = value;
}

struct PathingRequestCoveredMove_View7 // src: XBOX_RETAIL_PDB 0x824cb5a0 (old: FUN_006e4bf0_shell)
{
    void PathingRequestCoveredMove_Destructor();
};

void __cdecl _delete(void* p, unsigned int size);

struct PathingRequestCoveredMove_View5 // src: XBOX_RETAIL_PDB 0x824cb658 (old: FUN_006e4bb0_shell)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls PathingRequestCoveredMove_Destructor on this, frees this with size 0x10c when flags has bit 0 set, and returns this.
// @fnv 0x006e4bb0
// src: XBOX_RETAIL_PDB 0x824cb658
// pdb: PathingRequestCoveredMove::`scalar deleting destructor' | PathingRequestCoveredMove.obj | retail, vtable slot, high
void* PathingRequestCoveredMove_View5::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<PathingRequestCoveredMove_View7*>(this)->PathingRequestCoveredMove_Destructor();
    if (flags & 1)
        _delete(this, 0x10c);
    return this;
}

void __cdecl Deallocate(void* p)
{
    operator delete(p);
}

struct CombatCoverSearchInfo_View2 // src: XBOX_DEBUG_PDB 0x82975dd0 (old: FUN_006e4cd0_shell)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls CallMemberFunction on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006e4cd0
// src: XBOX_DEBUG_PDB 0x82975dd0
// pdb: CombatCoverSearchInfo::`scalar deleting destructor' | PathingRequestCoveredMove.obj | debug, call graph, medium
void* CombatCoverSearchInfo_View2::ScalarDeletingDestructor(unsigned int flags)
{
    ((CombatCoverSearchInfo_View3*)this)->CallMemberFunction();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct FUN_006e4f50_shell
{
    void ClearVectorD4AndFlagE0();
};
// Sets the NiPoint3 at offset 0xd4 to NiPoint3::ZERO and clears the byte at offset 0xe0.
// @fnv 0x006e4f50
// src: GUESS 0x006e4f50 (confidence: medium)
void FUN_006e4f50_shell::ClearVectorD4AndFlagE0()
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

struct PathingRequest_View4 : BaseObject // src: XBOX_RETAIL_PDB 0x824c9c78 (old: BaseObject_d006e2620)
{
    PathingRequest_View4(Owner* aRequest) : BaseObject(aRequest)
    {}
    ~PathingRequest_View4();
};
struct PathingRequestCoveredMove_View8 : PathingRequest_View4 // src: EXE 0x0106d2d4 (old: FUN_006e4d20)
{
    MemberA m_kA;
    MemberB m_kB;
    MemberC m_kC;
    MemberD m_kCubicCoefficient;
    PathingRequestCoveredMove_View8(Owner* aRequest);
};

struct Owner
{
    void CopyTo(PathingRequestCoveredMove_View8* apDest);
};

// Constructs the object with its owner and registers it by calling the owner's CopyTo.
// Constructs a cubic coefficient object by delegating to PathingRequest_View4 and then copying data from apOwner via CopyTo.
// @fnv 0x006e4d20
// src: XBOX_RETAIL_PDB 0x824cb518
// pdb: PathingRequestCoveredMove::PathingRequestCoveredMove | PathingRequestCoveredMove.obj | retail, call graph (shared callers), high
PathingRequestCoveredMove_View8::PathingRequestCoveredMove_View8(Owner* aRequest) : PathingRequest_View4(aRequest)
{
    aRequest->CopyTo(this);
}

struct CombatCoverLocation_View2 // src: XBOX_DEBUG_PDB 0x8294fae8 (old: E4BF0OwnedA)
{
    ~CombatCoverLocation_View2();

    int unk00;
};

struct CombatCoverSearchInfo // src: XBOX_DEBUG_PDB 0x82975dd0 (old: E4BF0OwnedB)
{
    ~CombatCoverSearchInfo();

    int unk00;
};

struct BSSimpleArray_View227 // src: XBOX_DEBUG_PDB 0x824f3b68 (old: E4BF0MemberA)
{
    ~BSSimpleArray_View227();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

struct BSSimpleArray_View228 // src: XBOX_DEBUG_PDB 0x825be7f8 (old: E4BF0MemberB)
{
    ~BSSimpleArray_View228();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

class PathingRequest_View5 // src: XBOX_RETAIL_PDB 0x824c97c0 (old: E4BF0Base)
{
  public:
    virtual ~PathingRequest_View5();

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

class PathingRequestCoveredMove_View6 : public PathingRequest_View5 // src: EXE 0x0106d2d4 (old: FUN_006e4bf0)
{
  public:
    virtual ~PathingRequestCoveredMove_View6();

    BSSimpleArray_View227 m_kMemberA;
    BSSimpleArray_View228 m_kMemberB;
    CombatCoverLocation_View2* m_pkOwnedA;
    CombatCoverSearchInfo* m_pkOwnedB;
};

// Destructor that deletes the two owned objects m_pkOwnedA and m_pkOwnedB.
// @fnv 0x006e4bf0
// src: XBOX_RETAIL_PDB 0x824cb5a0
// pdb: PathingRequestCoveredMove::~PathingRequestCoveredMove | PathingRequestCoveredMove.obj | retail, call graph (shared callers), high
PathingRequestCoveredMove_View6::~PathingRequestCoveredMove_View6()
{
    delete m_pkOwnedA;
    delete m_pkOwnedB;
}

struct PathingRequestCoveredMove_View9 // src: XBOX_RETAIL_PDB 0x824cb2b8 (old: FUN_006e4dd0_cls)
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

struct PathingRequest_View11 // src: XBOX_RETAIL_PDB 0x824c9888 (old: FUN_006e2750_cls)
{
    void PathingRequest_CopyTo(void* apDest);
};
struct FUN_00507610_cls
{
    void PathingRequestClosePoint_SetMinDistance(float v);
};
struct FUN_006e5ee0_cls
{
    void SetMaxDistance_006e5ee0(float v);
};
struct FUN_006e4320_cls
{
    void PathingRequestCoveredMove_SetAttackerSneakHeight(float v);
};
struct FUN_005076c0_cls
{
    void PathingRequestCoveredMove_SetAttackerHealth(float v);
};
struct InterfaceManager_View16 // src: XBOX_DEBUG_PDB 0x829b03f8 (old: FUN_00705b10_cls)
{
    void InterfaceManager_SetDragDroppingState(int v);
};
struct PathingRequestCoveredMove_View3 // src: XBOX_DEBUG_PDB 0x8294f810 (confidence: medium) (old: FUN_006d30b0_cls)
{
    void PathingRequestCoveredMove_SetCoverLocation(void* p);
};
struct FUN_006e4f10_cls
{
    void PathingRequestCoveredMove_SetTargetLocation(void* p);
};
struct BSFaceGenNiNode_View10 // src: XBOX_DEBUG_PDB 0x827f64b0 (old: FUN_00613fb0_cls)
{
    void BSFaceGenNiNode_SetIAmPlayerCharacter(unsigned int v);
};
struct FUN_006e5330_cls
{
    void FUN_006e5330(void* p);
};
struct BSSimpleArray_View273 // src: XBOX_RETAIL_PDB 0x8248ee28 (old: FUN_0069cfe0_cls)
{
    void CopyElementsTo(void* aDestArray);
};

// Copies this object's float, int and byte members and the unkC8/unkD4/unkE4/unkF4 sub-objects into pTarget via its setter methods.
// @fnv 0x006e4dd0
// pdb: PathingRequestCoveredMove::CopyTo | PathingRequestCoveredMove.obj | retail, vtable slot, high
// pdb params: apDest
// pdb locals: pdest
void PathingRequestCoveredMove_View9::CopyTo(void* apDest)
{
    void* pTarget = apDest;
    ((PathingRequest_View11*)this)->PathingRequest_CopyTo(pTarget);

    ((FUN_00507610_cls*)pTarget)->PathingRequestClosePoint_SetMinDistance(m_b0);
    ((FUN_006e5ee0_cls*)pTarget)->SetMaxDistance_006e5ee0(m_b4);
    ((FUN_006e4ef0_shell*)pTarget)->PathingRequestCoveredMove_SetAttackerHeight(m_b8);
    ((FUN_006e4320_cls*)pTarget)->PathingRequestCoveredMove_SetAttackerSneakHeight(m_bc);
    ((FUN_005076c0_cls*)pTarget)->PathingRequestCoveredMove_SetAttackerHealth(m_c0);
    ((InterfaceManager_View16*)pTarget)->InterfaceManager_SetDragDroppingState(m_c4);
    ((PathingRequestCoveredMove_View3*)pTarget)->PathingRequestCoveredMove_SetCoverLocation(&unkC8);

    if (m_e0)
    {
        ((FUN_006e4f10_cls*)pTarget)->PathingRequestCoveredMove_SetTargetLocation(&unkD4);
    }
    else
    {
        ((FUN_006e4f50_shell*)pTarget)->ClearVectorD4AndFlagE0();
    }

    ((BSFaceGenNiNode_View10*)pTarget)->BSFaceGenNiNode_SetIAmPlayerCharacter(m_e1);
    ((FUN_006e5330_cls*)&unkE4)->FUN_006e5330(((FUN_006e4f90_shell*)pTarget)->PathingRequestCoveredMove_GetUnreachableCoverLocations());
    ((BSSimpleArray_View273*)&unkF4)->CopyElementsTo(((FUN_006e4fb0_shell*)pTarget)->GetOffsetF4());
}

struct FUN_006e4f10_class
{
    char pad[0xd4];
    NiPoint3 m_afExtents;
    bool m_flag;

    void __thiscall PathingRequestCoveredMove_SetTargetLocation(const NiPoint3& pt);
};

// Stores pt into the NiPoint3 member and sets m_flag to true.
// @fnv 0x006e4f10
// src: XBOX_PDB 0x006e4f10
void __thiscall FUN_006e4f10_class::PathingRequestCoveredMove_SetTargetLocation(const NiPoint3& aPoint)
{
    m_afExtents = aPoint;
    m_flag = true;
}

struct FNVInputStream
{
    void LoadData(void* destination, unsigned int bytes);
    unsigned int BGSLoadGameBuffer_LoadVariableSizedValue();
};
struct FNVElements4
{
    void BSSimpleArray_SetSize_9(unsigned int count, unsigned int flag);
    void* BSSimpleArray_NiAVObject_1024_GetAt(unsigned int index);
};
struct FNVElements12
{
    void BSSimpleArray_SetSize_3(unsigned int count, unsigned int flag);
    void* BSSimpleArray_NiPoint3_1024_GetAt(unsigned int index);
};
struct PathingRequestCoveredMove_View // src: XBOX_RETAIL_PDB 0x824cb3b0 (old: FUN_006e51a0_shell)
{
    void PathingRequest_LoadGame(FNVInputStream* apLoadGameBuffer);
    void LoadFromStream(FNVInputStream* apLoadGameBuffer);
};
// @fnv 0x006e51a0
// pdb: PathingRequestCoveredMove::LoadGame | PathingRequestCoveredMove.obj | retail, vtable slot, high
// pdb params: apLoadGameBuffer
// pdb locals: isaveGameCount, i, icoverKey, targetLoc
void PathingRequestCoveredMove_View::LoadFromStream(FNVInputStream* apLoadGameBuffer)
{
    PathingRequest_LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xb0, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xb4, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xb8, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xbc, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xc0, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xc4, 4);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xc8, 12);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xd4, 12);
    apLoadGameBuffer->LoadData(reinterpret_cast<char*>(this) + 0xe0, 1);

    unsigned int count4 = apLoadGameBuffer->BGSLoadGameBuffer_LoadVariableSizedValue();
    reinterpret_cast<FNVElements4*>(reinterpret_cast<char*>(this) + 0xe4)->BSSimpleArray_SetSize_9(count4, 1);
    for (unsigned int i = 0; i < count4; ++i)
    {
        void* item = reinterpret_cast<FNVElements4*>(reinterpret_cast<char*>(this) + 0xe4)->BSSimpleArray_NiAVObject_1024_GetAt(i);
        apLoadGameBuffer->LoadData(item, 4);
    }
    {
        unsigned int count12 = apLoadGameBuffer->BGSLoadGameBuffer_LoadVariableSizedValue();
        reinterpret_cast<FNVElements12*>(reinterpret_cast<char*>(this) + 0xf4)->BSSimpleArray_SetSize_3(count12, 1);
        for (unsigned int uiIndex12 = 0; uiIndex12 < count12; ++uiIndex12)
        {
            void* item =
                reinterpret_cast<FNVElements12*>(reinterpret_cast<char*>(this) + 0xf4)->BSSimpleArray_NiPoint3_1024_GetAt(uiIndex12);
            apLoadGameBuffer->LoadData(item, 12);
        }
    }
}

extern char PathingRequestHide_vftable; // src: EXE 0x0106d32c (old: DAT_0106d32c)
extern float DAT_0101e704;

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

struct PathingRequestHide_View : public BaseEmpty // src: EXE 0x0106d32c (old: FUN_006e5510_cls)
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
    PathingRequestHide_View();
};

// Sets m_fd8 to DAT_0101e704 and calls m_a34.Init().
// @fnv 0x006e5510
// src: XBOX_RETAIL_PDB 0x824cb880
// pdb: PathingRequestHide::PathingRequestHide | PathingRequestHide.obj | debug, call graph, medium
PathingRequestHide_View::PathingRequestHide_View()
{
    m_fd8 = DAT_0101e704;
    m_a34.Init();
}

struct SaveBuffer6e4
{
    void BGSSaveGameBuffer_SaveData(void* pvData, unsigned int uiSize, int iFlags);
    void SaveVariableSizedValue(unsigned int ItemUpdateArray);
};
struct Elements4Ex : FNVElements4
{
    unsigned int FUN_0044ddc0();
    int m_kNextStreamField[4];
};
struct Elements12Ex : FNVElements12
{
    unsigned int FUN_0044ddc0();
    int m_kNextStreamField[4];
};
struct PathingRequest_View3 // src: XBOX_RETAIL_PDB 0x824c9d08 (old: Base6e3230)
{
    void PathingRequest_SaveGame(void* apSaveGameBuffer);
};

struct Saver6e4 : PathingRequest_View3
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
// pdb: PathingRequestCoveredMove::SaveGame | PathingRequestCoveredMove.obj | retail, vtable slot, high
// pdb params: apSaveGameBuffer
// pdb locals: isaveGameCount, i, icoverKey, targetLoc
void Saver6e4::SaveToBuffer(SaveBuffer6e4* apSaveGameBuffer)
{
    PathingRequest_SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&m_iB0, 4, 0);
    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&m_iB4, 4, 0);
    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&m_iB8, 4, 0);
    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&m_iBC, 4, 0);
    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&m_iC0, 4, 0);
    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&m_iC4, 4, 0);
    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&m_kC8, 0xc, 0);
    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&m_kD4, 0xc, 0);
    apSaveGameBuffer->BGSSaveGameBuffer_SaveData(&m_bE0, 1, 0);
    {
        unsigned int ItemUpdateArray = &m_kList4 ? m_kList4.FUN_0044ddc0() : 0;
        apSaveGameBuffer->SaveVariableSizedValue(ItemUpdateArray);
        for (unsigned int i = 0; i < ItemUpdateArray; i++)
        {
            void* pItem = m_kList4.BSSimpleArray_NiAVObject_1024_GetAt(i);
            apSaveGameBuffer->BGSSaveGameBuffer_SaveData(pItem, 4, 0);
        }
    }
    {
        unsigned int ItemUpdateArray = &m_kList12 ? m_kList12.FUN_0044ddc0() : 0;
        apSaveGameBuffer->SaveVariableSizedValue(ItemUpdateArray);
        for (unsigned int i = 0; i < ItemUpdateArray; i++)
        {
            void* pItem = m_kList12.BSSimpleArray_NiPoint3_1024_GetAt(i);
            apSaveGameBuffer->BGSSaveGameBuffer_SaveData(pItem, 0xc, 0);
        }
    }
}
