
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/suspension/default/hkpvehicledefaultsuspension.cpp

#include "../../../../../../include/hkArray.h"

class hkpMotion_View5 // src: XBOX_RETAIL_PDB 0x82958588 (confidence: medium) (old: FUN_00c86430_s)
{
  public:
    float hkpMotion_getMass() const;
};

struct EntityE397
{
    int unk00[0xe0 / 4];
    hkpMotion_View5 m_pMotionState;

    const hkpMotion_View5* getMotion() const
    {
        return &m_pMotionState;
    }
    float GetMassValue() const
    {
        return getMotion()->hkpMotion_getMass();
    }
};

struct VehicleDataE397
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    signed char m_iWheelCount;
};

struct VehicleE397
{
    int unk00, unk04, unk08, unk0C, unk10, unk14;
    EntityE397* m_pEntity;
    VehicleDataE397* m_data;
};

struct CdWheelOutputE397
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    void* m_pUserData;
    int unk28, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44;
    float m_fContactFriction;
    float m_fValueAtOffset4C;
    float m_fValueAtOffset50;
    int unk54, unk58, unk5C;
};

struct SuspensionWheelParamsE397
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    float m_fRestLength;
    int unk24, unk28, unk2C;
};

struct WheelSpringParamsE397
{
    float m_fSpringStrength;
    float m_fDampingCompression;
    float m_fDampingRelaxation;
};

class SuspensionE397
{
  public:
    virtual ~SuspensionE397();
    int unk04;
    hkArray<SuspensionWheelParamsE397> m_kWheelParams;
    hkArray<WheelSpringParamsE397> m_kWheelSpringSuspensionParameters;

    void hkpVehicleDefaultSuspension_calcSuspension(const void* deltaTime, const VehicleE397* vehicle,
                                   const CdWheelOutputE397* cdInfo, float* suspensionForceOut);
};

// Computes per-wheel suspension forces from spring and damping parameters, scaled by chassis mass, and writes them to pfSuspensionForceOut.
// @fnv 0x00e397f0
// src: XBOX_RETAIL_PDB 0x82b4cfe8
// pdb: hkpVehicleDefaultSuspension::calcSuspension | hkpVehicleDefaultSuspension.obj | retail, vtable slot, high
// pdb params: deltaTime, vehicle, cdInfo, suspensionForceOut
void SuspensionE397::hkpVehicleDefaultSuspension_calcSuspension(const void* deltaTime, const VehicleE397* vehicle,
                                               const CdWheelOutputE397* cdInfo, float* suspensionForceOut)
{
    const float fChassisMass = vehicle->m_pEntity->GetMassValue();
    for (int w_it = 0; w_it < vehicle->m_data->m_iWheelCount; w_it++)
    {
        if (cdInfo[w_it].m_pUserData)
        {
            const float fLengthDiff = m_kWheelParams[w_it].m_fRestLength - cdInfo[w_it].m_fContactFriction;
            const float fSpringForce = fLengthDiff * m_kWheelSpringSuspensionParameters[w_it].m_fSpringStrength *
                                       cdInfo[w_it].m_fValueAtOffset50;
            const float fClosing = cdInfo[w_it].m_fValueAtOffset4C;
            const float fDampingCoefficient = fClosing < 0.0f
                                                  ? m_kWheelSpringSuspensionParameters[w_it].m_fDampingCompression
                                                  : m_kWheelSpringSuspensionParameters[w_it].m_fDampingRelaxation;
            const float fForce = fSpringForce - fDampingCoefficient * fClosing;
            suspensionForceOut[w_it] = fForce * fChassisMass;
        }
        else
        {
            suspensionForceOut[w_it] = 0.0f;
        }
    }
}
