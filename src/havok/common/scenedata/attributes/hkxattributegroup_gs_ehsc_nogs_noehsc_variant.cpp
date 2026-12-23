#include <xmmintrin.h>
typedef ::__m128 LocalM128;

// src/havok/common/scenedata/attributes/hkxattributegroup_gs_ehsc_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/attributes/hkxattributegroup.cpp
#include "../../../../../include/hkxAttributeGroup.h"
#include "../../../../../include/hkArray.h"

class hkQuaternion;
typedef ::__m128 LocalM128;

struct AttributeObj
{
    void* unk00;
    int unk04;
    hkQuaternion* m_quaternion;
};

struct hkErrStream_View10 // src: XBOX_RETAIL_PDB 0x82984d30 (old: S00e5cb40_Os)
{
    int unk00;
    int unk04;
    int unk08;
    void hkErrStream_Constructor(char* buf, int bufSize);
    hkErrStream_View10& ProcessAndReturnValue_00cc01c0(const char* s);
    hkErrStream_View10& WriteName(const hkStringPtr& s);
    void FUN_00cc00e0();
};

struct S00e5cb40_Err
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void report(int level, unsigned int id, char* buf, const char* file, int line);
};

extern "C" S00e5cb40_Err* hkSingleton_s_instance_2; // src: XBOX_RETAIL_PDB 0x830feb14 (old: DAT_01268360)

struct hkxAttributeGroup_View3 : hkxAttributeGroup // src: XBOX_RETAIL_PDB 0x82b78848 (confidence: medium) (old: S00e5cb40_Grp)
{
    AttributeObj* Runtime_ForwardCall_00e5c670(const char* name);
    int getQuaternionValue(const char* name, bool warnIfNotFound, hkQuaternion* out);
};

// @fnv 0x00e5cb40
// src: XBOX_RETAIL_PDB 0x82b78848 (confidence: medium)
// pdb: hkxAttributeGroup::getQuaternionValue | hkxAttributeGroup.obj | retail, object-file run extension, low
// pdb params: name, warnIfNotFound, quaternionOut
// pdb locals: assertBuf, ostr
int hkxAttributeGroup_View3::getQuaternionValue(const char* name, bool warnIfNotFound, hkQuaternion* out)
{
    AttributeObj* attr = Runtime_ForwardCall_00e5c670(name);
    if (attr)
    {
        *(LocalM128*)out = *(LocalM128*)attr->m_quaternion;
        return 0;
    }
    if (warnIfNotFound)
    {
        char buf[512];
        hkErrStream_View10 os;
        os.hkErrStream_Constructor(buf, sizeof(buf));
        os.ProcessAndReturnValue_00cc01c0("Quaternion attribute ")
            .ProcessAndReturnValue_00cc01c0(name)
            .ProcessAndReturnValue_00cc01c0(" not found in ")
            .WriteName(m_name)
            .ProcessAndReturnValue_00cc01c0(" attribute group");
        hkSingleton_s_instance_2->report(1, 0xabbaab81, buf, ".\\Attributes\\hkxAttributeGroup.cpp", 0xb3);
        os.FUN_00cc00e0();
    }
    return 1;
}
