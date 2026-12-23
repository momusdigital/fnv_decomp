#pragma once

#include "PathingRequestClosePoint.h"

// pdb: class PathingRequestSafeStraightLine, size 0xbc, bases: PathingRequestClosePoint, 1 members
class PathingRequestSafeStraightLine : public PathingRequestClosePoint
{
public:
    PathingRequestSafeStraightLine(int aRequest);
    virtual ~PathingRequestSafeStraightLine();
    virtual void CopyTo(PathingRequest*);
    virtual void SaveGame(BGSSaveFormBuffer*);
    virtual void LoadGame(BGSLoadFormBuffer*);
    virtual void InitLoadGame(BGSLoadFormBuffer*);

    int TES_QPlaceableWaterCount();
    void* ScalarDeletingDestructor(unsigned int flags);
    void __thiscall PathingRequestSafeStraightLine_CopyTo(PathingRequest* apDest);
    void __thiscall SetTarget_006e60c0(int a1);
    void __thiscall SaveToBuffer(BGSSaveFormBuffer* apSaveGameBuffer);
    void PathingRequestSafeStraightLine_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    void __thiscall PathingRequestSafeStraightLine_InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    int pTarget;
};
