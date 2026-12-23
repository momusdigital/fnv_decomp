#pragma once

#include "hkpMotion.h"

// pdb: class hkpBoxMotion, size 0x120, bases: hkpMotion, 0 members
class hkpBoxMotion : public hkpMotion
{
public:
    hkpBoxMotion(FinishingFlag kFlag);
    virtual ~hkpBoxMotion() throw();

    virtual void SetBodyMass(float fMass);
    virtual void GetInverseScaleMatrix(hkMatrix3& kInertia) const;
    virtual void GetInertiaLocal(hkMatrix3& kInertia) const;
    virtual void SetInertiaLocal(const hkMatrix3& kInertia);
    virtual void SetInertiaInvLocal(const hkMatrix3& kInverseInertia);
    virtual void GetInertiaInvLocal(hkMatrix3& kInverseInertia) const;
    virtual void GetLocalInverseInertia(hkMatrix3& kInverseInertia) const;
    virtual void GetProjectedPointVelocity(const hkVector4& pos, const hkVector4& kDirection,
                                          float& kVelocity, float& kInverseVirtualMass) const;
    virtual void ApplyImpulseAtPoint(const hkVector4& kImpulse, const hkVector4& kPoint);
    virtual void ApplyAngularImpulseToBodies(const hkVector4& kImpulse);
    virtual void vf58(float fTimestep, const hkVector4& kForce, const hkVector4& kPoint);
    virtual void hkpCharacterMotion_applyForce(float fTimestep, const hkVector4& kForce);
    virtual void StepMotion(float fTimestep, const hkVector4& kTorque);

    hkpBoxMotion* InitializeBoxMotion(int iA1, int iA2);
    const hkMatrix3& StoreInertiaLocal(const hkMatrix3& kInertia);
    void WriteInverseInertiaDiagonal(float* pOut);
    void GetInertiaWorld(hkMatrix3& inertia);
};
