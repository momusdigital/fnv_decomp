
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/pathingrequestsafestraightline.cpp

#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/BGSSaveFormBuffer.h"
#include "../../../include/PathingRequest.h"
#include "../../../include/TESForm.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/PathingRequestSafeStraightLine.h"


extern "C" void __cdecl __Dummy_00b6fef0(void* p, unsigned int size);

// @fnv 0x006e5fd0
// src: XBOX_RETAIL_PDB 0x824cc258
// pdb: PathingRequestSafeStraightLine::`scalar deleting destructor' | PathingRequestSafeStraightLine.obj | retail, vtable slot, high
void* PathingRequestSafeStraightLine::ScalarDeletingDestructor(unsigned int flags)
{
    this->PathingRequestSafeStraightLine::~PathingRequestSafeStraightLine();
    if (flags & 1)
        __Dummy_00b6fef0(this, 0xbc);
    return this;
}

// @fnv 0x006e60c0
// src: XBOX_PDB 0x006e60c0
void __thiscall PathingRequestSafeStraightLine::SetTarget_006e60c0(int a1)
{
    pTarget = pTarget;
}

// @fnv 0x006e60e0
// pdb: PathingRequestSafeStraightLine::SaveGame | PathingRequestSafeStraightLine.obj | retail, vtable slot, high
// pdb params: apSaveGameBuffer
void __thiscall PathingRequestSafeStraightLine::SaveToBuffer(BGSSaveFormBuffer* apSaveGameBuffer)
{
    PathingRequestOptimalLocation_SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SerializeFormData((void*)pTarget, 0);
}

// Calls the base load routine on buffer, then loads the field at offset 0xb8 from the buffer.
// @fnv 0x006e6110
// src: XBOX_RETAIL_PDB 0x824cc150 (was XBOX_PDB)
// pdb: PathingRequestSafeStraightLine::LoadGame | PathingRequestSafeStraightLine.obj | retail, vtable slot, high
// pdb params: apLoadGameBuffer
void PathingRequestSafeStraightLine::PathingRequestSafeStraightLine_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    PathingRequestClosePoint::PathingRequestOptimalLocation_LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->ReadFormIdentifier((void*)&pTarget);
}

// @fnv 0x006e6080
// src: XBOX_DEBUG_PDB 0x829778c0 (was XBOX_PDB)
// pdb: PathingRequestSafeStraightLine::CopyTo | PathingRequestSafeStraightLine.obj | debug, vtable slot, medium
// pdb params: apDest
// pdb locals: pdest
void __thiscall PathingRequestSafeStraightLine::PathingRequestSafeStraightLine_CopyTo(PathingRequest* apDest)
{
    PathingRequestSafeStraightLine* pdest = (PathingRequestSafeStraightLine*)apDest;
    PathingRequest::CopyTo(pdest);
    pdest->SetTarget_006e60c0(pTarget);
}

// The shared PathingRequestClosePoint lacks the copy constructor at 0x006e3fb0,
// and PathingRequestSafeStraightLine lacks the target getter at 0x004036b0.
// Retain the constructor helpers until those declarations are available.
struct AlchemyItem_View16 // src: XBOX_DEBUG_PDB 0x824a4fa0 (old: S_004036b0)
{
    int TES_QPlaceableWaterCount();
};
struct PathingRequestClosePoint_View // src: XBOX_RETAIL_PDB 0x824ca5c8 (old: FUN_006e3fb0_base)
{
    PathingRequestClosePoint_View(int);
    virtual ~PathingRequestClosePoint_View();
};
struct PathingRequestSafeStraightLine_View2 : PathingRequestClosePoint_View // src: EXE 0x0106d414 (old: FUN_006e6010)
{
    char _pad[0xB4];
    int pTarget;
    PathingRequestSafeStraightLine_View2(int aRequest);
    ~PathingRequestSafeStraightLine_View2();
};
// Constructs the base with ai and stores the result of FUN_004036b0 called on ai into pTarget.
// @fnv 0x006e6010
// src: XBOX_DEBUG_PDB 0x82977810
// pdb: PathingRequestSafeStraightLine::PathingRequestSafeStraightLine | PathingRequestSafeStraightLine.obj | debug, call graph, high
// pdb params: aRequest
PathingRequestSafeStraightLine_View2::PathingRequestSafeStraightLine_View2(int aRequest) : PathingRequestClosePoint_View(aRequest)
{
    pTarget = ((AlchemyItem_View16*)(void*)aRequest)->TES_QPlaceableWaterCount();
}

// @fnv 0x006e6140
// src: XBOX_RETAIL_PDB 0x824cc198
// pdb: PathingRequestSafeStraightLine::InitLoadGame | PathingRequestSafeStraightLine.obj | retail, vtable slot, high
// pdb params: apLoadGameBuffer
void __thiscall PathingRequestSafeStraightLine::PathingRequestSafeStraightLine_InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    pTarget = pTarget
                  ? (int)dynamic_cast<TESObjectREFR*>(TESForm::GetFormByID((unsigned int)pTarget))
                  : 0;
}
