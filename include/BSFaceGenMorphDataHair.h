#pragma once

#include "BSFaceGenMorphData.h"

class FaceGenTriData;

// pdb: class BSFaceGenMorphDataHair, size 0xc, bases: BSFaceGenMorphData, 1 members
class BSFaceGenMorphDataHair : public BSFaceGenMorphData
{
public:
    BSFaceGenMorphDataHair(FaceGenTriData*);
    virtual ~BSFaceGenMorphDataHair();
    virtual const NiRTTI* GetRTTI() const;

    void BSFaceGenMorphDataHair_Destruct();
    void* ScalarDeletingDestructor(unsigned int);
    void ApplyMorph(int, int, float);

    void* pHairMorph; // src: XBOX_RETAIL_PDB +0x8 (old: hairMorph)
};
