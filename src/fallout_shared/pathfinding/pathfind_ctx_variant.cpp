
// Functions of src/fallout_shared/pathfinding/pathfind.cpp, kept apart from it (build/units.json gives the flags they build with)
// against, for verified matches whose own declarations clash with the unit's current types.
#include "../../../include/NiPoint3.h"
#include "../../../include/NiMatrix3.h"
#include "../../../include/PathingLocation.h"

extern NiPoint3 NiPoint3_UNIT_Y; // src: XBOX_RETAIL_PDB 0x83043abc (old: DAT_011a9478)
extern const NiPoint3 NiPoint3_UNIT_Z; // src: XBOX_RETAIL_PDB 0x83043ac8 (old: DAT_011a9484)
extern const NiPoint3 DAT_011f426c;
extern const float DAT_01032adc;
extern const float DAT_01018204;
extern const double DAT_0106cbc8;
extern const double DAT_01012060;
extern const double DAT_010240c0;
extern bool __cdecl Pathing_CheckLineOfSight_2(PathingLocation&, const NiPoint3&, PathingLocation*, void*);
extern bool __cdecl Pathing_CheckLineOfSight(PathingLocation&, PathingLocation&, PathingLocation*, void*);

// @fnv 0x006d99a0
// src: COMMUNITY 0x006d99a0
// pdb: Pathing::ComputeInitialTangentForActor | Pathfind.obj | retail, upstream name already matches, high
// pdb params: afHeading, aLocation, aNextLocation, afRadius
// pdb locals: startLoc, startLeft, retIntersection, goalRight, delta, startRight, nextLeft, retIntersection2, nextRightVec, start, end, next, rot, rightVec, nextDelta, goalLeft, nextGoalRight, nextLoc, direction, fdot, deltaToNext, fdeltaToNextLength, nextRight, nextGoalLeft
NiPoint3 __cdecl Pathing_ComputeInitialTangentForActor(float afHeading, PathingLocation* aLocation, PathingLocation* aNextLocation, float afRadius)
{
    NiMatrix3 rotation6;
    rotation6.MakeZRotation(afHeading);
    NiPoint3 forwardAxis = rotation6.operator*(NiPoint3_UNIT_Y);
    PathingLocation start0(*aLocation);
    NiPoint3 origin20 = start0.PathingLocation_GetLocation();
    NiPoint3 goalId_ = origin20.NiPoint3_OperatorAdd(forwardAxis.ApplyScaled(DAT_01032adc));
    PathingLocation first2;
    if (!Pathing_CheckLineOfSight_2(start0, goalId_, &first2, 0))
        goalId_ = first2.PathingLocation_GetLocation();
    NiPoint3 initial = goalId_.SubtractIntoVector(origin20);
    NiPoint3 sideShape7 = initial.NiPoint3_UnitCross(NiPoint3_UNIT_Z).ApplyScaled(afRadius);
    PathingLocation leftStartB(origin20.SubtractIntoVector(sideShape7), start0);
    PathingLocation leftEnd5(goalId_.SubtractIntoVector(sideShape7), start0);
    if (!Pathing_CheckLineOfSight(leftStartB, leftEnd5, &first2, 0))
    {
        if (first2.PathingLocation_GetLocation().SubtractIntoVector(leftStartB.PathingLocation_GetLocation()).NiPoint3_SqrLength() <
            initial.NiPoint3_SqrLength())
            goalId_ = first2.PathingLocation_GetLocation();
    }
    PathingLocation rightStart2(origin20.NiPoint3_OperatorAdd(sideShape7), start0);
    PathingLocation rightEnd2(goalId_.NiPoint3_OperatorAdd(sideShape7), start0);
    if (!Pathing_CheckLineOfSight(rightStart2, rightEnd2, &first2, 0))
    {
        if (first2.PathingLocation_GetLocation().SubtractIntoVector(rightStart2.PathingLocation_GetLocation()).NiPoint3_SqrLength() <
            initial.NiPoint3_SqrLength())
            goalId_ = first2.PathingLocation_GetLocation();
    }
    goalId_.Subtract(forwardAxis.ApplyScaled(afRadius).ApplyScaled(DAT_01018204));
    PathingLocation end19(*aNextLocation);
    NiPoint3 endOriginVal = end19.PathingLocation_GetLocation();
    PathingLocation endHitX;
    if (!Pathing_CheckLineOfSight_2(end19, goalId_, &endHitX, 0))
        return DAT_011f426c;
    NiPoint3 endDelta = goalId_.SubtractIntoVector(endOriginVal);
    NiPoint3 endSide = endDelta.NiPoint3_UnitCross(NiPoint3_UNIT_Z).ApplyScaled(afRadius);
    PathingLocation endLeftEndA(endOriginVal.SubtractIntoVector(sideShape7), end19);
    PathingLocation endLeftStart6(goalId_.SubtractIntoVector(sideShape7), end19);
    if (!Pathing_CheckLineOfSight(endLeftEndA, endLeftStart6, &endHitX, 0))
        return DAT_011f426c;
    PathingLocation endRightStart4(endOriginVal.NiPoint3_OperatorAdd(sideShape7), end19);
    PathingLocation endRightEnd2(goalId_.NiPoint3_OperatorAdd(sideShape7), end19);
    if (!Pathing_CheckLineOfSight(endRightStart4, endRightEnd2, &endHitX, 0))
        return DAT_011f426c;
    NiPoint3 directionX = endOriginVal.SubtractIntoVector(origin20);
    float distance29 = directionX.FUN_00457910();
    float i = directionX.DotProduct(forwardAxis);
    if (i < DAT_0106cbc8)
    {
        return DAT_011f426c;
    }
    else if (i < DAT_01012060 && distance29 < DAT_010240c0)
    {
        return DAT_011f426c;
    }
    return goalId_.SubtractIntoVector(origin20);
}
