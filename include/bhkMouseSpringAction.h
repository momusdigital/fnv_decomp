#pragma once

#include "bhkUnaryAction.h"

// pdb: class bhkMouseSpringAction, size 0x10, bases: bhkUnaryAction, 0 members
class bhkMouseSpringAction : public bhkUnaryAction
{
public:
    virtual ~bhkMouseSpringAction();

    void __thiscall bhkMouseSpringAction_Class();
    void* __thiscall NiRefObject_ScalarDeletingDestructor(unsigned int);
    static NiObject* __cdecl CreateObject();
};
