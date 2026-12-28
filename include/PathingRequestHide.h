#pragma once

#include "PathingRequest.h"
#include "PathingLocation.h"

// pdb: class PathingRequestHide, size 0xdc, bases: PathingRequest, 2 members
class PathingRequestHide : public PathingRequest
{
public:
    PathingRequestHide();  // 0x006e5510 (PathingRequest::CreateRequestForType, type 4: 0xdc bytes)
    PathingRequestHide(Actor* aRequest);
    virtual ~PathingRequestHide();
    virtual void CopyTo(PathingRequest* apDest);
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    void* Destroy(unsigned int flags);
    // Explicit cleanup entry without an implicit destructor vtable write.
    void DestroyMembers();
    void PathingRequestHide_Destruct();
    void PathingRequestHide_CopyTo(PathingRequest* apDest);

    PathingLocation ThreatLocation; // src: XBOX_RETAIL_PDB +0xb0 (old: m_Location)
    float fMinHideDistance; // src: XBOX_RETAIL_PDB +0xd8 (old: m_fHideDistance)
};
