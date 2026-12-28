#pragma once

#include "BSExtraData.h"
#include "ShadowSceneLight.h"

class DismembermentPart;

// pdb: class ExtraDismemberedLimbs, size 0x30, bases: BSExtraData, 6 members
class ExtraDismemberedLimbs : public BSExtraData
{
public:
    ExtraDismemberedLimbs();
    virtual ~ExtraDismemberedLimbs();

    unsigned int GetCount();
    DismembermentPart* GetDismemberedLimb(unsigned int aiIndex);
    bool IsBitSet(int limb);
    void SetBit(int limb, bool removed);
    void* __thiscall Destroy();
    void* __thiscall ReleaseIfFlagged(unsigned int flags);
    void* __thiscall ExtraDismemberedLimbs_Destruct();
    void* __thiscall ScalarDeletingDestructor_004302a0(unsigned int flags);

    unsigned char unk0C[0x14];
    BSSimpleArray<DismembermentPart*, 1024> parts;
};
