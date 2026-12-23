#pragma once

#include "ActorPathHandler.h"
#include "IDebugText.h"
#include "NiPoint3.h"

class Actor;
class ActorMover;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class PathingRequest;
class PathingSolution;
template <class T> class NiPointer;

// pdb: class VirtualActorPathHandler, size 0x20, bases: ActorPathHandler, 3 members
class VirtualActorPathHandler : public ActorPathHandler
{
public:
    VirtualActorPathHandler(Actor*, ActorMover*, NiPointer<PathingSolution>&, PathingRequest*);
    virtual ~VirtualActorPathHandler();
    VirtualActorPathHandler& operator=(const VirtualActorPathHandler&);

    void SetInitialPathState();
    void LoadGame(BGSLoadFormBuffer*);
    int Init(float, float);
    int UseDoorAtNode(NiPoint3&);
    virtual bool GetPathingDelta(NiPoint3* delta);
    int UpdatePathMovement(float);
    float GetDistanceRemaining();
    void SaveToBuffer(BGSSaveFormBuffer*);
    void* DestroyIfFlagged(unsigned int);
    int UpdateWhilePlayerWaits(float);
    float GetPercentTraveled();
    NiPoint3 GetPoint(float);
    NiPoint3 GetNextPathPoint() const;
    void PrintPathDebugInfo(IDebugText*, DEBUGTEXT_LOCATION, DEBUGTEXT_JUSTIFY);
    bool GetPointAtIndex(unsigned int, NiPoint3*);

    unsigned int m_uiPathPointIndex;
    float fDistanceTraveled; // src: XBOX_RETAIL_PDB +0x18 (old: m_fPathValue16)
    float fPathLength; // src: XBOX_RETAIL_PDB +0x1c (old: m_fPathValue2)
};
