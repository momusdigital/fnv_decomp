#pragma once
#include "NiRefObject.h"

// pdb: class PathingLOSGridMap, size 0x54 (here 0x48), bases: NiRefObject, 6 members
class PathingLOSGridMap : public NiRefObject
{
public:
    struct LOSGridMap08
    {
        ~LOSGridMap08();

        int unk00;
        int unk04;
        int unk08;
        int unk0C;
    };

    struct LOSGridLock1C
    {
        ~LOSGridLock1C();

        int unk00;
    };

    virtual ~PathingLOSGridMap();

    void __thiscall ClearMap();
    void __thiscall PathingLOSGridMap_Initialize(void* arCenter, float afRadius);
    void __thiscall Reset();
    void __thiscall PathingLOSGridMap_Destructor();
    void __thiscall Animation_ResetVtableAndFinishScriptRunLock();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void PathingLOSGrid_Destructor();
    void* __thiscall PathingLOSGrid_ScalarDeletingDestructor(unsigned int flags);

    void __thiscall SetLocation(void* p, float f);
    void* __thiscall DestroyAndFree(unsigned int flags);
    void DestroyElements();
    void* __thiscall DestroyElementsAndFree(unsigned int flags);

    LOSGridMap08 _pad0;
    float m_fCellSize;
    LOSGridLock1C m_1C;
    unsigned char _pad1[0x24];
    float fRadius;
};
