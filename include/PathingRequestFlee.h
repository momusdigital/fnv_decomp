#pragma once

#include "PathingRequest.h"

class FleeActor;
class PathingAvoidNodeArray;
class PathingRequestOwner;
namespace FleeUpdate { class Actor; }

// pdb: class PathingRequestFlee, size 0xb4, bases: PathingRequest, 1 members
class PathingRequestFlee : public PathingRequest
{
public:
    PathingRequestFlee();
    PathingRequestFlee(PathingRequestOwner* owner);
    virtual ~PathingRequestFlee();
    virtual void CopyTo(PathingRequest* apDest);
    virtual PATHING_REQUEST_TYPE GetType();
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    void* DestroyAndFree(unsigned int flags);
    void CopyToWithFleeData(PathingRequest* apDest);
    void PathingRequest_SetOrigin(Actor* actor);
    void InitFromActor(FleeActor* actor);
    void InitFromActor(FleeUpdate::Actor* actor);
    void SetInitialPathHeading(float heading);
    void SetCantOpenDoors(bool cantOpenDoors);

    void SetCenterRadius_006d3b00(float);
    void PathingRequest_SetAvoidNodeArray(PathingAvoidNodeArray*);
    void PathingRequest_SetAvoidNodeArray(void*);
    void PathingRequestClosePoint_SetMinDistance(float);
    void PathingRequest_SetDestination(const PathingLocation&);
    void PathingRequest_SetNoDestination();

    float fMinFleeDistance; // src: XBOX_RETAIL_PDB +0xb0 (old: fleeRadius)
};
