#pragma once

#include "PathingRequest.h"

class LocationAccess;

// pdb: class PathingRequestClosePoint, size 0xb8, bases: PathingRequest, 2 members
class PathingRequestClosePoint : public PathingRequest
{
public:
    PathingRequestClosePoint();
    PathingRequestClosePoint(PathingRequestClosePoint*);
    virtual ~PathingRequestClosePoint();
    virtual void CopyTo(PathingRequest*);
    virtual void SaveGame(BGSSaveFormBuffer*);
    virtual void LoadGame(BGSLoadFormBuffer*);


    void SetOrigin(const PathingLocation&);
    void AssignPathingLocation(LocationAccess*);
    void AssignPathingLocation(PathingLocation*);
    void PathingRequestClosePoint_SetMinDistance(float);
    void SetFadeAmount(float);
    void* __thiscall ScalarDeletingDestructor(unsigned int);
    void __thiscall PathingRequestOptimalLocation_SaveGame(BGSSaveFormBuffer*);
    void PathingRequestOptimalLocation_LoadGame(BGSLoadFormBuffer*);
    void __thiscall CopyToWithClosePoint(PathingRequest*);
    float GetMinDist();
    float GetMaxDist();

    union
    {
        unsigned int extra[2];
        struct
        {
            float fPointHeight;
            float m_fUnknownValue2;
        };
    };
};
