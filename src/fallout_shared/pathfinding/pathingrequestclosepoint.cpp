// src/fallout_shared/pathfinding/pathingrequestclosepoint.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/pathingrequestclosepoint.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/BGSSaveFormBuffer.h"
#include "../../../include/PathingRequest.h"
#include "../../../include/PathingRequestClosePoint.h"

extern float fSurfaceTileSize_default;

// @fnv 0x006e3f30
// src: XBOX_RETAIL_PDB 0x006e3f30
// pdb: PathingRequestClosePoint::PathingRequestClosePoint | PathingRequestClosePoint.obj | retail, call graph, high
PathingRequestClosePoint::PathingRequestClosePoint() : PathingRequest()
{
    fPointHeight = 128.0f;
    m_fUnknownValue2 = fSurfaceTileSize_default;
}

// Runs the destructor and, when bit 0 of flags is set, frees the object with operator delete; returns this.
// @fnv 0x006e3f70
// src: EXE 0x006e3f70
// pdb: PathingRequestClosePoint::`scalar deleting destructor' | PathingRequestClosePoint.obj | retail, vtable slot, high
void* __thiscall PathingRequestClosePoint::ScalarDeletingDestructor(unsigned int flags)
{
    this->PathingRequestClosePoint::~PathingRequestClosePoint();
    if (flags & 1)
        PathingRequestClosePoint::operator delete(this, 0xb8);
    return this;
}

// Calls the base save routine, then writes the two close-point fields to the save buffer.
// @fnv 0x006e5f00
// src: XBOX_RETAIL_PDB 0x006e5f00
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
// src: XBOX_RETAIL_PDB 0x006e5f50
// pdb: PathingRequestOptimalLocation::LoadGame | PathingRequestOptimalLocation.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
void PathingRequestClosePoint::PathingRequestOptimalLocation_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    PathingRequest::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->ReadTypedData(&fPointHeight, 4u);
    apLoadGameBuffer->ReadTypedData(&m_fUnknownValue2, 4u);
}

// @fnv 0x006e4030
// src: XBOX_RETAIL_PDB 0x006e4030
// pdb: PathingRequestClosePoint::CopyTo | PathingRequestClosePoint.obj | retail, vtable slot, high
// pdb params: apDest
// pdb locals: pdest
void __thiscall PathingRequestClosePoint::CopyToWithClosePoint(PathingRequest* apDest)
{
    PathingRequestClosePoint* pdest = (PathingRequestClosePoint*)apDest;
    PathingRequest::CopyTo((PathingRequest*)pdest);
    pdest->PathingRequestClosePoint_SetMinDistance(this->fPointHeight);
    pdest->SetFadeAmount(this->m_fUnknownValue2);
}

// @fnv 0x006e3fb0
// src: GUESS 0x006e3fb0 (confidence: high)
// pdb: PathingRequestClosePoint::PathingRequestClosePoint | PathingRequestClosePoint.obj | retail, object-file run extension, low
PathingRequestClosePoint::PathingRequestClosePoint(PathingRequestClosePoint* src) : PathingRequest(src)
{
    fPointHeight = src->GetMinDist();
    m_fUnknownValue2 = src->GetMaxDist();
}
