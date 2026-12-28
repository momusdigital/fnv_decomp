#pragma once

#include "NiSearchPath.h"

// pdb: class BSSearchPath, size 0x210, bases: NiSearchPath, 0 members
class BSSearchPath : public NiSearchPath
{
public:
    virtual ~BSSearchPath();
    virtual bool ResolveSearchPath(char* pcPath, unsigned int uiStringLen);
    virtual bool CheckFileAccess(char* apFile);

    static void* operator new(unsigned int uiSize);

    void SetVptr00();
    void* ScalarDeletingDestructor(unsigned int flags);
};
