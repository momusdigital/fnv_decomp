
// Xbox 360 source path: d:/_fallout3/platforms/common/code/bsshader/speedtreeleafshaderproperty.cpp

#include "../../include/NiRefObject.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* value);

struct FUN_00bb33c0 : NiRefObject
{
    int m_kPointB;
    unsigned short m_iThirdValue;

    FUN_00bb33c0();
    virtual ~FUN_00bb33c0();
};

NiRefObject::NiRefObject()
{
    m_uiRefCount = 0;
    InterlockedIncrement(reinterpret_cast<volatile long*>(&ms_lObjectCount));
}

// @fnv 0x00bb33c0
// pdb: SpeedTreeShaderLightingProperty::SpeedTreeShaderLightingProperty | SpeedTreeShaderProperty.obj | debug, object-file run extension, low
// pdb params: apData
FUN_00bb33c0::FUN_00bb33c0()
{
    m_kPointB = 0;
    m_iThirdValue = 0;
}
