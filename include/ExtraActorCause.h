#pragma once

#include "BSExtraData.h"
#include "NiAVObject.h"

class ActorCause;

// pdb: class ExtraActorCause, size 0x10, bases: BSExtraData, 1 members
class ExtraActorCause : public BSExtraData
{
public:
    virtual ~ExtraActorCause();

    ExtraActorCause();
    void ExtraActorCause_View();
    void SetActorCause(int apCause);
    void* ScalarDeletingDestructor(unsigned int flags);

    NiPointer<ActorCause> spActorCause; // src: XBOX_RETAIL_PDB +0xc (old: actorCause)
};
