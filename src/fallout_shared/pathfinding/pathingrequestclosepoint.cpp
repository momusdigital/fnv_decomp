// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/pathingrequestclosepoint.cpp

#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/BGSSaveFormBuffer.h"
#include "../../../include/PathingRequest.h"
#include "../../../include/PathingRequestClosePoint.h"

extern float TESWaterSystem_fSurfaceTileSize_arg1;

// @fnv 0x006e3f30
// pdb: PathingRequestClosePoint::PathingRequestClosePoint | PathingRequestClosePoint.obj | retail, call graph, high
PathingRequestClosePoint::PathingRequestClosePoint() : PathingRequest()
{
    fPointHeight = 128.0f;
    m_fUnknownValue2 = TESWaterSystem_fSurfaceTileSize_arg1;
}

// Runs the destructor and, when bit 0 of flags is set, frees the object with operator delete; returns this.
// @fnv 0x006e3f70
// src: XBOX_RETAIL_PDB 0x824ca6c8
// pdb: PathingRequestClosePoint::`scalar deleting destructor' | PathingRequestClosePoint.obj | retail, vtable slot, high
void* __thiscall PathingRequestClosePoint::PathingRequestClosePoint_ScalarDeletingDestructor(unsigned int flags)
{
    this->PathingRequestClosePoint::~PathingRequestClosePoint();
    if (flags & 1)
        PathingRequestClosePoint::operator delete(this, 0xb8);
    return this;
}

// Calls the base save routine, then writes the two close-point fields to the save buffer.
// @fnv 0x006e5f00
// src: XBOX_PDB 0x006e5f00
// pdb: PathingRequestOptimalLocation::SaveGame | PathingRequestOptimalLocation.obj | retail, upstream name already matches, high
// pdb params: apSaveGameBuffer
void __thiscall PathingRequestClosePoint::PathingRequestOptimalLocation_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    PathingRequest::PathingRequest_SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveData(&fPointHeight, 4, 0);
    apSaveGameBuffer->SaveData(&m_fUnknownValue2, 4, 0);
}

// Calls the base load routine, then reads the two close-point fields from the buffer.
// @fnv 0x006e5f50
// src: XBOX_PDB 0x006e5f50
// pdb: PathingRequestOptimalLocation::LoadGame | PathingRequestOptimalLocation.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
void PathingRequestClosePoint::PathingRequestOptimalLocation_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    PathingRequest::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->ReadTypedData(&fPointHeight, 4u);
    apLoadGameBuffer->ReadTypedData(&m_fUnknownValue2, 4u);
}

// @fnv 0x006e4030
// pdb: PathingRequestClosePoint::CopyTo | PathingRequestClosePoint.obj | retail, vtable slot, high
// pdb params: apDest
// pdb locals: pdest
void __thiscall PathingRequestClosePoint::CopyToWithClosePoint(PathingRequest* apDest)
{
    PathingRequestClosePoint* pdest = (PathingRequestClosePoint*)apDest;
    PathingRequest::CopyTo((PathingRequest*)pdest);
    pdest->PathingRequestClosePoint_SetMinDistance(this->fPointHeight);
    pdest->SetMaxDistance_006e5ee0(this->m_fUnknownValue2);
}

// @fnv 0x006e3fb0
// pdb: PathingRequestClosePoint::PathingRequestClosePoint | PathingRequestClosePoint.obj | retail, object-file run extension, low
PathingRequestClosePoint::PathingRequestClosePoint(PathingRequestClosePoint* src) : PathingRequest(src)
{
    fPointHeight = src->GetMinDist();
    m_fUnknownValue2 = src->GetMaxDist();
}
