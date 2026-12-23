#pragma once

#include "BSMultiBoundAABB.h"

class NiPoint3;
class NiFrustumPlanes;
class NiPoint3OB;
struct Mat57;
class Vec57;

// pdb: class BSMultiBoundOBB, size 0x60 (here 0x48), bases: BSMultiBoundAABB, 1 members
class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    BSMultiBoundOBB();
    virtual ~BSMultiBoundOBB();


    void rotation(const Mat57& rotation);
    const Vec57& extent();
    void setExtent(const Vec57& extent);
    void GetCorners(NiPoint3* corners);
    void BSMultiBoundOBB_GetVertices(NiPoint3* apPoints);
    void BSMultiBoundOBB_GetVertices(NiPoint3OB* corners);
    bool BSMultiBoundOBB_CompletelyWithinFrustum(const NiFrustumPlanes& frustum);
    void DestroyBase_Thunk();
    void* BSMultiBoundOBB_ScalarDeletingDestructor(unsigned int flags);

    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
};
