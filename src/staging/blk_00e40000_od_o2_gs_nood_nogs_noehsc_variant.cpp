
// src/staging/blk_00e40000_od_o2_gs_nood_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00e40000_od.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
#include "../../include/hkError.h"
#include "../../include/hkOstream.h"
#include "../../include/hkVector4.h"

extern const char str_010ecd48[];
extern const char str_010eccfc[];
extern const char str_010ecd0c[];
extern const char str_010eccc8[];

struct VectorAttribute
{
    const char* m_name;
    int m_type;
    hkVector4* m_uiFilterValue;
};

struct AttributeHolder
{
    VectorAttribute* Runtime_ForwardCall_00e5c650(const char* name);
    int ProcessAndReturnValue_00e5ca80(const char* name, unsigned char warn, hkVector4& out);
};

// @fnv 0x00e5ca80
// src: GUESS 0x00e5ca80 (confidence: low)
// pdb: hkxAttributeGroup::getVectorValue | hkxAttributeGroup.obj | retail, object-file run extension, low
// pdb params: name, warnIfNotFound, vectorOut
// pdb locals: assertBuf, ostr
int AttributeHolder::ProcessAndReturnValue_00e5ca80(const char* name, unsigned char warn, hkVector4& out)
{
    VectorAttribute* attr = Runtime_ForwardCall_00e5c650(name);
    if (attr)
    {
        out.m_vComponents = attr->m_uiFilterValue->m_vComponents;
        return 0;
    }
    if (warn)
    {
        char assertBuf[512];
        hkOstream ostr(assertBuf, sizeof(assertBuf));
        ostr << str_010ecd48 << name << str_010eccfc << (const void*)this << str_010ecd0c;
        hkError::s_instance->message(1, 0xabbaab81, assertBuf, str_010eccc8, 0xa2);
    }
    return 1;
}
