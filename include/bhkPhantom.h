#pragma once

#include "bhkWorldObject.h"

class NiTransform;

// pdb: class bhkPhantom, size 0x18 (here 0x14), bases: bhkWorldObject, 1 members
class bhkPhantom : public bhkWorldObject
{
public:
    virtual ~bhkPhantom();

    void bhkShapePhantom_SetTransform(const NiTransform&); // 0x0056df20
    void bhkShapePhantom_GetPenetrations(void*); // 0x00623150
    void* bhkPhantom_Destructor();
    void* bhkPhantom_ScalarDeletingDestructor(unsigned int flags);
};
