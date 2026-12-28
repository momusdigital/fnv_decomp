
// src/fallout/ai/combat/combatgroupstrategy.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/combatgroupstrategy.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/Actor.h"
#include "../../../../include/NiPoint4.h"
#include "../../../../include/CombatController.h"
#include "../../../../include/ActorCombatGroup.h"
#include "../../../../include/CombatGroupStrategy.h"
#include "../../../../include/CombatGroupStrategyAmbush.h"

#include "../../../../include/CombatGroupStrategyAdvance.h"
#include "../../../../include/CombatGroupStrategyFallBack.h"
#include "../../../../include/CombatGroupStrategyFlank.h"

// Exe 0x00990890: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct CombatgroupstrategyOffset08View
{
    unsigned int GetFlags();
};

// @fnv 0x00990890
// src: XBOX_DEBUG_PDB 0x00990890
// pdb: CombatGroup::GetMemberCount | TESConditionFunctions.obj | debug, upstream name already matches, high
unsigned int ActorCombatGroup::CombatGroup_GetMemberCount()
{
    return reinterpret_cast<CombatgroupstrategyOffset08View*>(reinterpret_cast<char*>(this) + 0x18)->GetFlags();
}

namespace fnv_GetArrFlags {
// Exe 0x00990a60: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct CombatgroupstrategyOffset08View
{
    unsigned int GetFlags();
};

struct GetArrFlags_Class
{
    unsigned int GetArrFlags();
};

// @fnv 0x00990a60
unsigned int GetArrFlags_Class::GetArrFlags()
{
    return ((CombatgroupstrategyOffset08View*)(this + 0x28))->GetFlags();
}
}  // namespace fnv_GetArrFlags

struct BSSimpleArray_GroupMemberData_1024_GetAt_holder
{
    void __thiscall BSSimpleArray_GroupMemberData_1024_GetAt(int);
};

struct GetMeleeMember_Class
{
    void __thiscall CombatGroupData_GetMeleeMember(int aiIndex);
};

// @fnv 0x00990a80
// src: XBOX_DEBUG_PDB 0x00990a80
// pdb: CombatGroupData::GetMeleeMember | CombatGroupStrategy.obj | debug, call graph, high
// pdb params: aiIndex
void __thiscall GetMeleeMember_Class::CombatGroupData_GetMeleeMember(int aiIndex)
{
    ((BSSimpleArray_GroupMemberData_1024_GetAt_holder*)((char*)this + 0x28))->BSSimpleArray_GroupMemberData_1024_GetAt(aiIndex);
}

struct BSSimpleArray_GroupMemberData_1024_GetAt_Class
{
    void __thiscall BSSimpleArray_GroupMemberData_1024_GetAt(int state);
};

struct GetRangedMember_Class
{
    void __thiscall CombatGroupData_GetRangedMember(int aiIndex);
};

// src: XBOX_PDB 0x00844160
void __thiscall BSSimpleArray_GroupMemberData_1024_GetAt_Class::BSSimpleArray_GroupMemberData_1024_GetAt(int state)
{}

// @fnv 0x00990aa0
// src: XBOX_DEBUG_PDB 0x00990aa0
// pdb: CombatGroupData::GetRangedMember | CombatGroupStrategy.obj | debug, upstream name already matches, high
// pdb params: aiIndex
void __thiscall GetRangedMember_Class::CombatGroupData_GetRangedMember(int aiIndex)
{
    ((BSSimpleArray_GroupMemberData_1024_GetAt_Class*)((char*)this + 0x18))->BSSimpleArray_GroupMemberData_1024_GetAt(aiIndex);
}

struct MarkerStruct
{
};

// Iterates over every member of the group and calls SetElementValue with index i and value 2.
// @fnv 0x00990bd0
// src: XBOX_RETAIL_PDB 0x00990bd0
// pdb: CombatGroupStrategyFallBack::Execute | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup, apGroupData
// pdb locals: i
void CombatGroupStrategyFallBack::vf01(ActorCombatGroup* apGroup, MarkerStruct* apGroupData)
{
    unsigned int i = 0;
    for (; i < apGroup->GetCount(); i++)
    {
        apGroup->SetElementValue((int)i, 2);
    }
}

// Returns true if apGroup's lookup for index 3 returns a non-null value, otherwise false.
// @fnv 0x00990d30
// src: XBOX_RETAIL_PDB 0x00990d30
// pdb: CombatGroupStrategyAmbush::Update | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup
bool CombatGroupStrategyAmbush::vf02(ActorCombatGroup* apGroup)
{
    if (apGroup->CombatGroup_FindMemberWithStrategyAssignment(3) == 0)
        return false;
    return true;
}

struct CombatState_ShouldUseMelee_Class
{
    bool CombatState_ShouldUseMelee();
};

// Returns whether the float at offset 0x58 is greater than the float at offset 0x5c.
// @fnv 0x00990480
// src: COMMUNITY 0x00990480
bool CombatState_ShouldUseMelee_Class::CombatState_ShouldUseMelee()
{
    return *(float*)((char*)this + 0x58) > *(float*)((char*)this + 0x5c);
}

struct Grp_Call2
{
    bool __thiscall CombatGroup_CheckMemberTargetIntersection();
};
struct Holder904c0
{
    Grp_Call2* m_pCombatData;
    int _pad;
    int m_iValue;
    unsigned char __thiscall CombatGroupData_GetMembersTargetsIntersecting();
};
// If the cached flag is unset, evaluates the held object's check and stores the result; returns whether the cached flag equals 1.
// @fnv 0x009904c0
// src: XBOX_RETAIL_PDB 0x009904c0
// pdb: CombatGroupData::GetMembersTargetsIntersecting | CombatGroupStrategy.obj | retail, upstream name already matches, high
unsigned char __thiscall Holder904c0::CombatGroupData_GetMembersTargetsIntersecting()
{
    if (m_iValue == -1)
        m_iValue = m_pCombatData->CombatGroup_CheckMemberTargetIntersection() != 0;
    return m_iValue == 1;
}

struct CombatGroupData_View
{
    void __thiscall CombatGroupData_ComputeMinMaxTargetDetection();
};
struct CombatGroupData_GetMemberMaximumTargetDetection_Class
{
    unsigned int __thiscall CombatGroupData_GetMemberMaximumTargetDetection();
};
// @fnv 0x00990570
// src: XBOX_PDB 0x00990570
// pdb: CombatGroupData::ComputeMinMaxTargetDetection | CombatGroupStrategy.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to CombatGroupData::GetMemberMaximumTargetDetection
// pdb locals: imemberCount, i, pmember, pcombatController, itargetDetection
unsigned int __thiscall CombatGroupData_GetMemberMaximumTargetDetection_Class::CombatGroupData_GetMemberMaximumTargetDetection()
{
    if (*(unsigned int*)((char*)this + 0x10) == 0x80000000)
        ((CombatGroupData_View*)this)->CombatGroupData_ComputeMinMaxTargetDetection();
    return *(unsigned int*)((char*)this + 0x10);
}

extern const double kDouble_0p33;
struct DataOps
{
    int __thiscall BSstrcat_00726070_2();
    double __thiscall CombatGroupData_GetMemberHealthPercentage();
};
struct GroupOps
{
    bool __thiscall CombatGroup_CheckGroupStrategyChosenTimeStamp(int, float);
};
// @fnv 0x00990b70
// src: XBOX_RETAIL_PDB 0x00990b70
// pdb: CombatGroupStrategyFallBack::CanExecute | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup, apGroupData
bool CombatGroupStrategyFallBack::CanFlank(MarkerStruct* apGroup, ActorCombatGroup* apGroupData)
{
    if (((DataOps*)apGroupData)->BSstrcat_00726070_2() < 2)
        return false;
    if (!((GroupOps*)apGroup)->CombatGroup_CheckGroupStrategyChosenTimeStamp(0, 30.0f))
        return false;
    if (((DataOps*)apGroupData)->CombatGroupData_GetMemberHealthPercentage() > kDouble_0p33)
        return false;
    return true;
}

// Calls FindByValue with 2 on the group and returns true if it succeeds, otherwise false.
// @fnv 0x00990c10
// src: XBOX_RETAIL_PDB 0x00990c10
// pdb: CombatGroupStrategyFallBack::Update | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup
bool CombatGroupStrategyFallBack::vf02(ActorCombatGroup* apGroup)
{
    if (!apGroup->CombatGroup_FindMemberWithStrategyAssignment(2))
        return false;
    return true;
}

// @fnv 0x00990cb0
// src: XBOX_RETAIL_PDB 0x00990cb0
// pdb: CombatGroupStrategyAmbush::Execute | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup, apGroupData
// pdb locals: ifallBackCount, i
void __thiscall CombatGroupStrategyAmbush::vf01(ActorCombatGroup* apGroup, MarkerStruct* apGroupData)
{
    unsigned int i;
    unsigned int i2;
    unsigned int ifallBackCount4 = apGroup->GetCount() >> 1;
    for (i = 0; i < ifallBackCount4; ++i)
    {
        apGroup->SetElementValue(i, 2);
    }
    for (i2 = ifallBackCount4; i2 < apGroup->GetCount(); ++i2)
    {
        apGroup->SetElementValue(i2, 3);
    }
}

struct IntPair
{
    int _0;
    int _4;
};
struct CombatGroupData_helper
{
    IntPair* __thiscall CombatGroupData_GetRangedMember(int);
};
// Iterates the group data's members and calls SetElementValue on the group with each member's _4 value and 4.
// @fnv 0x00990e70
// src: XBOX_RETAIL_PDB 0x00990e70
// pdb: CombatGroupStrategyAdvance::Execute | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup, apGroupData
// pdb locals: i, pmember
void __thiscall CombatGroupStrategyAdvance::vf01(ActorCombatGroup* apGroup, MarkerStruct* apGroupData)
{
    int i;
    IntPair* pmember;
    for (i = 0; i < (int)((ActorCombatGroup*)apGroupData)->GetCount(); i++)
    {
        pmember = ((CombatGroupData_helper*)apGroupData)->CombatGroupData_GetRangedMember(i);
        apGroup->SetElementValue(pmember->_4, 4);
    }
}

// Calls FindByValue with 4 on apGroup and returns true if the result is nonzero, false otherwise.
// @fnv 0x00990ec0
// src: XBOX_RETAIL_PDB 0x00990ec0
// pdb: CombatGroupStrategyAdvance::Update | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup
bool __thiscall CombatGroupStrategyAdvance::vf02(ActorCombatGroup* apGroup)
{
    if (apGroup->CombatGroup_FindMemberWithStrategyAssignment(4) == 0)
        return false;
    return true;
}

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char* buffer, unsigned int size, const char* name);
};

char* __cdecl AudStrStr(const char* lhs, const char* rhs);
int __cdecl CombatGroupStrategies_GetStrategy(int index);
int __cdecl ConvertCharCase(int character);

extern const char* g_apCombatGroupStrategyNames[4];

// Copies apName into a 260-byte buffer, lowercases it, then compares it against four names and returns the matching index's value or 0.
// @fnv 0x00990250
// src: XBOX_DEBUG_PDB 0x00990250
// pdb: CombatGroupStrategy::GetCombatGroupStrategyByName | CombatGroupStrategy.obj | debug, call graph, high
// pdb params: apName
// pdb locals: psearchName, ptemp, i
int CombatGroupStrategy_GetCombatGroupStrategyByName(const char* apName)
{
    char psearchName[260];
    char* pChar;

    TaskQueueInterface::CopyStringToBuffer(psearchName, 0x104, apName);
    pChar = psearchName;
    while (*pChar)
    {
        *pChar = static_cast<char>(ConvertCharCase(*pChar));
        ++pChar;
    }

    for (unsigned int i = 0; i < 4; ++i)
    {
        if (AudStrStr(g_apCombatGroupStrategyNames[i], psearchName) != 0)
        {
            return CombatGroupStrategies_GetStrategy(i);
        }
    }

    return 0;
}

struct GetArrFlags_Class
{
    unsigned int __thiscall GetArrFlags();
};

struct CombatGroupData_member
{
    IntPair* __thiscall CombatGroupData_GetMeleeMember(unsigned int aiIndex);
};

struct GetRangedMember_member
{
    IntPair* __thiscall CombatGroupData_GetRangedMember(unsigned int aiIndex);
};

struct SortMembersByTargetDistance_Class
{
    void __thiscall SortMembersByTargetDistance();
};

// @fnv 0x00990930
// src: XBOX_RETAIL_PDB 0x00990930
// pdb: CombatGroupStrategyFlank::Execute | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup, apGroupData
// pdb locals: irangedMemberCount, itotalMemberCount, frangedPercentage, irangedFlankers, imeleeMemberCount, i, pmember
void CombatGroupStrategyFlank::vf01(ActorCombatGroup* apGroup, MarkerStruct* apGroupData)
{
    unsigned int irangedMemberCount;
    unsigned int itotalMemberCount;
    float frangedPercentage;
    unsigned int irangedFlankers;
    unsigned int imeleeMemberCount;

    imeleeMemberCount = reinterpret_cast<GetArrFlags_Class*>(apGroupData)->GetArrFlags();

    {
        unsigned int i;
        IntPair* pmember;

        for (i = 0; i < imeleeMemberCount; ++i)
        {
            pmember = reinterpret_cast<CombatGroupData_member*>(apGroupData)->CombatGroupData_GetMeleeMember(i);
            apGroup->SetElementValue(pmember->_4, 1);
        }
    }

    irangedMemberCount = reinterpret_cast<ActorCombatGroup*>(apGroupData)->GetCount();
    itotalMemberCount = reinterpret_cast<DataOps*>(apGroupData)->BSstrcat_00726070_2();
    frangedPercentage = static_cast<float>(irangedMemberCount) / static_cast<float>(itotalMemberCount);
    irangedFlankers = 0;

    if (frangedPercentage > 0.5)
        irangedFlankers = static_cast<unsigned int>((frangedPercentage - 0.5) * irangedMemberCount);

    if (irangedFlankers > 0)
    {
        reinterpret_cast<SortMembersByTargetDistance_Class*>(apGroupData)->SortMembersByTargetDistance();

        {
            unsigned int i;
            IntPair* pmember;

            for (i = irangedMemberCount - irangedFlankers; i < irangedMemberCount; ++i)
            {
                pmember = reinterpret_cast<GetRangedMember_member*>(apGroupData)->CombatGroupData_GetRangedMember(i);
                apGroup->SetElementValue(pmember->_4, 1);
            }
        }
    }
}

struct CombatMemberState
{
    bool GetByteAtOffset();
    bool CombatState_ShouldUseMelee();
};
struct MemberController
{
    CombatMemberState* CombatController_GetCombatState();
};

struct IndexedMember
{
    Actor* member;
    unsigned int index;
    IndexedMember(Actor*, unsigned int);
};
struct IndexedMemberArray
{
    void* data;
    unsigned int size, capacity, growth;
    IndexedMemberArray();
    ~IndexedMemberArray();
    void InsertAtEnd(const IndexedMember&);
};
struct CombatGroupData
{
    ActorCombatGroup* group;
    unsigned int activeCount;
    int intersectionCount;
    int minimum;
    int maximum;
    float strength;
    IndexedMemberArray normalMembers;
    IndexedMemberArray specialMembers;
    CombatGroupData(ActorCombatGroup*);
};
// @fnv 0x00990320
// src: XBOX_DEBUG_PDB 0x00990320
// pdb: CombatGroupData::CombatGroupData | CombatGroupStrategy.obj | debug, call graph, high
// pdb params: apCombatGroup
// pdb locals: imemberCount, i, pmember, pcombatState
CombatGroupData::CombatGroupData(ActorCombatGroup* apCombatGroup)
    : group(apCombatGroup), activeCount(0), intersectionCount(-1), minimum(0x7fffffff), maximum(0x80000000), strength(0.0f)
{
    unsigned int count = apCombatGroup->CombatGroup_GetMemberCount();
    for (unsigned int index = 0; index < count; ++index)
    {
        Actor* aActor = reinterpret_cast<Actor*>(apCombatGroup->GetIntAt(index));
        CombatMemberState* state = reinterpret_cast<MemberController*>(aActor->GetCombatController())->CombatController_GetCombatState();
        if (!state->GetByteAtOffset())
        {
            ++activeCount;
            if (state->CombatState_ShouldUseMelee())
                specialMembers.InsertAtEnd(IndexedMember(aActor, index));
            else
                normalMembers.InsertAtEnd(IndexedMember(aActor, index));
        }
    }
}

extern const float fSurgeryPlayerZoom_default;
struct ContNode;
ContNode* __fastcall BSstrcat_00726070(ContNode* node);

// @fnv 0x009908b0
// src: XBOX_RETAIL_PDB 0x009908b0
// pdb: CombatGroupStrategyFlank::CanExecute | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup, apGroupData
bool CombatGroupStrategyFlank::CanFlank(MarkerStruct* apGroupData, ActorCombatGroup* apGroup)
{
    if ((int)BSstrcat_00726070((ContNode*)apGroup) < 3)
    {
        return false;
    }
    if ((int)apGroup->CombatGroup_GetMemberCount() < 1)
    {
        return false;
    }
    if (!reinterpret_cast<GroupOps*>(apGroupData)->CombatGroup_CheckGroupStrategyChosenTimeStamp(2, fSurgeryPlayerZoom_default))
    {
        return false;
    }
    if ((int)reinterpret_cast<CombatGroupData_GetMemberMaximumTargetDetection_Class*>(apGroup)->CombatGroupData_GetMemberMaximumTargetDetection() <= 0)
    {
        return false;
    }
    if (reinterpret_cast<Holder904c0*>(apGroup)->CombatGroupData_GetMembersTargetsIntersecting())
    {
        return false;
    }
    return true;
}

struct CombatGroupMember
{
    int TESObjectREFR_GetWorldLocation(NiPoint4*, float, int);
};
extern const float kFloat_384_01050b98;
struct CombatGroupMethods
{
    int CombatGroup_GetMemberGroupStrategyAssignment(unsigned);
    CombatGroupMember* GetIntAt(unsigned);
    int FindRefInRadius(int);
};
// @fnv 0x00990ac0
// src: XBOX_RETAIL_PDB 0x00990ac0
// pdb: CombatGroupStrategyFlank::Update | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup
// pdb locals: bflanking, imemberCount, i, pflanker
bool CombatGroupStrategy::CheckGroup(ActorCombatGroup* apGroup)
{
    bool bFound = false;
    unsigned count = apGroup->GetCount();
    for (unsigned index = 0; index < count; ++index)
    {
        if (((CombatGroupMethods*)apGroup)->CombatGroup_GetMemberGroupStrategyAssignment(index) == 1)
        {
            CombatGroupMember* pData = ((CombatGroupMethods*)apGroup)->GetIntAt(index);
            NiPoint4 position;
            if (((CombatGroupMethods*)apGroup)->FindRefInRadius(pData->TESObjectREFR_GetWorldLocation(&position, kFloat_384_01050b98, 0)))
                apGroup->SetElementValue(index, 0);
            else
                bFound = true;
        }
    }
    if (!bFound)
        return false;
    return true;
}

extern const float kFloat_60_01034294;

struct CombatGroupData_arg2
{
    int BSstrcat_00726070_2();
    int CombatGroupData_GetMemberMaximumTargetDetection();
    unsigned char CombatGroupData_GetMembersTargetsIntersecting();
};

struct CombatGroup_arg1
{
    bool CombatGroup_CheckGroupStrategyChosenTimeStamp(int aiIndex, float afMinimumTimePassed);
};

// @fnv 0x00990c40
// src: XBOX_RETAIL_PDB 0x00990c40
// pdb: CombatGroupStrategyAmbush::CanExecute | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup, apGroupData
bool CombatGroupStrategyAmbush::CanFlank(MarkerStruct* apGroup, ActorCombatGroup* apGroupData)
{
    if (((CombatGroupData_arg2*)apGroupData)->BSstrcat_00726070_2() < 2)
    {
        return false;
    }
    if (!((CombatGroup_arg1*)apGroup)->CombatGroup_CheckGroupStrategyChosenTimeStamp(3, kFloat_60_01034294))
    {
        return false;
    }
    if (((CombatGroupData_arg2*)apGroupData)->CombatGroupData_GetMemberMaximumTargetDetection() <= 0)
    {
        return false;
    }
    if (((CombatGroupData_arg2*)apGroupData)->CombatGroupData_GetMembersTargetsIntersecting() != 0)
    {
        return false;
    }
    return true;
}

struct BSMultiBound_Vec
{
    float x, y, z;
    BSMultiBound_Vec SubtractIntoVector(const BSMultiBound_Vec*);
    double BSMultiBound_QShape();
};
extern const double kDouble_1p04858e06;



struct CombatGroupStrategyAdvance_Member
{
    Actor* actor;
};
// Strategy member queries bind to 0x00990890/0x00990540/0x00990AA0, unlike include/Data.h.
struct StrategyMemberQueries
{
    int CombatGroup_GetMemberCount();
    int CombatGroupData_GetMemberMinimumTargetDetection();
    CombatGroupStrategyAdvance_Member* CombatGroupData_GetRangedMember(unsigned int);
};
extern const float kFloat_60_01034294;
// @fnv 0x00990d60
// src: XBOX_RETAIL_PDB 0x00990d60
// pdb: CombatGroupStrategyAdvance::CanExecute | CombatGroupStrategy.obj | retail, vtable slot, high
// pdb params: apGroup, apGroupData
// pdb locals: irangedMemberCount, i, pcombatController, ptarget, prangedMember, targetVector
bool CombatGroupStrategyAdvance::CanFlank(MarkerStruct* apGroup, ActorCombatGroup* apGroupData)
{
    if (((StrategyMemberQueries*)apGroupData)->CombatGroup_GetMemberCount() < 2)
        return false;
    if (!((GroupOps*)apGroup)->CombatGroup_CheckGroupStrategyChosenTimeStamp(1, kFloat_60_01034294))
        return false;
    if (((StrategyMemberQueries*)apGroupData)->CombatGroupData_GetMemberMinimumTargetDetection() <= 0)
        return false;
    unsigned int count = ((StrategyMemberQueries*)apGroupData)->CombatGroup_GetMemberCount();
    for (unsigned int index = 0; index < count; ++index)
    {
        CombatGroupStrategyAdvance_Member* member9 = ((StrategyMemberQueries*)apGroupData)->CombatGroupData_GetRangedMember(index);
        CombatController* handle5 = member9->actor->GetCombatController();
        const TESObjectREFR* target8 = reinterpret_cast<const TESObjectREFR*>(handle5->CombatController_GetTarget());
        if (target8)
        {
            BSMultiBound_Vec delta = reinterpret_cast<BSMultiBound_Vec*>(static_cast<const TESObjectREFR*>(member9->actor)->GetPos())->SubtractIntoVector(reinterpret_cast<BSMultiBound_Vec*>(target8->GetPos()));
            if (delta.BSMultiBound_QShape() < kDouble_1p04858e06)
                return false;
        }
    }
    return true;
}

extern "C" void* __cdecl _alloca(size_t);
extern const BSMultiBound_Vec ZERO_011f426c;
struct SortMembersByTargetDistance_Centroid
{
    float x, y, z;
    void AddTo_0063c8a0(const BSMultiBound_Vec*);
    void ScaleByInverse(float);
};
struct SortMembersByTargetDistance_MemberList
{
    CombatGroupStrategyAdvance_Member* BSSimpleArray_GroupMemberData_1024_GetAt(unsigned int);
    IntPair& GetElement(unsigned int);
};
struct CombatGroup_Strategy
{
    ActorCombatGroup* group;
    unsigned int activeCount;
    int intersectionCount;
    int minimum;
    int maximum;
    float strength;
    SortMembersByTargetDistance_MemberList normalMembers;
    unsigned int CombatGroup_GetMemberCount();
    void SortMembersByTargetDistance();
};
// Computes each member's target value, averages them into a centroid, then selection-sorts members by distance to that centroid.
// @fnv 0x00990640
// pdb: CombatGroupData::SortRangedMembers | CombatGroupStrategy.obj | debug, object-file run extension, low
// pdb locals: irangedMemberCount, plocations, pfsquaredDistances, center, i, groupMemberData, icurrent, fminDistance, j, fdistance
void CombatGroup_Strategy::SortMembersByTargetDistance()
{
    // i: member count; a: positions; p: centroid; h: distances.
    unsigned int i = CombatGroup_GetMemberCount();
    BSMultiBound_Vec* a = (BSMultiBound_Vec*)_alloca(i * sizeof(BSMultiBound_Vec));
    BSMultiBound_Vec p = ZERO_011f426c;
    for (unsigned int memberIndex = 0; memberIndex < i; ++memberIndex)
    {
        CombatGroupStrategyAdvance_Member* member = normalMembers.BSSimpleArray_GroupMemberData_1024_GetAt(memberIndex);
        a[memberIndex] = *reinterpret_cast<BSMultiBound_Vec*>(static_cast<const TESObjectREFR*>(member->actor)->GetPos());
        ((SortMembersByTargetDistance_Centroid*)&p)->AddTo_0063c8a0(&a[memberIndex]);
    }
    ((SortMembersByTargetDistance_Centroid*)&p)->ScaleByInverse((float)i);
    float* h = (float*)_alloca(i * sizeof(float));
    for (unsigned int j = 0; j < i; ++j)
        h[j] = a[j].SubtractIntoVector(&p).BSMultiBound_QShape();
    for (unsigned int k = 0; k < i - 1; ++k)
    {
        unsigned int nearest = k;
        float nearestDistance = h[k];
        for (unsigned int n = k + 1; n < i; ++n)
        {
            if (nearestDistance > h[n])
            {
                nearest = n;
                nearestDistance = h[n];
            }
        }
        if (k != nearest)
        {
            // Save the distance and member while exchanging the pair.
            float p = h[k];
            h[k] = h[nearest];
            h[nearest] = p;
            IntPair j = normalMembers.GetElement(k);
            normalMembers.GetElement(k) = normalMembers.GetElement(nearest);
            normalMembers.GetElement(nearest) = j;
        }
    }
}
