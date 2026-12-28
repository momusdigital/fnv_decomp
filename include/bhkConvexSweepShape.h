#pragma once

#include "bhkConvexShape.h"

// pdb: class bhkConvexSweepShape, size 0x14, bases: bhkConvexShape, 0 members
class bhkConvexSweepShape : public bhkConvexShape
{
public:
    void __thiscall bhkSerializable_ScalarDeletingDestructor(int arg);

    static NiObject* __cdecl CreateObject();
};
