#pragma once

#include "hkpCdBody.h"

// pdb: class hkpCdBodyPairCollector, size 0x8 (here 0x4), 1 members
class hkpCdBodyPairCollector
{
public:
    hkpCdBodyPairCollector();

    virtual ~hkpCdBodyPairCollector();
    virtual void AddCdBodyPair(const hkpCdBody& bodyA, const hkpCdBody& bodyB);
    virtual void hkpCdBodyPairCollector_reset();

    void dtor();
    void* hkpCdBodyPairCollector_hkpCdBodyPairCollector();
    void* hkpCdBodyPairCollector_ScalarDeletingDestructor(unsigned int flags);
    void hkpCdBodyPairCollector_Destructor();
};
