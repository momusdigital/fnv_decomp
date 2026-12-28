
// src/havok/physics/dynamics/constraint/motor/springdamper/hkpspringdamperconstraintmotor.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/motor/springdamper/hkpspringdamperconstraintmotor.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkpSpringDamperConstraintMotor.h"

class hkpSpringDamperConstraintMotor_Heap
{
  public:
    virtual ~hkpSpringDamperConstraintMotor_Heap() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
};

struct hkpSpringDamperConstraintMotor_Router
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkpSpringDamperConstraintMotor_Heap* m_pStreamAllocator;

    hkpSpringDamperConstraintMotor_Heap& heap()
    {
        return *m_pStreamAllocator;
    }
};

namespace hkpSpringDamperConstraintMotor_Rt {
extern "C" hkpSpringDamperConstraintMotor_Router& __cdecl hkMemoryRouter_getInstance() throw();
}

class hkBaseObject_Base
{
  public:
    virtual ~hkBaseObject_Base() throw();
};

class hkReferencedObject_Ref : public hkBaseObject_Base
{
  public:
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkReferencedObject_Ref() throw()
    {
        m_sReferenceCount = 1;
    }
    hkReferencedObject_Ref(const hkReferencedObject_Ref&) throw()
    {
        m_sReferenceCount = 1;
    }

    static void* operator new(unsigned int nbytes)
    {
        hkReferencedObject_Ref* b = static_cast<hkReferencedObject_Ref*>(hkpSpringDamperConstraintMotor_Rt::hkMemoryRouter_getInstance().heap().AllocateMemoryBlock(nbytes));
        b->m_usMemSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
};

class hkpConstraintMotor_Motor : public hkReferencedObject_Ref
{
  public:
    char m_type;
    char unk09;
    char unk0A;
    char unk0B;

    hkpConstraintMotor_Motor(const hkpConstraintMotor_Motor& o) throw() : hkReferencedObject_Ref(o), m_type(o.m_type)
    {}
};

class hkpLimitedForceConstraintMotor_Limited : public hkpConstraintMotor_Motor
{
  public:
    float m_fMinForce;
    float m_fMaxForce;

    hkpLimitedForceConstraintMotor_Limited(const hkpLimitedForceConstraintMotor_Limited& o) throw()
        : hkpConstraintMotor_Motor(o), m_fMinForce(o.m_fMinForce), m_fMaxForce(o.m_fMaxForce)
    {}
};

class hkpSpringDamperConstraintMotor_Spring : public hkpLimitedForceConstraintMotor_Limited
{
  public:
    float m_fSpringConstant;
    float m_fSpringDamping;

    hkpSpringDamperConstraintMotor_Spring(const hkpSpringDamperConstraintMotor_Spring& o) throw()
        : hkpLimitedForceConstraintMotor_Limited(o), m_fSpringConstant(o.m_fSpringConstant), m_fSpringDamping(o.m_fSpringDamping)
    {}

    hkpSpringDamperConstraintMotor_Spring* hkpSpringDamperConstraintMotor_clone() const;
};

// Allocates a new hkpSpringDamperConstraintMotor_Spring via the Havok heap and initializes it as a copy of the current object.
// @fnv 0x00d862a0
// src: XBOX_RETAIL_PDB 0x00d862a0
// pdb: hkpSpringDamperConstraintMotor::clone | hkpSpringDamperConstraintMotor.obj | retail, upstream name already matches, high
hkpSpringDamperConstraintMotor_Spring* hkpSpringDamperConstraintMotor_Spring::hkpSpringDamperConstraintMotor_clone() const
{
    return new hkpSpringDamperConstraintMotor_Spring(*this);
}
