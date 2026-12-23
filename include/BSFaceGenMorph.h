#pragma once

// pdb: class BSFaceGenMorph, size 0x4 (here 0xc), 0 members
class BSFaceGenMorph
{
public:
    BSFaceGenMorph();
    virtual ~BSFaceGenMorph();
    virtual void BSFaceGenMorphDataHair_ApplyMorph(int a, int b, float c);

    unsigned int data[2];
};
