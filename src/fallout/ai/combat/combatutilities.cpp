#include "../../../../include/SettingT.h"
// Avoid collision with the compiler-generated constructor closure in TESBoundObject.
#define __local_vftable_ctor_closure FNVLocalVftableCtorClosure
#include "../../../../include/NiNode.h"
#include "../../../../include/TESObjectREFR.h"
#include "../../../../include/Actor.h"
#include "../../../../include/BGSProjectile.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/AlchemyItem.h"
#include "../../../../include/CombatController.h"
#include "../../../../include/CombatPlan.h"
// CombatCoverPointData_combatutilities: local type (was include/CombatCoverPointData.h, which had no evidence of one real class); its methods are 0x005dc960 Main::GameOver, 0x0067fdb0 PackageSchedule::SetStartDayOfWeek, 0x009a2ea0 CombatCoverLocation::LoadGameBGS
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;

class CombatCoverPointData_combatutilities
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

    void Copy(void*);
    void SaveGame(BGSSaveFormBuffer*);
    void LoadGame(BGSLoadFormBuffer*);
    bool IsHideCover();
    bool IsCrouchCover();
    bool IsStandCover();
    bool IsLedgeCover();
    bool IsValidCover();
    unsigned char GetCoverHeight();
    bool IsReserved();
    void SetReserved(bool);
    bool IsDirty();
    void SetDirty(bool);
    void* __vecDelDtor(unsigned int);
};
#include "../../../../include/ExtraFollower.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/PathingRequest.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/TES.h"
#include "../../../../include/TopicInfoArray.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiColorA.h"
#undef __local_vftable_ctor_closure

// Preserve the original trivial point ABI for the functions that pass points by value.
struct CombatPoint3
{
    float x, y, z;
};

// src/fallout/ai/combat/combatutilities.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/combatutilities.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" float __cdecl NiCos(float);

// Returns a divided by the product of NiCos(b) and c.
// @fnv 0x009a7dd0
// src: XBOX_RETAIL_PDB 0x009a7dd0
// pdb: CombatUtilities::ComputeProjectileTime | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: afDeltaXY, afAngle, afSpeed
float __cdecl CombatUtilities_ComputeProjectileTime(float afNumerator, float afInput, float c)
{
    return afNumerator / (NiCos(afInput) * c);
}

extern int g_iRotationSlotCount;

// @fnv 0x009a97b0
// src: XBOX_DEBUG_PDB 0x009a97b0
// pdb: RotateSlot | CombatUtilities.obj | debug, upstream name already matches, high
// pdb params: acSlot, acAmount
char RotateSlot(char acSlot, char acAmount)
{
    acSlot += acAmount;
    if (acSlot < 0)
        acSlot += g_iRotationSlotCount;
    if (acSlot >= g_iRotationSlotCount)
        acSlot -= g_iRotationSlotCount;
    return acSlot;
}

extern "C" double kDouble_360;
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" int g_iRotationSlotCount;
#else
extern "C" int g_iRotationSlotCount;
#endif

// Converts arg to int, multiplies by kDouble_360, divides by g_iRotationSlotCount, and returns the result as float.
// @fnv 0x009a99f0
float ScaleCharToFloat(char acValue)
{
    int v = acValue;
    float result = static_cast<float>(v) * kDouble_360 / g_iRotationSlotCount;
    return result;
}

// @fnv 0x009a9f00
void __thiscall CombatPlan::SetFieldE0(float value)
{
    *(float*)((char*)this + 0xe0) = value;
}

// @fnv 0x009a7f80
// src: XBOX_DEBUG_PDB 0x009a7f80
// pdb: BGSProjectile::GetHitScan | CombatUtilities.obj | debug, upstream name already matches, high
bool BGSProjectile::GetHitScan() const
{
    return GetFlag(1);
}

extern "C" double kDouble_360_0103c348;

// @fnv 0x009a99d0
long __cdecl ScaleByRatio(float afValue)
{
    return (long)(afValue / kDouble_360_0103c348 * g_iRotationSlotCount);
}

float __cdecl CombatUtilities_GetAttackerFiringZOffset(TESObjectREFR* apAttacker, int abIgnoreCrouch);
// Returns the attacker's position with its z raised by the value from GetScaleOrHeightDelta(apAttacker, 0).
// @fnv 0x009a8250
// src: XBOX_RETAIL_PDB 0x009a8250
// pdb: CombatUtilities::GetAttackerFiringLocationSimple | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apAttacker
// pdb locals: shooterLocation
CombatPoint3 CombatUtilities_GetAttackerFiringLocationSimple(TESObjectREFR* apAttacker)
{
    CombatPoint3 shooterLocation;
    shooterLocation = *(CombatPoint3*)static_cast<const TESObjectREFR*>(apAttacker)->GetPos();
    shooterLocation.z += CombatUtilities_GetAttackerFiringZOffset(apAttacker, 0);
    return shooterLocation;
}

namespace fnv_GetTargetFiringLocation {
typedef int ACTOR_SEGMENT_INVIEW;
float __cdecl CombatUtilities_GetTargetFiringZOffset(TESObjectREFR*, ACTOR_SEGMENT_INVIEW, int);
// Returns the target position with its z raised by GetTargetFiringZOffset for the given segment.
// @fnv 0x009a8600
// src: XBOX_RETAIL_PDB 0x009a8600
// pdb: CombatUtilities::GetTargetFiringLocation | CombatUtilities.obj | retail, call graph, high
// pdb params: apTarget, aeTargetSegmentInView
// pdb locals: targetLocation
CombatPoint3 __cdecl CombatUtilities_GetTargetFiringLocation(TESObjectREFR* apTarget, ACTOR_SEGMENT_INVIEW aeTargetSegmentInView)
{
    CombatPoint3 targetLocation;
    targetLocation = *(CombatPoint3*)apTarget->GetPos();
    targetLocation.z += CombatUtilities_GetTargetFiringZOffset(apTarget, aeTargetSegmentInView, 0);
    return targetLocation;
}
}  // namespace fnv_GetTargetFiringLocation

namespace fnv_CombatUtilities_CalculateCoverPositions {
void __cdecl AllowedC(CombatController*, CombatPoint3*, CombatPoint3*, CombatPoint3*, CombatPoint3*);
// Calls AllowedC with the combat controller and the two CombatPoint3 members at offsets 0x14 and 0x70 of the given object, plus the two passed points.
// @fnv 0x009a9370
// src: XBOX_PDB 0x009a9370
void __cdecl CombatUtilities_CalculateCoverPositions(CombatController* apCombatController, CombatCoverPointData_combatutilities* b, CombatPoint3* apPoint1,
                          CombatPoint3* apPoint2)
{
    AllowedC(apCombatController, reinterpret_cast<CombatPoint3*>(&b->unk14),
                 reinterpret_cast<CombatPoint3*>(&b->unk70), apPoint1, apPoint2);
}
}  // namespace fnv_CombatUtilities_CalculateCoverPositions

struct GameSettingCollection;
using ::SettingT;
extern SettingT<GameSettingCollection> fDangerousProjectileExplosionDamage;
extern SettingT<GameSettingCollection> fDangerousProjectileExplosionRadius;
struct Standin77900
{
    float GetRadiusBSUnits();
};
float __cdecl CombatFormulas_CalcExplosionDamageDistance(float, float, float);
// @fnv 0x009a9720
// src: XBOX_DEBUG_PDB 0x009a9720
// pdb: CombatUtilities::IsDangerousExplosion | CombatUtilities.obj | debug, call graph, high
// pdb params: apExplosion
// pdb locals: fdamage, fradius
bool __cdecl IsExplosionRadiusValid(PathingRequest* apExplosion)
{
    if (!apExplosion)
        return false;
    float fdamage = apExplosion->GetTargetRadius();
    if (fdamage < *fDangerousProjectileExplosionDamage.Float())
        return false;
    float fradius = ((Standin77900*)apExplosion)->GetRadiusBSUnits();
    fradius = CombatFormulas_CalcExplosionDamageDistance(fradius, fdamage, *fDangerousProjectileExplosionDamage.Float());
    if (fradius < *fDangerousProjectileExplosionRadius.Float())
        return false;
    return true;
}

extern int g_iNeighborBitRange;

// Checks whether bit b of a is set, or whether any bit at offsets -i..i from b (via RotateSlot) is set, for i up to g_iNeighborBitRange.
// @fnv 0x009a9800
char __cdecl IsBitSetOrNeighbor(unsigned int auiMask, char aiBit)
{
    if (auiMask & (1 << aiBit))
        return 1;
    for (int i = 1; i <= g_iNeighborBitRange; ++i)
    {
        char r0 = RotateSlot(aiBit, -i);
        if (auiMask & (1 << r0))
            return 1;
        char r1 = RotateSlot(aiBit, i);
        if (auiMask & (1 << r1))
            return 1;
    }
    return 0;
}

extern int g_iNeighborBitRange;
char RotateSlot(char acSlot, char acAmount);

// Sets bit index in flags, then for i from 1 to g_iNeighborBitRange sets the bits returned by RotateSlot(index, -i) and RotateSlot(index, i), returning flags.
// @fnv 0x009a9940
int ExpandFlagBits(int flags, char index)
{
    flags |= 1 << index;
    for (int i = 1; i <= g_iNeighborBitRange; ++i)
    {
        char r2 = RotateSlot(index, -i);
        flags |= 1 << r2;
        char r1 = RotateSlot(index, i);
        flags |= 1 << r1;
    }
    return flags;
}

// @fnv 0x00966980
// src: XBOX_DEBUG_PDB 0x00966980
// pdb: BGSProjectile::GetGravity | PlayerCharacter.obj | debug, call graph, high
float __thiscall BGSProjectile::BGSProjectile_GetGravity()
{
    return ((BGSProjectile*)this)->GetFlag(0x20000) ? 1.0f : this->Data.afGravity;
}

struct A69C0Weapon
{
    float GetReachValue();
};

bool __fastcall A69C0IsMeleeWeapon(A69C0Weapon* pkWeapon);
float __cdecl CombatFormulas_CalcWeaponReach(float afReachMultiplier);

// @fnv 0x009a69c0
// src: XBOX_RETAIL_PDB 0x009a69c0
// pdb: CombatUtilities::GetWeaponReach | CombatUtilities.obj | retail, call graph, high
// pdb params: apAttacker, apWeapon
// pdb locals: fscale
float __cdecl CombatUtilities_GetWeaponReach(Actor* apAttacker, A69C0Weapon* apWeapon)
{
    float fScale = apAttacker->GetScale_00567400();
    if (!apWeapon)
        return apAttacker->GetUnarmedReach() * fScale;
    if (!A69C0IsMeleeWeapon(apWeapon))
        return fScale * 128.0;
    return CombatFormulas_CalcWeaponReach(apWeapon->GetReachValue()) * fScale;
}

float ComputeSquareRoot(float);
float PrjMax_00404010(float, float);
float BSMIN(float, float);
float NiATan(float);
extern float NI_PI_0108e374;
// Solves the ballistic trajectory for a launch angle from distance, height, speed and gravity, returning a fallback value when the discriminant is not positive.
// @fnv 0x009a7c60
// src: XBOX_DEBUG_PDB 0x009a7c60
// pdb: CombatUtilities::FindAngleOfProjectile | CombatUtilities.obj | debug, call graph, high
// pdb params: afDeltaXY, afDeltaZ, afSpeed, afGravity, abLargeRoot
// pdb locals: frootInterior, fspeedSquared, froot2, froot, froot1, fchosenRoot, fangle
float ComputeLaunchAngle(float afDeltaXY, float afDeltaZ, float afSpeed, float afGravity, bool abLargeRoot)
{
    float squared = afSpeed * afSpeed;
    float discriminant = squared * squared - (afGravity * afDeltaXY * afDeltaXY + 2.0 * afDeltaZ * squared) * afGravity;
    if (discriminant > 0.0)
    {
        float lower;
        float selected = ComputeSquareRoot(discriminant);
        float angle = (squared - selected) / (afDeltaXY * afGravity);
        lower = (squared + selected) / (afDeltaXY * afGravity);
        float root;
        if (abLargeRoot)
            root = PrjMax_00404010(angle, lower);
        else
            root = BSMIN(angle, lower);
        float upper = NiATan(root);
        return upper;
    }
    return NI_PI_0108e374 * 0.25;
}

extern "C" double _gModifierZero_01012060;
extern "C" float g_fWorldGravity;
// Reads a base value; if not flagged, scales arg (or a queried value) squared by a queried value times a constant when above a threshold.
// @fnv 0x009a7f00
// src: XBOX_DEBUG_PDB 0x009a7f00
// pdb: CombatUtilities::GetProjectileMaximumRange | CombatUtilities.obj | debug, upstream name already matches, high
// pdb params: apProjectile, afProjectileSpeed
// pdb locals: fprojectileRange, fgravity
float __cdecl CombatUtilities_GetProjectileMaximumRange(BGSProjectile* apProjectile, float afProjectileSpeed)
{
    float a = apProjectile->GetActorRadius();
    if (apProjectile->GetHitScan())
        return a;
    float value = apProjectile->BGSProjectile_GetGravity();
    if (value <= _gModifierZero_01012060)
        return a;
    value *= g_fWorldGravity;
    if (afProjectileSpeed == _gModifierZero_01012060)
        afProjectileSpeed = apProjectile->GetFloatAtOffset68();
    return afProjectileSpeed * afProjectileSpeed / value;
}

unsigned char RotateSlot(unsigned char acSlot, unsigned char acAmount);
bool __cdecl IsBitSetOrNeighbor(unsigned int a, unsigned char b);

// @fnv 0x009a98a0
// src: COMMUNITY 0x009a98a0
unsigned char FindSlot(unsigned int a, unsigned char b)
{
    for (int i = 0; i < g_iRotationSlotCount / 2; i++)
    {
        unsigned char x = RotateSlot(b, i);
        if (!IsBitSetOrNeighbor(a, x))
            return x;
        unsigned char y = RotateSlot(b, -i);
        if (!IsBitSetOrNeighbor(a, y))
            return y;
    }
    return 0xff;
}

struct FollowerNode
{
    Actor** GetItem_Class_006815c0();
    FollowerNode* BSstrcat_00726070();
};

struct GetFollowerExtra_Class
{
    ExtraFollower* ExtraDataList_GetFollowerExtra();
};

struct ExtraDataList;
ExtraDataList* __fastcall BSFile_GetDevice(TESObjectREFR* ref);

struct ContNode;
ContNode* __fastcall GetPosition_00717e50(void* p);
unsigned int __fastcall GetFlags_0044ddc0_2(TESObjectREFR* ref);

float __cdecl CombatUtilities_GetDistanceBetweenFacingActors(Actor* apAttacker, Actor* apTarget, int abMeleeCombat);
bool CombatUtilities_IsTargetWithinStrikeAngle(Actor* apAttacker, Actor* apTarget, float* afDelta);

extern int g_processLists_011e0e80_2;
extern int actorVats_011f2250;
extern float g_fPrjMaxDistance_01016970;
extern Actor* g_thePlayer;

// @fnv 0x009a60e0
// src: XBOX_RETAIL_PDB 0x009a60e0
// pdb: CombatUtilities::GetFacingTarget | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apAttacker, afRadius
// pdb locals: ptarget, pclosestTarget, fclosestDelta, pmob, pactor, i, fdelta, binStrikeAngle, pfollow, ptemp, pact, fplayerDistance
Actor* CombatUtilities_GetFacingTarget(Actor* apAttacker, float afRadius)
{
    Actor* target7 = apAttacker->GetCombatController() ? (Actor*)((AlchemyItem*)apAttacker->GetCombatController())->CombatController_GetTarget() : 0;
    if (target7 && CombatUtilities_IsTargetWithinStrikeAngle(apAttacker, target7, 0) && CombatUtilities_GetDistanceBetweenFacingActors(apAttacker, target7, 1) <= afRadius)
    {
        return target7;
    }
    if (target7)
    {
        return 0;
    }

    Actor* best3 = 0;
    float bestDist3 = g_fPrjMaxDistance_01016970;
    Actor* actorAt4 = 0;
    Actor* cand7 = 0;
    for (unsigned int i = 0; i < ((TopicInfoArray*)GetPosition_00717e50(&g_processLists_011e0e80_2))->ProcessArray_GetProcessLevelTail(0); i++)
    {
        actorAt4 = ((TopicInfoArray*)GetPosition_00717e50(&g_processLists_011e0e80_2))->ProcessArray_GetItem(i);
        if (actorAt4 && actorAt4->IsActor())
        {
            cand7 = actorAt4;
        }
        else
        {
            cand7 = 0;
        }
        if (GetFlags_0044ddc0_2((TESObjectREFR*)&actorVats_011f2250) == 4 && cand7 && cand7->HasHealth(false))
        {
            continue;
        }
        if (cand7 && cand7 != apAttacker && (!cand7->HasHealth(false) || apAttacker == g_thePlayer) && cand7->GetNiNode() &&
            CombatUtilities_GetDistanceBetweenFacingActors(apAttacker, cand7, 0) <= afRadius)
        {
            float _dist = g_fPrjMaxDistance_01016970;
            bool aOk = CombatUtilities_IsTargetWithinStrikeAngle(apAttacker, cand7, &_dist);
            if (aOk && _dist <= bestDist3)
            {
                best3 = cand7;
                bestDist3 = _dist;
            }
        }
        if (cand7)
        {
            ExtraFollower* extra_2 = ((GetFollowerExtra_Class*)BSFile_GetDevice((TESObjectREFR*)cand7))->ExtraDataList_GetFollowerExtra();
            if (extra_2)
            {
                FollowerNode* nodeB = (FollowerNode*)extra_2->list;
                while (nodeB && *nodeB->GetItem_Class_006815c0())
                {
                    Actor* follower = *nodeB->GetItem_Class_006815c0();
                    if (follower && !follower->GetCurrentProcessLevel_00931850() && follower != apAttacker &&
                        (!cand7->HasHealth(false) || apAttacker == g_thePlayer) && follower->GetNiNode() &&
                        CombatUtilities_GetDistanceBetweenFacingActors(apAttacker, follower, 0) <= afRadius)
                    {
                        float followerDist3 = g_fPrjMaxDistance_01016970;
                        bool followerOk3 = CombatUtilities_IsTargetWithinStrikeAngle(apAttacker, follower, &followerDist3);
                        if (followerOk3 && followerDist3 <= bestDist3)
                        {
                            best3 = follower;
                            bestDist3 = followerDist3;
                        }
                    }
                    nodeB = nodeB->BSstrcat_00726070();
                }
            }
        }
    }

    if (apAttacker != g_thePlayer)
    {
        float playerDist2 = CombatUtilities_GetDistanceBetweenFacingActors(apAttacker, g_thePlayer, 0);
        float playerLosTmp = g_fPrjMaxDistance_01016970;
        bool playerOk4 = CombatUtilities_IsTargetWithinStrikeAngle(apAttacker, g_thePlayer, &playerLosTmp);
        if (playerDist2 <= afRadius && playerOk4 && playerLosTmp <= bestDist3)
        {
            best3 = g_thePlayer;
        }
    }

    if (best3 && apAttacker->IsPlayerRef() && !((PlayerCharacter*)g_thePlayer)->Actor_LineOfSight(1, best3, 1, 0, 0))
    {
        best3 = 0;
    }
    return best3;
}

struct GetDistanceBetweenFacingActors_Pt
{
    float x;
    float y;
    float z;
    GetDistanceBetweenFacingActors_Pt operator-(const GetDistanceBetweenFacingActors_Pt& rhs) const;
    float Length() const;
};

struct GetDistanceBetweenFacingActors_Setting
{
    float* Float();
};
extern GetDistanceBetweenFacingActors_Setting fAICombatSlopeDifference;

float fabsf_00408860(float f);
float CombatUtilities_GetAttackerTargetExtentSum(Actor* apAttacker, Actor* apTarget);

// @fnv 0x009a64d0
// src: XBOX_RETAIL_PDB 0x009a64d0
// pdb: CombatUtilities::GetDistanceBetweenFacingActors | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apAttacker, apTarget, abMeleeCombat
// pdb locals: factorDistance, factorExtentSum, ptarget, pattacker, targetLoc, attackerPoint, attackerLoc, targetPoint, bbothSwimming, fattackerMaxZ, ftargetMaxZ, fattackerMinZ, ftargetMinZ, fflatDistance, distancePoint
float CombatUtilities_GetDistanceBetweenFacingActors(Actor* apAttacker, Actor* apTarget, bool abMeleeCombat)
{
    float adjust8;
    float dist3;
    if (!apTarget)
        return 0.0f;
    dist3 = apAttacker->GetDistanceToReference(apTarget, 0, 0);
    if (dist3 == 3.4028234663852886e+38)
        return dist3;
    if (apAttacker->IsActor() && apTarget->IsActor())
    {
        Actor* pA3 = (Actor*)apAttacker;
        Actor* pB6 = (Actor*)apTarget;
        if (pA3 && pB6)
        {
            bool kBoth = pA3->IsMovingAtRunSpeed_005a2030() && pB6->IsMovingAtRunSpeed_005a2030();
            GetDistanceBetweenFacingActors_Pt posA9 = *(GetDistanceBetweenFacingActors_Pt*)static_cast<const TESObjectREFR*>(pA3)->GetPos();
            GetDistanceBetweenFacingActors_Pt posB_2 = *(GetDistanceBetweenFacingActors_Pt*)static_cast<const TESObjectREFR*>(pB6)->GetPos();
            GetDistanceBetweenFacingActors_Pt ptA = posA9;
            GetDistanceBetweenFacingActors_Pt aPtB = posB_2;
            if (kBoth || (abMeleeCombat && fabsf_00408860(ptA.z - aPtB.z) >= *fAICombatSlopeDifference.Float()))
            {
                ptA.z = 0.0f;
                aPtB.z = 0.0f;
                float minATmp = pA3->GetMaximum().z + posA9.z;
                float maxA4 = pA3->GetMinimum().z + posA9.z;
                float _minB = pB6->GetMaximum().z + posB_2.z;
                float maxB3 = pB6->GetMinimum().z + posB_2.z;
                if ((minATmp <= _minB && minATmp >= maxB3) || (maxA4 <= _minB && maxA4 >= maxB3))
                {
                    GetDistanceBetweenFacingActors_Pt diff6 = ptA - aPtB;
                    float len3 = diff6.Length();
                    dist3 = len3;
                }
            }
        }
    }
    adjust8 = CombatUtilities_GetAttackerTargetExtentSum(apAttacker, apTarget);
    return dist3 - adjust8;
}

struct CombatUtilities_Pt
{
    float x;
    float y;
    float z;
};
// The shared Actor header does not yet declare this entry point.
extern "C" void Actor_GetForwardLength();

// Sums a's Y position times its scale (or GetForwardLength if IsX) with b's same value when b is non-null, returning the total.
// @fnv 0x009a6770
// src: XBOX_RETAIL_PDB 0x009a6770
// pdb: CombatUtilities::GetAttackerTargetExtentSum | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apAttacker, apTarget
// pdb locals: fextentSum, pattacker, ptarget
float __cdecl CombatUtilities_GetAttackerTargetExtentSum(Actor* apAttacker, Actor* apTarget)
{
    float total2 = 0.0f;
    Actor* r1;
    Actor* r2;
    CombatUtilities_Pt pt5;
    CombatUtilities_Pt pt3;
    if (apAttacker->IsActor())
    {
        r1 = apAttacker;
        total2 = reinterpret_cast<float (__thiscall*)(Actor*)>(Actor_GetForwardLength)(r1);
    }
    else
    {
        total2 = reinterpret_cast<CombatUtilities_Pt* (__thiscall*)(Actor*, CombatUtilities_Pt*)>((*reinterpret_cast<void***>(apAttacker))[0x1dc / 4])(apAttacker, &pt5)->y * apAttacker->GetScale_00567400();
    }
    if (apTarget)
    {
        if (apTarget->IsActor())
        {
            r2 = apTarget;
            total2 = reinterpret_cast<float (__thiscall*)(Actor*)>(Actor_GetForwardLength)(r2) + total2;
        }
        else
        {
            total2 = reinterpret_cast<CombatUtilities_Pt* (__thiscall*)(Actor*, CombatUtilities_Pt*)>((*reinterpret_cast<void***>(apTarget))[0x1dc / 4])(apTarget, &pt3)->y * apTarget->GetScale_00567400() + total2;
        }
    }
    return total2;
}

float __cdecl CombatUtilities_GetAttackerTargetExtentSum(Actor* apAttacker, int apTarget);

// @fnv 0x009a6830
// src: XBOX_RETAIL_PDB 0x009a6830
// pdb: CombatUtilities::ComputeFaceTargetDistance | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apAttacker, apTarget, afAttackerReach
// pdb locals: factorExtentSum, fmodifiedReach
float __cdecl CombatUtilities_ComputeFaceTargetDistance(Actor* apAttacker, int apTarget, float afAttackerReach)
{
    float fBase2 = CombatUtilities_GetAttackerTargetExtentSum(apAttacker, apTarget);
    if (afAttackerReach == -1.0)
        afAttackerReach = CombatUtilities_GetWeaponReach(apAttacker, (A69C0Weapon*)apAttacker->GetEquippedWeapon());
    float fResult = afAttackerReach * 0.5;
    fResult = fResult + fBase2;
    fResult = PrjMax_00404010(fResult, 0.0f);
    return fResult;
}

struct ComputeFaceTargetLocation_Pt
{
    float x, y, z;
    ComputeFaceTargetLocation_Pt()
    {}
    ComputeFaceTargetLocation_Pt(float a, float b, float c) : x(a), y(b), z(c)
    {}
    ComputeFaceTargetLocation_Pt SubtractIntoVector(ComputeFaceTargetLocation_Pt* other);
    ComputeFaceTargetLocation_Pt ProjectileLaunched_00439e90(ComputeFaceTargetLocation_Pt* other);
    ComputeFaceTargetLocation_Pt* ScaleComponents(float f);
    void Unitize_004a0c10();
};

struct CombatUtilities_Z
{
    float CombatController_GetCombatPosition();
};

extern ComputeFaceTargetLocation_Pt ZERO_011f426c;
extern double kDouble_0p0174533;
bool __cdecl AssignCombatPlanAngles(Actor* a, Actor* b);
float __cdecl CombatUtilities_ComputeFaceTargetDistance(Actor* apAttacker, Actor* apTarget, float afAttackerReach);
void __cdecl NiSinCos(float a, float* s, float* c);

// @fnv 0x009a68b0
// src: XBOX_RETAIL_PDB 0x009a68b0
// pdb: CombatUtilities::ComputeFaceTargetLocation | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apAttacker, apTarget, arTargetLocation, afAttackerReach
// pdb locals: pcombatController, ptargetActor, targetVector, fcombatPosition
ComputeFaceTargetLocation_Pt CombatUtilities_ComputeFaceTargetLocation(Actor* apAttacker, Actor* apTarget, ComputeFaceTargetLocation_Pt* arTargetLocation, float afAttackerReach)
{
    ComputeFaceTargetLocation_Pt dir3 = ZERO_011f426c;
    Actor* target2 = apTarget->IsActor() ? apTarget : 0;
    CombatUtilities_Z* z2 = (CombatUtilities_Z*)apAttacker->GetCombatController();
    if (z2 && target2 && AssignCombatPlanAngles(target2, apAttacker))
    {
        float angle = z2->CombatController_GetCombatPosition();
        NiSinCos(angle * kDouble_0p0174533, &dir3.x, &dir3.y);
    }
    else
    {
        ComputeFaceTargetLocation_Pt diff = ((ComputeFaceTargetLocation_Pt*)static_cast<const TESObjectREFR*>((TESObjectREFR*)apAttacker)->GetPos())->SubtractIntoVector(arTargetLocation);
        diff.Unitize_004a0c10();
    }
    dir3.ScaleComponents(CombatUtilities_ComputeFaceTargetDistance(apAttacker, apTarget, afAttackerReach));
    return arTargetLocation->ProjectileLaunched_00439e90(&dir3);
}

struct ConePoint
{
    float x, y, z;
    ConePoint SubtractIntoVector(const ConePoint& kOther) const;
    float Length_00457990() const;
};

struct ConeWeaponSkill
{
    int GetType();
};
struct ConeWeapon
{
    ConeWeaponSkill* BSAnimGroupSequence_GetAnimGroup();
};
struct ConeProcess
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual void v193();
    virtual void v194();
    virtual void v195();
    virtual void v196();
    virtual void v197();
    virtual void v198();
    virtual void v199();
    virtual void v200();
    virtual void v201();
    virtual void v202();
    virtual void v203();
    virtual void v204();
    virtual void v205();
    virtual void v206();
    virtual void v207();
    virtual void v208();
    virtual void v209();
    virtual void v210();
    virtual void v211();
    virtual void v212();
    virtual void v213();
    virtual void v214();
    virtual void v215();
    virtual void v216();
    virtual void v217();
    virtual void v218();
    virtual void v219();
    virtual void v220();
    virtual void v221();
    virtual void v222();
    virtual void v223();
    virtual void v224();
    virtual void v225();
    virtual void v226();
    virtual void v227();
    virtual void v228();
    virtual void v229();
    virtual void v230();
    virtual void v231();
    virtual void v232();
    virtual void v233();
    virtual void v234();
    virtual void v235();
    virtual void v236();
    virtual void v237();
    virtual void v238();
    virtual void v239();
    virtual void v240();
    virtual void v241();
    virtual void v242();
    virtual void v243();
    virtual void v244();
    virtual void v245();
    virtual void v246();
    virtual void v247();
    virtual void v248();
    virtual void v249();
    virtual ConeWeapon* GetLoadedForm();
};

extern PlayerCharacter* g_thePlayer_g_thePlayer;

struct ConeSetting
{
    float* Float_00403e20();
};
extern ConeSetting fCombatHitConeAngle;
extern ConeSetting fCombatDeadActorHitConeMult;

float __cdecl GetUnclampedZAngleFromVector(ConePoint* pkDir);
void* __cdecl BSUtilities_GetObjectByName(void* pkRoot, const char* pcName);
float __cdecl fabsf_00408860(float f);
float __cdecl FloatAbs_00408840(float f);
float __cdecl GetCombatHitConesAngles(int iSkill);

static const char s_szProjectileNode[] = "ProjectileNode";
extern const char g_szConeEnd[] = "";

// Computes the angle between shooter and target, derives a cone threshold from skill or settings, and returns whether the target lies within it.
// @fnv 0x009a6ae0
// src: XBOX_RETAIL_PDB 0x009a6ae0
// pdb: CombatUtilities::IsTargetWithinStrikeAngle | CombatUtilities.obj | retail, call graph, high
// pdb params: apAttacker, apTarget, afDelta
// pdb locals: ftargetAngle, fdelta, movedir, eAttack, bresult, faddedHeadingRotation, fangle, fdeltaHeading, pprojectile, fdeltaLooking, pactor
bool __cdecl CombatUtilities_IsTargetWithinStrikeAngle(Actor* apAttacker, Actor* apTarget, float* afDelta)
{
    bool bInConeX = false;
    int iSkillOut = 0x1a;
    if (apAttacker == (Actor*)g_thePlayer_g_thePlayer && apAttacker->BSShaderNoLightingProperty_GetBaseTexture() && ((ConeProcess*)apAttacker->BSShaderNoLightingProperty_GetBaseTexture())->GetLoadedForm() &&
        ((ConeProcess*)apAttacker->BSShaderNoLightingProperty_GetBaseTexture())->GetLoadedForm()->BSAnimGroupSequence_GetAnimGroup())
        iSkillOut = ((ConeProcess*)apAttacker->BSShaderNoLightingProperty_GetBaseTexture())->GetLoadedForm()->BSAnimGroupSequence_GetAnimGroup()->GetType();
    ConePoint kDeltaA = ((ConePoint*)static_cast<const TESObjectREFR*>(apTarget)->GetPos())->SubtractIntoVector(*(ConePoint*)static_cast<const TESObjectREFR*>(apAttacker)->GetPos());
    float fHeadingLoc = GetUnclampedZAngleFromVector(&kDeltaA);
    float fAimDirectionOffset = 0.0f;
    if (apAttacker == (Actor*)g_thePlayer_g_thePlayer)
    {
        float fX_2 = 0.0f;
        float fYA = 0.0f;
        void* pkNodeRes = BSUtilities_GetObjectByName(g_thePlayer_g_thePlayer->PlayerCharacter_Get3D(0), s_szProjectileNode);
        g_thePlayer_g_thePlayer->ApplyAutoAimActor(0, pkNodeRes, &fX_2, &fYA, 0, 1.175494351e-38F, 1.175494351e-38F);
        if (g_thePlayer_g_thePlayer->PlayerCharacter_GetAutoAimActor())
            fAimDirectionOffset = fX_2;
    }
    float fAngleA =
        fabsf_00408860(apAttacker->GetCurrentTargetDistance(0) + fAimDirectionOffset - fHeadingLoc) * 57.2957763671875f;
    if (fAngleA > 180.0)
        fAngleA = FloatAbs_00408840(fAngleA - 360.0);
    float fConeTmp = 0.0f;
    if (apAttacker == (Actor*)g_thePlayer_g_thePlayer)
        fConeTmp = GetCombatHitConesAngles(iSkillOut);
    else
        fConeTmp = *fCombatHitConeAngle.Float_00403e20();
    if (kDeltaA.Length_00457990() < 128.0)
        fConeTmp = fConeTmp * 3.0;
    if (fAngleA <= fConeTmp)
    {
        bInConeX = true;
    }
    else if (apTarget->IsActor())
    {
        Actor* pkActor = apTarget;
        if (pkActor->HasHealth(false))
        {
            fConeTmp = fConeTmp * *fCombatDeadActorHitConeMult.Float_00403e20();
            if (fAngleA <= fConeTmp)
                bInConeX = true;
        }
    }
    if (afDelta)
        *afDelta = fAngleA;
    return bInConeX;
}

struct CombatUtilities_Point
{
    float x, y, z;
    CombatUtilities_Point()
    {}
    CombatUtilities_Point(const CombatUtilities_Point& o) : x(o.x), y(o.y), z(o.z)
    {}
};
CombatUtilities_Point CombatUtilities_GetAngleToProjectedPoint(Actor* apAttacker, CombatPoint3 aProjectedPoint);
float ClampAngle(float afAngle);
float GetAngleDelta(float from, float to, float* out);
float FloatAbs_00408840(float value);
extern "C" double kDouble_6p28319;
extern "C" double kDouble_0p5_01011588;

// @fnv 0x009a6d70
// src: XBOX_RETAIL_PDB 0x009a6d70
// pdb: CombatUtilities::IsTargetWithinFiringArc | CombatUtilities.obj | retail, call graph (shared callers), high
// pdb params: apAttacker, arTargetLocation, afArcAngle, afLookingAngle
// pdb locals: rot, fheading, fdelta, fdir, flooking
bool IsWithinAimLimits(Actor* apAttacker, CombatPoint3* arTargetLocation, float afArcAngle, float afLookingAngle)
{
    CombatUtilities_Point angles4 = CombatUtilities_GetAngleToProjectedPoint(apAttacker, *arTargetLocation);
    if (afArcAngle < kDouble_6p28319)
    {
        float heading5 = apAttacker->GetAdjustedAngle();
        angles4.z = ClampAngle(angles4.z);
        float signZ5 = 0.0f;
        float diffZ = FloatAbs_00408840(GetAngleDelta(heading5, angles4.z, &signZ5));
        if (afArcAngle * kDouble_0p5_01011588 < diffZ)
            return false;
    }
    if (afLookingAngle < kDouble_6p28319)
    {
        float pitch4 = apAttacker->MobileObject_GetLooking();
        angles4.x = ClampAngle(angles4.x);
        float signX3 = 0.0f;
        float diffX = FloatAbs_00408840(GetAngleDelta(pitch4, angles4.x, &signX3));
        if (afLookingAngle * kDouble_0p5_01011588 < diffX)
            return false;
    }
    return true;
}

struct CombatUtilities_P3
{
    float x, y, z;
    CombatUtilities_P3()
    {}
};
struct CombatUtilities_Setting
{
    float* Float_00403e20();
};
extern CombatUtilities_Setting fGrenadeThrowHitFractionThreshold;
extern CombatUtilities_Setting fGrenadeHighArcSpeedPercentage_011cfb78;
extern "C" double b4225_kCompareConst;
CombatUtilities_P3 CombatUtilities_GetProjectedPointForTarget(CombatUtilities_P3 aStartLocation, CombatUtilities_P3 aTargetLocation, CombatUtilities_P3 aTargetVelocity, float afProjectileSpeed, float afProjectileGravity, unsigned char abHighArc);
bool CombatUtilities_CalculateProjectileLOS(void* a, BGSProjectile* obj, float f, CombatUtilities_P3 p, CombatUtilities_P3 q, int zero, int* found,
                  float* dist);

// @fnv 0x009a7670
// src: XBOX_RETAIL_PDB 0x009a7670
// pdb: CombatUtilities::CheckProjectileArc | CombatUtilities.obj | retail, call graph (shared callers), high
// pdb params: apAttacker, apTarget, apProjectile, apReleasePoint, arbHighArc, arTargetedPoint, afMinHitFraction
// pdb locals: targetLoc, attackerLoc, targetVelocity
bool CheckProjectileArc(void* apAttacker, int apTarget, BGSProjectile* apProjectile, CombatUtilities_P3 aStartLocation, CombatUtilities_P3 aTargetLocation, CombatUtilities_P3 aTargetVelocity,
                  unsigned char* arbHighArc, CombatUtilities_P3* arTargetedPoint, float afMinHitFraction)
{
    if (!apAttacker || !apTarget)
        return false;
    if (afMinHitFraction == b4225_kCompareConst)
        afMinHitFraction = *fGrenadeThrowHitFractionThreshold.Float_00403e20();
    float dist8 = 0.0f;
    int found = 0;
    float v = apProjectile->BGSProjectile_GetGravity() * g_fWorldGravity;
    if (v == _gModifierZero_01012060)
    {
        CombatUtilities_P3 hit = CombatUtilities_GetProjectedPointForTarget(aStartLocation, aTargetLocation, aTargetVelocity, apProjectile->GetFloatAtOffset68(), v, *arbHighArc);
        bool ok = CombatUtilities_CalculateProjectileLOS(apAttacker, apProjectile, 0, aStartLocation, hit, 0, &found, &dist8);
        if (ok && found != apTarget && dist8 < afMinHitFraction)
            return false;
        *arTargetedPoint = hit;
        return true;
    }
    unsigned char saved = *arbHighArc;
    for (unsigned int i = 0; i < 2; i++)
    {
        if (i == 1)
            *arbHighArc = *arbHighArc ? 0 : 1;
        float k;
        if (*arbHighArc)
            k = *fGrenadeHighArcSpeedPercentage_011cfb78.Float_00403e20();
        else
            k = 1.0f;
        float r2 = apProjectile->GetFloatAtOffset68() * k;
        bool ok;
        CombatUtilities_P3 point = CombatUtilities_GetProjectedPointForTarget(aStartLocation, aTargetLocation, aTargetVelocity, r2, v, *arbHighArc);
        ok = CombatUtilities_CalculateProjectileLOS(apAttacker, apProjectile, r2, aStartLocation, point, 0, &found, &dist8);
        if (!ok || found == apTarget || dist8 > afMinHitFraction)
        {
            *arTargetedPoint = point;
            return true;
        }
    }
    *arbHighArc = saved;
    return false;
}

struct GlobalSetting
{
    float* Float_00403e20();
};
extern GlobalSetting fGrenadeHighArcSpeedPercentage;

// @fnv 0x009a7e00
// pdb: CombatUtilities::GetAngleToProjectedTarget | CombatUtilities.obj | retail, object-file run extension, low
// pdb note: debug build links it to CombatUtilities::ComputeProjectileTime
// pdb params: apAttacker, apTarget, afSpeed, afGravity, aeTargetSegmentInView
// pdb locals: angle, shooterLocation
float __cdecl ComputeProjectileFlightTime(BGSProjectile* actor, NiPoint3 from, NiPoint3 to, bool flag, float speed)
{
    NiPoint3 vDelta = from.SubtractIntoVector(to);
    float fVel = speed;
    if (speed == _gModifierZero_01012060)
    {
        fVel = actor->GetFloatAtOffset68();
    }
    if (actor->BGSProjectile_GetGravity() != _gModifierZero_01012060)
    {
        if (flag && speed == _gModifierZero_01012060)
        {
            speed = speed * *fGrenadeHighArcSpeedPercentage.Float_00403e20();
        }
        float fAngleDifference = vDelta.z;
        float afGravity = vDelta.NiPoint3_XYLength();
        float m_fGlyphExtent =
            ComputeLaunchAngle(afGravity, fAngleDifference, speed, actor->BGSProjectile_GetGravity() * g_fWorldGravity, false);
        return CombatUtilities_ComputeProjectileTime(afGravity, m_fGlyphExtent, fVel);
    }
    return vDelta.Length_00457990() / speed;
}

extern "C" double kDouble_0p75;
extern "C" double kDouble_0p5_01011588;

// Returns the scaled actor height, or the reference bounds height times kDouble_0p5_01011588.
// @fnv 0x009a7fa0
// src: XBOX_RETAIL_PDB 0x009a7fa0
// pdb: CombatUtilities::GetAttackerFiringZOffset | CombatUtilities.obj | retail, call graph (shared callers), high
// pdb params: apAttacker, abIgnoreCrouch
// pdb locals: pactor, fheight
float __cdecl CombatUtilities_GetAttackerFiringZOffset(TESObjectREFR* apAttacker, int abIgnoreCrouch)
{
    float fBase;
    Actor* selfX;
    CombatPoint3 vAbove;
    CombatPoint3 kVBelow;
    float fValue8;
    float fScaled5;
    float fDeltaA;

    if (reinterpret_cast<Actor*>(apAttacker)->IsActor())
    {
        selfX = reinterpret_cast<Actor*>(apAttacker);
        if (selfX->Actor_IsSneaking() && (unsigned char)abIgnoreCrouch == 0)
        {
            fValue8 = selfX->Actor_GetSneakHeight(0);
        }
        else
        {
            fValue8 = selfX->GetActorHeight();
        }
        fBase = fValue8;
        fScaled5 = fBase * kDouble_0p75;
        return fScaled5;
    }

    // Preserve the explicit result-buffer ABI of the original bounds calls.
    fDeltaA = (reinterpret_cast<CombatPoint3* (__thiscall*)(Actor*, CombatPoint3*)>((*reinterpret_cast<void***>(reinterpret_cast<Actor*>(apAttacker)))[0x1dc / 4])(reinterpret_cast<Actor*>(apAttacker), &vAbove)->z -
               reinterpret_cast<CombatPoint3* (__thiscall*)(Actor*, CombatPoint3*)>((*reinterpret_cast<void***>(reinterpret_cast<Actor*>(apAttacker)))[0x1d8 / 4])(reinterpret_cast<Actor*>(apAttacker), &kVBelow)->z) *
              kDouble_0p5_01011588;
    return fDeltaA;
}

struct GetAdjustedPosition_Point3
{
    float x;
    float y;
    float z;
    GetAdjustedPosition_Point3();
};

struct GetAdjustedPosition_Point2
{
    float x;
    float y;
    GetAdjustedPosition_Point2();
    GetAdjustedPosition_Point2(float ax, float ay);
    float Dot(const GetAdjustedPosition_Point2& o) const;
    float Length() const;
};

void NiSinCos(float angle, float& s, float& c);
GetAdjustedPosition_Point3 CombatUtilities_GetAttackerFiringLocation(Actor* apAttacker);
extern "C" double kDouble_1p5708;

// Local names were chosen so the /Od stack slots land where the original has them.
// @fnv 0x009a82b0
GetAdjustedPosition_Point3 GetAdjustedPosition(Actor* apRef)
{
    GetAdjustedPosition_Point3 kPos = CombatUtilities_GetAttackerFiringLocation(apRef);
    if (apRef->IsActor())
    {
        Actor* pWho = apRef;
        GetAdjustedPosition_Point3 kStart = *(GetAdjustedPosition_Point3*)static_cast<const TESObjectREFR*>(pWho)->GetPos();
        float fFacing = pWho->GetCurrentTargetDistance(0);
        float fSinYaw = 0.0f;
        float fYawCos = 0.0f;
        NiSinCos(fFacing + kDouble_1p5708, fSinYaw, fYawCos);
        GetAdjustedPosition_Point2 kAim(fSinYaw, fYawCos);
        GetAdjustedPosition_Point2 kDelta(kPos.x - kStart.x, kPos.y - kStart.y);
        float fProjectionAlongAim = kDelta.Dot(kAim);
        GetAdjustedPosition_Point2 kProjected;
        kProjected.x = kAim.x * fProjectionAlongAim + kStart.x;
        kProjected.y = kAim.y * fProjectionAlongAim + kStart.y;
        float fLook = pWho->MobileObject_GetLooking();
        float fLookSin = 0.0f;
        float fB = 0.0f;
        NiSinCos(fLook, fLookSin, fB);
        GetAdjustedPosition_Point2 kToPoint(kPos.x - kProjected.x, kPos.y - kProjected.y);
        float fHoriz = kToPoint.Length();
        float fDZ = fHoriz * fLookSin / fB;
        kPos.x = kProjected.x;
        kPos.y = kProjected.y;
        kPos.z += fDZ;
    }
    return kPos;
}

// @fnv 0x009a8460
// src: XBOX_RETAIL_PDB 0x009a8460
// pdb: CombatUtilities::GetTargetFiringZOffset | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apTarget, aeTargetSegmentInView, abIgnoreCrouch
// pdb locals: bsneaking, ptargetActor, fheight
float __cdecl CombatUtilities_GetTargetFiringZOffset(Actor* apTarget, int aeTargetSegmentInView, bool abIgnoreCrouch)
{
    float f;
    Actor* act;
    bool b;

    if (apTarget->IsActor())
    {
        act = apTarget;
        b = act->Actor_IsSneaking() && !abIgnoreCrouch;
        f = b ? act->Actor_GetSneakHeight(0) : act->GetActorHeight();

        if (act->GetHasKnockedState() || act->Actor_IsSleeping() || act->HasHealth(false))
        {
            return f * 0.1f;
        }

        switch (aeTargetSegmentInView)
        {
        case 2:
            return (float)(b ? f * 0.9f : f * 0.75f);
            break;
        case 1:
        case 3:
            return f * 0.5f;
            break;
        case 0:
            return f * 0.25f;
            break;
        default:
            break;
        }
    }
    else
    {
        CombatPoint3 p2;
        CombatPoint3 p1;
        return (reinterpret_cast<CombatPoint3* (__thiscall*)(Actor*, CombatPoint3*)>((*reinterpret_cast<void***>(apTarget))[0x1dc / 4])(apTarget, &p2)->z - reinterpret_cast<CombatPoint3* (__thiscall*)(Actor*, CombatPoint3*)>((*reinterpret_cast<void***>(apTarget))[0x1d8 / 4])(apTarget, &p1)->z) * apTarget->GetScale_00567400() * 0.5f;
    }

    return 0.0f;
}

extern float g_fProjectedPointDistance;

struct NiVecOps
{
    void __thiscall SubtractIntoVector(CombatPoint3* tmp, CombatPoint3* src);
    float __thiscall BSMultiBound_QShape();
    CombatPoint3* __thiscall ApplyScaled(CombatPoint3* out, float scale);
    CombatPoint3* __thiscall ProjectileLaunched_00439e90(CombatPoint3* tmp, CombatPoint3* ret);
};

void __cdecl GetPitchYaw(CombatPoint3* aStartLocation, CombatPoint3 aProjectedPoint, CombatPoint3 b);

// @fnv 0x009a8970
// src: XBOX_RETAIL_PDB 0x009a8970
// pdb: CombatUtilities::GetAngleToProjectedPoint | CombatUtilities.obj | retail, call graph, high
// pdb params: apAttacker, aProjectedPoint
// pdb locals: fheading, attackerFiringLocation
CombatPoint3* __cdecl GetAngleToProjectedPoint(CombatPoint3* out, CombatPoint3 a, CombatPoint3 b, float afUnused, CombatPoint3 c)
{
    CombatPoint3 tmp;
    float t3;
    float s2;
    CombatPoint3 r8;
    CombatPoint3 r3;

    if (a.x == b.x && a.y == b.y)
    {
        GetPitchYaw(out, a, c);
        return out;
    }

    reinterpret_cast<NiVecOps*>(&c)->SubtractIntoVector(&tmp, &b);
    t3 = reinterpret_cast<NiVecOps*>(&tmp)->BSMultiBound_QShape();

    if ((double)t3 == _gModifierZero_01012060)
    {
        GetPitchYaw(out, a, c);
        return out;
    }

    if (t3 < g_fProjectedPointDistance * g_fProjectedPointDistance)
    {
        s2 = ComputeSquareRoot(t3);
        c = *reinterpret_cast<NiVecOps*>(&b)->ProjectileLaunched_00439e90(
            &r3, reinterpret_cast<NiVecOps*>(&tmp)->ApplyScaled(&r8, g_fProjectedPointDistance / s2));
    }

    GetPitchYaw(out, a, c);
    return out;
}

struct TrajAux
{
    int CombatController_GetTargetSegmentInView();
};

struct TrajOut;
struct TrajVec
{
    float x;
    float y;
    float z;
};
// The shared projectile header does not yet declare its explosion accessor.
extern "C" void BGSProjectile_GetExplosion();

struct TrajWeapon
{
    float GetRadiusBSUnits();
    float GetTargetRadius_006a78f0();
};

void __cdecl CombatUtilities_GetTargetFiringLocation(TrajVec* out, void* a3, int mode);
void __cdecl CombatUtilities_GetTargetVelocity(TrajVec* out, void* a3);
void __cdecl GetProjectedPointForTarget(TrajOut* out, Actor* target, TrajVec p, TrajVec q, void* a4, BGSProjectile* actor, float speed,
                          bool flag);

extern "C" double _gModifierZero_01012060;
extern "C" int fCombatSplashDamageMaxSpeed;
extern "C" int fCombatSplashDamageMinRadius;
extern "C" int fCombatSplashDamageMinDamage;

// Selects a trajectory mode from the target's auxiliary data and the actor's weapon/state, computes two vectors from a3, and delegates to GetProjectedPointForTarget.
// @fnv 0x009a8bf0
// src: XBOX_DEBUG_PDB 0x009a8bf0
// pdb: CombatUtilities::GetProjectedPointForTarget | CombatUtilities.obj | debug, call graph, high
// pdb params: apAttacker, apTarget, apReleasePoint, apProjectile, afProjectileSpeed, abHighArc
// pdb locals: targetLoc, targetVelocity, etargetSegmentInView, pcombatController, pactor, pexplosion, bfastProjectile
TrajOut* __cdecl ComputeTrajectory(TrajOut* apAttacker, Actor* aTargetLocation, void* aTargetVelocity, void* apReleasePoint, BGSProjectile* apProjectile, float afProjectileSpeed,
                                   bool abHighArc)
{
    int mode = 1;
    if (aTargetLocation->IsActor())
    {
        Actor* obj5 = aTargetLocation;
        TrajAux* aux5 = (TrajAux*)obj5->GetCombatController();
        if (aux5 != 0)
        {
            mode = aux5->CombatController_GetTargetSegmentInView();
        }
    }

    if (abHighArc && apProjectile->BGSProjectile_GetGravity() != _gModifierZero_01012060)
    {
        mode = 2;
    }
    else
    {
        bool f5;
        TrajWeapon* w2 = reinterpret_cast<TrajWeapon* (__thiscall*)(BGSProjectile*)>(BGSProjectile_GetExplosion)(apProjectile);
        f5 = false;
        if (apProjectile->GetHitScan() || (double)apProjectile->GetFloatAtOffset68() >
                                         *reinterpret_cast<SettingT<GameSettingCollection>*>(&fCombatSplashDamageMaxSpeed)->Float())
        {
            f5 = true;
        }
        if (w2 != 0)
        {
            if ((double)w2->GetRadiusBSUnits() >=
                *reinterpret_cast<SettingT<GameSettingCollection>*>(&fCombatSplashDamageMinRadius)->Float())
            {
                if (!f5)
                {
                    if ((double)w2->GetTargetRadius_006a78f0() >
                        *reinterpret_cast<SettingT<GameSettingCollection>*>(&fCombatSplashDamageMinDamage)->Float())
                    {
                        mode = 4;
                    }
                }
            }
        }
    }

    TrajVec t3;
    CombatUtilities_GetTargetFiringLocation(&t3, aTargetVelocity, mode);
    TrajVec t2;
    CombatUtilities_GetTargetVelocity(&t2, aTargetVelocity);
    GetProjectedPointForTarget(apAttacker, aTargetLocation, t3, t2, apReleasePoint, apProjectile, afProjectileSpeed, abHighArc);
    return apAttacker;
}

namespace fnv_GetProjectedPointForTarget {
struct GetProjectedPointForTarget_P3
{
    float x;
    float y;
    float z;
    GetProjectedPointForTarget_P3()
    {}
    GetProjectedPointForTarget_P3(float ax, float ay, float az)
    {
        x = ax;
        y = ay;
        z = az;
    }
};
extern GetProjectedPointForTarget_P3 ZERO_011f426c;
struct CombatUtilities_View;
GetProjectedPointForTarget_P3 __cdecl GetProjectedPointForTarget(TESObjectREFR* a1, GetProjectedPointForTarget_P3 a2, GetProjectedPointForTarget_P3 a3, CombatUtilities_View* a4,
                                   BGSProjectile* a5, float a6, bool a7);
// Forwards the reference, the point dereferenced from a2, ZERO_011f426c, a3, a4, a5 and a6 to GetProjectedPointForTarget and returns its result.
// @fnv 0x009a8d80
// src: XBOX_DEBUG_PDB 0x009a8d80
// pdb: CombatUtilities::GetProjectedPointForTarget | CombatUtilities.obj | debug, call graph, high
// pdb params: apAttacker, aTargetLocation, apReleasePoint, apProjectile, afProjectileSpeed, abHighArc
GetProjectedPointForTarget_P3 __cdecl GetProjectedPointForTarget_009a8d80(TESObjectREFR* apAttacker, const GetProjectedPointForTarget_P3* aTargetLocation, CombatUtilities_View* apReleasePoint,
                                   BGSProjectile* apProjectile, float afProjectileSpeed, bool abHighArc)
{
    return GetProjectedPointForTarget(apAttacker, *aTargetLocation, ZERO_011f426c, apReleasePoint, apProjectile, afProjectileSpeed, abHighArc);
}
}  // namespace fnv_GetProjectedPointForTarget

struct CombatUtilities_vec
{
    void GetItem_Class_006815c0();
    float x;
    float y;
    float z;
};

CombatUtilities_vec* __cdecl CombatUtilities_GetAttackerFiringLocation(CombatUtilities_vec* apAttacker, int a);
void __cdecl CombatUtilities_GetProjectedPointForTarget(CombatUtilities_vec* aStartLocation, CombatUtilities_vec aTargetLocation, CombatUtilities_vec aTargetVelocity, CombatUtilities_vec afProjectileSpeed, float afProjectileGravity,
                          float abHighArc, unsigned char flag);

// @fnv 0x009a8df0
// src: XBOX_DEBUG_PDB 0x009a8df0
// pdb: CombatUtilities::GetProjectedPointForTarget | CombatUtilities.obj | debug, call graph, high
// pdb params: apAttacker, aTargetLocation, aTargetVelocity, apReleasePoint, apProjectile, afProjectileSpeed, abHighArc
// pdb locals: releasePoint, fgravity
CombatUtilities_vec* __cdecl GetProjectedPointForTarget(CombatUtilities_vec* out, int a2, CombatUtilities_vec vecB, CombatUtilities_vec vecA,
                                       CombatUtilities_vec* p28, BGSProjectile* obj, float a30, unsigned char a34)
{
    float f;
    CombatUtilities_vec L;

    if (obj->GetHitScan())
    {
        *out = vecB;
        return out;
    }
    L.GetItem_Class_006815c0();
    if (p28 != 0)
    {
        L = *p28;
    }
    else
    {
        CombatUtilities_vec T;
        L = *CombatUtilities_GetAttackerFiringLocation(&T, a2);
    }
    f = obj->BGSProjectile_GetGravity() * g_fWorldGravity;
    if ((double)a30 == _gModifierZero_01012060)
    {
        a30 = obj->GetFloatAtOffset68();
    }
    CombatUtilities_GetProjectedPointForTarget(out, L, vecB, vecA, a30, f, a34);
    return out;
}

struct AimPoint
{
    float x, y, z;
    AimPoint SubtractIntoVector(const AimPoint& kOther) const;
    AimPoint ProjectileLaunched_00439e90(const AimPoint& kOther) const;
    AimPoint ApplyScaled(float fScale) const;
    float Length_00457990() const;
};

struct AimIntSetting
{
    int* Setting_Int();
};
extern AimIntSetting iAimingNumIterations;

float __cdecl ComputeLaunchAngle(float afDeltaXY, float afDeltaZ, float afSpeed, float afGravity, bool abLargeRoot);
float __cdecl CombatUtilities_ComputeProjectileTime(float fDist, float fAngleDifference, float fSpeed);
float __cdecl tan_0057dd70(float _X);

// @fnv 0x009a8f00
// src: XBOX_DEBUG_PDB 0x009a8f00
// pdb: CombatUtilities::GetProjectedPointForTarget | CombatUtilities.obj | debug, call graph, high
// pdb params: aStartLocation, aTargetLocation, aTargetVelocity, afProjectileSpeed, afProjectileGravity, abHighArc
// pdb locals: projLocation, ftime, inumIterations, fprojectedDistance, i, projectedVector, fprojectedVDistance, fangleX, fprojectedHDistance
AimPoint __cdecl CombatUtilities_GetProjectedPointForTarget(AimPoint aStartLocation, AimPoint aTargetLocation, AimPoint aTargetVelocity, float afProjectileSpeed,
                              float afProjectileGravity, bool abHighArc)
{
    int iIterationsVal2 = *iAimingNumIterations.Setting_Int();
    if (aTargetVelocity.x == 0.0 && aTargetVelocity.y == 0.0 && aTargetVelocity.z == 0.0)
        iIterationsVal2 = 1;
    float kFTime = 0.0f;
    AimPoint kPos4 = aTargetLocation;
    if (afProjectileGravity == 0.0)
    {
        float fDist = 0.0f;
        for (int i = 0; i < iIterationsVal2; i++)
        {
            AimPoint kDiff = kPos4.SubtractIntoVector(aStartLocation);
            fDist = kDiff.Length_00457990();
            if (fDist < 1.0 || fDist > 8192.0)
                break;
            kFTime = fDist / afProjectileSpeed;
            kPos4 = aTargetLocation.ProjectileLaunched_00439e90(aTargetVelocity.ApplyScaled(kFTime));
        }
    }
    else
    {
        float fHorizDistX = 0.0f;
        float kFHeight = 0.0f;
        float fAngleTmp = 0.0f;
        for (int j = 0; j < iIterationsVal2; j++)
        {
            AimPoint kDelta = kPos4.SubtractIntoVector(aStartLocation);
            kFHeight = kDelta.z;
            kDelta.z = 0.0f;
            fHorizDistX = kDelta.Length_00457990();
            if (kFHeight > 8192.0 || fHorizDistX < 1.0 || fHorizDistX > 8192.0)
                break;
            fAngleTmp = ComputeLaunchAngle(fHorizDistX, kFHeight, afProjectileSpeed, afProjectileGravity, abHighArc);
            kFTime = CombatUtilities_ComputeProjectileTime(fHorizDistX, fAngleTmp, afProjectileSpeed);
            kPos4 = aTargetLocation.ProjectileLaunched_00439e90(aTargetVelocity.ApplyScaled(kFTime));
        }
        AimPoint kFlatVal2 = kPos4.SubtractIntoVector(aStartLocation);
        kFlatVal2.z = 0.0f;
        fHorizDistX = kFlatVal2.Length_00457990();
        kPos4.z = tan_0057dd70(fAngleTmp) * fHorizDistX + aStartLocation.z;
    }
    return kPos4;
}

struct CombatUtilities_Weapon
{
    float TESCombatStyle_GetWeaponMinRangeMult();
    float GetFieldAtOffset44();
};

struct TESObjectWEAP_Data
{
    float GetFloatAt120();
    float GetField124Float();
    bool IsFlag20Set();
    BGSProjectile* GetOrFallback(int apWeaponHolder);
};

struct ComputeOptimalWeaponRanges_Setting
{
    float* Float_00403e20();
};

extern ComputeOptimalWeaponRanges_Setting fCombatAbsoluteMaxRangeMult;
extern ComputeOptimalWeaponRanges_Setting fCombatProjectileMaxRangeOptimalMult;

// @fnv 0x009a9180
// src: XBOX_RETAIL_PDB 0x009a9180
// pdb: CombatUtilities::ComputeOptimalWeaponRanges | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apCombatController, apEquippedWeapon, arfMinRange, arfMaxRange, arfAbsoluteMaxRange
// pdb locals: pcombatStyle, pprojectile, pexplosion, fmaxRange
void CombatUtilities_ComputeOptimalWeaponRanges(Actor* apCombatController, TESObjectWEAP_Data* apEquippedWeapon, float* arfMinRange, float* arfMaxRange, float* arfAbsoluteMaxRange)
{
    *arfMinRange = 512.0f;
    *arfMaxRange = 1024.0f;
    CombatUtilities_Weapon* pWeapon = (CombatUtilities_Weapon*)apCombatController->GetCurrentCombatStyle();
    if (apEquippedWeapon)
    {
        *arfMinRange = apEquippedWeapon->GetFloatAt120();
        *arfMaxRange = apEquippedWeapon->GetField124Float();
        if (!apEquippedWeapon->IsFlag20Set())
        {
            *arfMinRange = pWeapon->TESCombatStyle_GetWeaponMinRangeMult() * *arfMinRange;
            *arfMaxRange = pWeapon->GetFieldAtOffset44() * *arfMaxRange;
        }
        *arfAbsoluteMaxRange = *arfMaxRange * *fCombatAbsoluteMaxRangeMult.Float_00403e20();
        BGSProjectile* pObj = apEquippedWeapon->GetOrFallback(apCombatController->GetFieldBC());
        if (pObj)
        {
            float fValue = CombatUtilities_GetProjectileMaximumRange(pObj, 0.0f);
            *arfMaxRange = BSMIN(*arfMaxRange, fValue * *fCombatProjectileMaxRangeOptimalMult.Float_00403e20());
            *arfAbsoluteMaxRange = BSMIN(*arfAbsoluteMaxRange, fValue);
            Standin77900* pProjectile = reinterpret_cast<Standin77900* (__thiscall*)(BGSProjectile*)>(BGSProjectile_GetExplosion)(pObj);
            if (pProjectile)
                *arfMinRange = PrjMax_00404010(*arfMinRange, pProjectile->GetRadiusBSUnits());
            *arfMinRange = BSMIN(*arfMinRange, *arfMaxRange - 256.0);
            *arfMinRange = PrjMax_00404010(*arfMinRange, 0.0f);
        }
    }
    else
    {
        *arfMinRange = pWeapon->TESCombatStyle_GetWeaponMinRangeMult() * *arfMinRange;
        *arfMaxRange = pWeapon->GetFieldAtOffset44() * *arfMaxRange;
        *arfAbsoluteMaxRange = *arfMaxRange * *fCombatAbsoluteMaxRangeMult.Float_00403e20();
    }
}

struct DebugPoint
{
    float x;
    float y;
    float z;
    DebugPoint SubtractIntoVector(const DebugPoint& kPt) const;
    DebugPoint ApplyScaled(float fScale) const;
    DebugPoint ProjectileLaunched_00439e90(const DebugPoint& kPt) const;
};

extern TES* g_TES;

class ConstructRegisteredFloatSetting_GlobalObject
{
  public:
    float* Float();
};
extern ConstructRegisteredFloatSetting_GlobalObject fDebugCombatProjectileLOSTime;

NiAVObject* __cdecl MakeLine(const DebugPoint& aStart, const NiColorA& aStartColor, const DebugPoint& aEnd,
                                 const NiColorA& aEndColor, bool abWithNoLightingProp);
NiAVObject* __cdecl CreateOctahedron(float fRadius, const NiColorA& kColor, bool bArg);

// @fnv 0x009a9f20
void __cdecl DrawDebugLine(const DebugPoint& kStart, const DebugPoint& kEnd, int bScaled, float fScale,
                           const NiColorA* pkLineColor, const NiColorA* pkTipColor)
{
    NiColorA aKTipColor = pkTipColor ? *pkTipColor : NiColorA(1.0f, 0.0f, 0.0f, 1.0f);
    NiColorA kLineColor6 = pkLineColor ? *pkLineColor : NiColorA(1.0f, 1.0f, 0.0f, 1.0f);
    DebugPoint kMid = bScaled ? (kEnd.SubtractIntoVector(kStart)).ApplyScaled(fScale).ProjectileLaunched_00439e90(kStart) : kEnd;
    NiAVObject* pkLine_ = MakeLine(kStart, kLineColor6, kMid, kLineColor6, true);
    g_TES->AddTempDebugObject(pkLine_, *fDebugCombatProjectileLOSTime.Float());
    if (bScaled)
    {
        NiAVObject* pkSphere4 = CreateOctahedron(5.0f, aKTipColor, true);
        pkSphere4->UpdateProperties();
        pkSphere4->NiAVObject_SetTranslate(kMid);
        g_TES->AddTempDebugObject(pkSphere4, *fDebugCombatProjectileLOSTime.Float());
        NiAVObject* pkTipLine = MakeLine(kMid, aKTipColor, kEnd, aKTipColor, true);
        g_TES->AddTempDebugObject(pkTipLine, *fDebugCombatProjectileLOSTime.Float());
    }
}

extern SettingT<GameSettingCollection> fCombatHitConeAngle_011cfa58;
extern SettingT<GameSettingCollection> fCombatSweepHitConeAngle;
extern SettingT<GameSettingCollection> fCombatOverheadHitConeAngle;
extern SettingT<GameSettingCollection> fCombatUppercutHitConeAngle;

// Returns the float value of one of four runtime float settings, chosen by id in the range 0x5c-0x66; ids outside that range use the default setting.
// @fnv 0x009a6a40
// src: COMMUNITY 0x009a6a40
// pdb: CombatUtilities::FindAngleOfProjectile | CombatUtilities.obj | retail, object-file run extension, low
// pdb note: debug build links it to CombatUtilities::GetAngleForMeleeAttack
// pdb params: afDeltaXY, afDeltaZ, afSpeed, afGravity, abLargeRoot
// pdb locals: frootInterior, fspeedSquared, froot2, froot, froot1, fchosenRoot, fangle
float __cdecl GetCombatHitConesAngles(int aiSettingId)
{
    if (aiSettingId >= 0x5c && aiSettingId <= 0x66)
    {
        switch (aiSettingId)
        {
        case 0x5c:
        case 0x5d:
            return *fCombatOverheadHitConeAngle.Float();
            break;
        case 0x5e:
        case 0x5f:
        case 0x60:
            return *fCombatSweepHitConeAngle.Float();
            break;
        case 0x61:
            return *fCombatUppercutHitConeAngle.Float();
            break;
        default:
            return *fCombatHitConeAngle_011cfa58.Float();
        }
    }
    else
    {
        return *fCombatHitConeAngle_011cfa58.Float();
    }
}

struct CombatPlanningPosition
{
    CombatPoint3 origin;
    unsigned int count;
};

struct Effect
{
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int GetType();
};

struct Holder
{
    Actor** __thiscall BSSimpleArray_NiAVObject_1024_GetAt(int i);
    unsigned int __thiscall GetFlags_0044ddc0_2();
};

struct Mgr
{
    Holder* __thiscall BGSSaveLoadChangesMap_GetChanges(Actor* a);
};

struct Glob
{
    Mgr* __thiscall GetMinLevel_00441110();
};

struct WORLD_LOCATION
{
    CombatPlan* obj;
    NiPoint3 pos;
    float angle;
    char dir;
    unsigned char flag;
    WORLD_LOCATION();
};

void __cdecl ourMemset(void* p, int v, unsigned int n);
extern Glob* BGSSaveLoadGlobalDataWorldspacePtr_011f1958_2;
unsigned int __cdecl SpanIndex_0042f5a0(unsigned int a, unsigned int b);
float __cdecl GetDirectionAngle(const NiPoint3& p);
long __cdecl ScaleByRatio(float a);
float __cdecl ScaleCharToFloat(char a);
unsigned char FindSlot(unsigned int a, unsigned char b);
int ExpandFlagBits(int flags, char index);

// @fnv 0x009a9a20
bool AssignCombatPlanAngles(Actor* apRef, Actor* apTargetRef)
{
    bool result;
    result = false;
    if (apRef == 0)
        return result;
    Holder* ptr = BGSSaveLoadGlobalDataWorldspacePtr_011f1958_2->GetMinLevel_00441110()->BGSSaveLoadChangesMap_GetChanges(apRef);
    if (!!ptr)
    {
        CombatPlanningPosition layout;
        layout.origin = *(CombatPoint3*)apRef->GetAddTopicList_00436aa0();
        WORLD_LOCATION holder[64];
        ourMemset(holder, 0, 0x600);
        {
            layout.count = 0;
            {
                int kIter = 0;
                unsigned int flags = 0;
                unsigned int value;
                value = ptr->GetFlags_0044ddc0_2();
                value = SpanIndex_0042f5a0(value, 0x40);
                for (unsigned int e = 0; e < value; e++)
                {
                    Actor* slot = *ptr->BSSimpleArray_NiAVObject_1024_GetAt(e);
                    {
                        CombatPlan* m;
                        m = slot ? (CombatPlan*)slot->GetCombatController() : 0;
                        if (m)
                        {
                            if ((m->CombatController_CombatPlanContainsAction(7) || m->CombatController_CombatPlanContainsAction(8)))
                            {
                                holder[layout.count].obj = m;
                                holder[layout.count].pos = *(NiPoint3*)slot->GetAddTopicList_00436aa0();
                                holder[layout.count].angle =
                                    57.2957763671875f *
                                    GetDirectionAngle(holder[layout.count].pos.SubtractIntoVector(*(const NiPoint3*)&layout.origin));
                                holder[layout.count].dir = (char)ScaleByRatio(holder[layout.count].angle);
                                if ((m->GetHitSound_004fd3e0() != 0) && (1 == m->GetHitSound_004fd3e0()->GetType()))
                                {
                                    holder[layout.count].flag = 1;
                                    kIter += 1;
                                }
                                layout.count += 1;
                                if (slot == apTargetRef)
                                    result = true;
                            }
                        }
                    }
                }
                if (layout.count)
                {
                    if (kIter)
                    {
                        for (unsigned int j = 0; j < layout.count; j++)
                        {
                            if (holder[j].flag)
                            {
                                char val = FindSlot(flags, holder[j].dir);
                                if (val != -1)
                                {
                                    flags = ExpandFlagBits(flags, val);
                                    float f;
                                    f = holder[j].angle;
                                    if (val != holder[j].dir)
                                        f = ScaleCharToFloat(val);
                                    holder[j].obj->SetFieldE0(f);
                                }
                            }
                        }
                    }
                    for (unsigned int k = 0; k < layout.count; k++)
                    {
                        if (0 == holder[k].flag)
                        {
                            char val = FindSlot(flags, holder[k].dir);
                            if (val != -1)
                            {
                                flags = ExpandFlagBits(flags, val);
                                float f;
                                f = holder[k].angle;
                                if (val != holder[k].dir)
                                    f = ScaleCharToFloat(val);
                                holder[k].obj->SetFieldE0(f);
                            }
                        }
                    }
                }
            }
        }
    }
    return result;
}

GetAdjustedPosition_Point3 CombatUtilities_GetAttackerFiringLocationSimple(Actor* actor);
CombatUtilities_Point GetAngleToProjectedPoint(CombatUtilities_vec a, GetAdjustedPosition_Point3 b, float time, CombatPoint3 target);
// Calls GetAngleToProjectedPoint with GetAttackerFiringLocation's output, GetAttackerFiringLocationSimple(actor), zero time, and target.
// @fnv 0x009a88e0
// src: XBOX_RETAIL_PDB 0x009a88e0
// pdb: CombatUtilities::GetAngleToProjectedPoint | CombatUtilities.obj | retail, call graph (shared callers), high
// pdb params: apAttacker, aProjectedPoint
// pdb locals: fheading, attackerFiringLocation
CombatUtilities_Point CombatUtilities_GetAngleToProjectedPoint(Actor* apAttacker, CombatPoint3 aProjectedPoint)
{
    CombatUtilities_vec direction;
    CombatUtilities_GetAttackerFiringLocation(&direction, (int)apAttacker);
    float time = 0.0f;
    return GetAngleToProjectedPoint(direction, CombatUtilities_GetAttackerFiringLocationSimple(apAttacker), time, aProjectedPoint);
}

extern double kDouble_m3p14159;
float __cdecl NiASin(float fValue);
float __cdecl GetUnclampedZAngleFromVector(NiPoint3* pkPt);

// Computes two angles from the point difference, adjusts each using the shown 2π bounds, and returns them in x and z.
// @fnv 0x009a8af0
// src: XBOX_RETAIL_PDB 0x009a8af0
// pdb: CombatUtilities::GetAngleToProjectedPoint | CombatUtilities.obj | retail, call graph (shared callers), high
// pdb params: apAttacker, aProjectedPoint
// pdb locals: fheading, attackerFiringLocation
NiPoint3 GetPitchYaw(NiPoint3 aStartLocation, NiPoint3 aProjectedPoint)
{
    float fHeadingAngle;
    float fClampedPitch;
    NiPoint3 kPt = aProjectedPoint - aStartLocation;
    float m_fGlyphExtent = kPt.z;
    float fLen = kPt.NiPoint3_UnitizeGetLength();
    float fAsin = NiASin(m_fGlyphExtent / fLen);
    fClampedPitch = -fAsin;
    if (fClampedPitch <= kDouble_m3p14159)
        fClampedPitch += 6.2831854820251465;
    else if (fClampedPitch > 3.1415927410125732)
        fClampedPitch -= 6.2831854820251465;
    fHeadingAngle = GetUnclampedZAngleFromVector(&kPt);
    float fResultYaw = fHeadingAngle;
    if (fResultYaw <= kDouble_m3p14159)
        fResultYaw += 6.2831854820251465;
    else if (fResultYaw > 3.1415927410125732)
        fResultYaw -= 6.2831854820251465;
    return NiPoint3(fClampedPitch, 0.0f, fResultYaw);
}

namespace CombatUtilities {

struct Weapon
{
    bool TESObjectWEAP_IsRangedWeapon();
    int GetWeaponType_00446390();
};

struct Process
{
    Weapon* GetCurrentWeapon();
};

extern PlayerCharacter* g_thePlayer_011dea3c_2;

float CombatUtilities_GetAttackerFiringZOffset(Actor* apAttacker, int abIgnoreCrouch);

// Returns a head or bone position when available; otherwise adds a height delta to the reference position.
// @fnv 0x009a8050
// src: XBOX_RETAIL_PDB 0x009a8050
// pdb: CombatUtilities::GetAttackerFiringLocation | CombatUtilities.obj | retail, upstream name already matches, high
// pdb params: apAttacker
// pdb locals: shooterLocation, pcombatController, pweapon, bisPlayer, pactor, pactorAIProcess, pweaponNode, pbiped, pfireObject
CombatPoint3 CombatUtilities_GetAttackerFiringLocation(Actor* apAttacker)
{
    CombatPoint3 kPos;
    if (apAttacker->IsActor())
    {
        Actor* pkActor = apAttacker;
        bool bIsPC = pkActor == g_thePlayer_011dea3c_2;
        Weapon* pkWeap = 0;
        // The shared process accessor is nonvirtual; the original dispatches through slot 0x428.
        Process* pkProc = reinterpret_cast<Process* (__thiscall*)(Actor*)>((*reinterpret_cast<void***>(pkActor))[0x428 / 4])(pkActor);
        if (pkProc)
            pkWeap = pkProc->GetCurrentWeapon();
        else
            pkWeap = (Weapon*)pkActor->Actor_GetCurrentWeapon();
        if (!pkWeap || pkWeap->TESObjectWEAP_IsRangedWeapon())
        {
            NiNode* pkRoot = (NiNode*)pkActor->BSShaderNoLightingProperty_GetBaseTexture();
            if (pkActor && pkRoot &&
                (!pkWeap || pkWeap->GetWeaponType_00446390() == 0xa || pkWeap->GetWeaponType_00446390() == 0xb ||
                 pkWeap->GetWeaponType_00446390() == 0xd || pkWeap->GetWeaponType_00446390() == 0xc))
            {
                int iBone = bIsPC ? g_thePlayer_011dea3c_2->GetBiped(g_thePlayer_011dea3c_2->PlayerCharacter_Is3rdPerson()) : reinterpret_cast<int (__thiscall*)(Actor*)>((*reinterpret_cast<void***>(pkActor))[0x1EC / 4])(pkActor);
                // The shared bone lookup is nonvirtual; this call uses the original slot 0x190.
                NiAVObject* pkBone = reinterpret_cast<NiAVObject* (__thiscall*)(NiNode*, int)>(
                    (*reinterpret_cast<void***>(pkRoot))[100])(pkRoot, iBone);
                if (pkBone)
                    return *(const CombatPoint3*)&pkBone->NiAVObject_GetWorldTranslate();
            }
            else
            {
                NiAVObject* pkHead = reinterpret_cast<NiAVObject* (__thiscall*)(Actor*)>((*reinterpret_cast<void***>(pkActor))[0x20C / 4])(pkActor);
                if (pkHead)
                    return *(const CombatPoint3*)&pkHead->NiAVObject_GetWorldTranslate();
            }
        }
    }
    kPos = *(CombatPoint3*)static_cast<const TESObjectREFR*>(apAttacker)->GetPos();
    kPos.z += CombatUtilities_GetAttackerFiringZOffset(apAttacker, 0);
    return kPos;
}

}
