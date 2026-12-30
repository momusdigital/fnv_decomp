
// src/havok/physics/utilities/constraint/chain/hkppoweredchainmapper_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/constraint/chain/hkppoweredchainmapper.cpp
#include "../../../../../../include/hkpConstraintMotor.h"
#include "../../../../../../include/hkpPoweredChainData.h"
#include "../../../../../../include/hkVector4.h"
#include "../../../../../../include/hkQuaternion.h"
#include "../../../../../../include/hkpPoweredChainMapper.h"

class __declspec(align(16)) hkpPoweredChainDataConstraintInfo
{
  public:
    hkVector4 m_kPivotInA;
    hkVector4 m_kPivotInB;
    hkQuaternion m_kRotationInA;
    hkQuaternion m_kRotationInB;
    hkpConstraintMotor* m_ppMotors[3];
    char m_bUseMotors;
};
class hkpPoweredChainMapperLinkInfo
{
  public:
    int firstTarget;
    int targetCount;
    void* user;
};
class hkpPoweredChainMapperTarget
{
  public:
    hkpPoweredChainData* chainData;
    int infoIndex;
};
// The approved mapper header does not yet declare this variant's function.
class hkpConstraintChainInstance;
// @fnv 0x00e3a440
// src: HAVOK_LIB 0x00e3a440
// pdb: hkpPoweredChainMapper::setMotors | hkpPoweredChainMapper.obj | retail, upstream name already matches, high
// pdb params: linkIndex, coordinateIndex, newMotor
// pdb locals: assertBuf, ostr
void hkpPoweredChainMapper::setMotors(int linkIndex, int coordinateIndex, hkpConstraintMotor* newMotor)
{
    hkpPoweredChainMapperLinkInfo* link = &m_links.m_data[linkIndex];
    for (int i = 0; i < link->targetCount; ++i)
    {
        hkpPoweredChainMapperTarget& target = m_targets.m_data[link->firstTarget + i];
        hkpPoweredChainData* data = target.chainData;
        hkpConstraintMotor* oldMotor = data->m_infos.m_data[target.infoIndex].m_ppMotors[coordinateIndex];
        if (oldMotor)
            static_cast<const hkpConstraintMotor*>(oldMotor)->removeReference();
        data->m_infos.m_data[target.infoIndex].m_ppMotors[coordinateIndex] = newMotor;
        if (newMotor)
            static_cast<const hkpConstraintMotor*>(newMotor)->addReference();
    }
}
