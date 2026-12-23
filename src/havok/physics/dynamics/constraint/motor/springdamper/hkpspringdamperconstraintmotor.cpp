
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/motor/springdamper/hkpspringdamperconstraintmotor.cpp

#include "havok/hkpSpringDamperConstraintMotor.h"

class S00d862a0_Heap
{
  public:
    virtual ~S00d862a0_Heap() throw();
    virtual void* AllocateMemoryBlock(int iNumBytes) throw();
    virtual void ReleaseBlock(void* p, int iNumBytes) throw();
};

struct S00d862a0_Router
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    S00d862a0_Heap* m_pStreamAllocator;

    S00d862a0_Heap& heap()
    {
        return *m_pStreamAllocator;
    }
};

namespace S00d862a0_Rt {
extern "C" S00d862a0_Router& __cdecl hkMemoryRouter_getInstance() throw();
}

class S00d862a0_Base
{
  public:
    virtual ~S00d862a0_Base() throw();
};

class S00d862a0_Ref : public S00d862a0_Base
{
  public:
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    S00d862a0_Ref() throw()
    {
        m_sReferenceCount = 1;
    }
    S00d862a0_Ref(const S00d862a0_Ref&) throw()
    {
        m_sReferenceCount = 1;
    }

    static void* operator new(unsigned int nbytes)
    {
        S00d862a0_Ref* b = static_cast<S00d862a0_Ref*>(S00d862a0_Rt::hkMemoryRouter_getInstance().heap().AllocateMemoryBlock(nbytes));
        b->m_usMemSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
};

class hkpConstraintMotor_View : public S00d862a0_Ref // src: EXE 0x010cb76c (old: S00d862a0_Motor)
{
  public:
    char m_type;
    char unk09;
    char unk0A;
    char unk0B;

    hkpConstraintMotor_View(const hkpConstraintMotor_View& o) throw() : S00d862a0_Ref(o), m_type(o.m_type)
    {}
};

class hkpLimitedForceConstraintMotor_View : public hkpConstraintMotor_View // src: EXE 0x010cb780 (old: S00d862a0_Limited)
{
  public:
    float m_fMinForce;
    float m_fMaxForce;

    hkpLimitedForceConstraintMotor_View(const hkpLimitedForceConstraintMotor_View& o) throw()
        : hkpConstraintMotor_View(o), m_fMinForce(o.m_fMinForce), m_fMaxForce(o.m_fMaxForce)
    {}
};

class hkpSpringDamperConstraintMotor_View2 : public hkpLimitedForceConstraintMotor_View // src: EXE 0x010d3838 (old: S00d862a0_Spring)
{
  public:
    float m_fSpringConstant;
    float m_fSpringDamping;

    hkpSpringDamperConstraintMotor_View2(const hkpSpringDamperConstraintMotor_View2& o) throw()
        : hkpLimitedForceConstraintMotor_View(o), m_fSpringConstant(o.m_fSpringConstant), m_fSpringDamping(o.m_fSpringDamping)
    {}

    hkpSpringDamperConstraintMotor_View2* hkpSpringDamperConstraintMotor_clone() const;
};

// Allocates a new hkpSpringDamperConstraintMotor_View2 via the Havok heap and initializes it as a copy of the current object.
// @fnv 0x00d862a0
// src: HAVOK_LIB 0x00d862a0
// pdb: hkpSpringDamperConstraintMotor::clone | hkpSpringDamperConstraintMotor.obj | retail, upstream name already matches, high
hkpSpringDamperConstraintMotor_View2* hkpSpringDamperConstraintMotor_View2::hkpSpringDamperConstraintMotor_clone() const
{
    return new hkpSpringDamperConstraintMotor_View2(*this);
}
