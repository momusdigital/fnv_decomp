
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/pathingrequestoptimallocation.cpp

#include "../../../include/PathingRequest.h"
#include "../../../include/PathingRequestOptimalLocation.h"

extern void _delete(void* p, unsigned int size);

// @fnv 0x006e5d70
// src: XBOX_RETAIL_PDB 0x824cc058
// pdb: PathingRequestOptimalLocation::`scalar deleting destructor' | PathingRequestOptimalLocation.obj | retail, vtable slot, high
void* PathingRequestOptimalLocation::PathingRequestOptimalLocation_ScalarDeletingDestructor(unsigned int flags)
{
    this->PathingRequest::DestroyPathingRequest();
    if (flags & 1)
        _delete(this, 0xc0);
    return this;
}

extern float TESWaterSystem_fSurfaceTileSize_arg1;

// Initializes the PathingRequest base and the four optimal-location values.
// @fnv 0x006e5d10
// pdb: PathingRequestOptimalLocation::PathingRequestOptimalLocation | PathingRequestOptimalLocation.obj | debug, call graph, medium
PathingRequestOptimalLocation::PathingRequestOptimalLocation() : PathingRequest()
{
    fPointHeight = 128.0f;
    m_fUnknownValue2 = TESWaterSystem_fSurfaceTileSize_arg1;
    m_fUnknownValue3 = 128.0f;
    m_fUnknownValue4 = TESWaterSystem_fSurfaceTileSize_arg1;
}

// @fnv 0x006e5e60
// pdb: PathingRequestOptimalLocation::CopyTo | PathingRequestOptimalLocation.obj | retail, upstream name already matches, high
// pdb params: apDest
// pdb locals: pdest
void PathingRequestOptimalLocation::CopyTo(PathingRequest* apDest)
{
    PathingRequest* pdest = apDest;
    PathingRequest::CopyTo(pdest);
    pdest->PathingRequestClosePoint_SetMinDistance(fPointHeight);
    pdest->SetMaxDistance_006e5ee0(m_fUnknownValue2);
    pdest->PathingRequestCoveredMove_SetAttackerHeight(m_fUnknownValue3);
    pdest->PathingRequestCoveredMove_SetAttackerSneakHeight(m_fUnknownValue4);
}

// @fnv 0x006e5db0
// pdb: PathingRequestOptimalLocation::PathingRequestOptimalLocation | PathingRequestOptimalLocation.obj | retail, object-file run extension, low
PathingRequestOptimalLocation::PathingRequestOptimalLocation(PathingRequestOptimalLocation* pSource)
    : PathingRequest(pSource)
{
    fPointHeight = pSource->GetFloatAtOffsetB0();
    m_fUnknownValue2 = pSource->GetFieldB4Float();
    m_fUnknownValue3 = pSource->GetFieldB8Float();
    m_fUnknownValue4 = pSource->BSSceneGraph_GetCameraFOV();
}
