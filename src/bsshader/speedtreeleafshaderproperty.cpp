
// Xbox 360 source path: d:/_fallout3/platforms/common/code/bsshader/speedtreeleafshaderproperty.cpp

#include "../../include/NiRefObject.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* value);

struct STSPData : NiRefObject // src: XBOX_RETAIL_PDB 0x828da478 (old: FUN_00bb33c0)
{
    int m_kPointB;
    unsigned short m_iThirdValue;

    STSPData();
    virtual ~STSPData();
};

NiRefObject::NiRefObject()
{
    m_uiRefCount = 0;
    InterlockedIncrement(reinterpret_cast<volatile long*>(&ms_lObjectCount));
}

// @fnv 0x00bb33c0
// src: XBOX_RETAIL_PDB 0x828da478
// pdb: SpeedTreeShaderLightingProperty::SpeedTreeShaderLightingProperty | SpeedTreeShaderProperty.obj | debug, object-file run extension, low
// pdb params: apData
STSPData::STSPData()
{
    m_kPointB = 0;
    m_iThirdValue = 0;
}
