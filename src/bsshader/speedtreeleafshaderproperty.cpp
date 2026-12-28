
// src/bsshader/speedtreeleafshaderproperty.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bsshader/speedtreeleafshaderproperty.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/NiRefObject.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* value);

struct ConstructRefObjectWithZeroedFields_Class : NiRefObject
{
    int m_kPointB;
    unsigned short m_iThirdValue;

    ConstructRefObjectWithZeroedFields_Class();
    virtual ~ConstructRefObjectWithZeroedFields_Class();
};

NiRefObject::NiRefObject()
{
    m_uiRefCount = 0;
    InterlockedIncrement(reinterpret_cast<volatile long*>(&ms_lObjectCount));
}

// @fnv 0x00bb33c0
// src: GUESS 0x00bb33c0 (confidence: low)
// pdb: SpeedTreeShaderLightingProperty::SpeedTreeShaderLightingProperty | SpeedTreeShaderProperty.obj | debug, object-file run extension, low
// pdb params: apData
ConstructRefObjectWithZeroedFields_Class::ConstructRefObjectWithZeroedFields_Class()
{
    m_kPointB = 0;
    m_iThirdValue = 0;
}
