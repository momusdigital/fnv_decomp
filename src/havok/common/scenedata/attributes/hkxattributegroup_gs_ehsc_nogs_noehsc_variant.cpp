#include <xmmintrin.h>
typedef ::__m128 LocalM128;

// src/havok/common/scenedata/attributes/hkxattributegroup_gs_ehsc_nogs_noehsc_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHs-c- /Gy (unit src/havok/common/scenedata/attributes/hkxattributegroup.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/havok/common/scenedata/attributes/hkxattributegroup.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/scenedata/attributes/hkxattributegroup.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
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

struct hkErrStream_Os
{
    int unk00;
    int unk04;
    int unk08;
    void hkErrStream_View(char* buf, int bufSize);
    hkErrStream_Os& Append(const char* s);
    hkErrStream_Os& WriteName(const hkStringPtr& s);
    void hkOstream_View();
};

struct GetQuaternionValue_Err
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void report(int level, unsigned int id, char* buf, const char* file, int line);
};

extern "C" GetQuaternionValue_Err* s_instance_01268360;

struct GetQuaternionValue_Grp : hkxAttributeGroup
{
    AttributeObj* FindAnimatedAttribute(const char* name);
    int GetQuaternionValue(const char* name, bool warnIfNotFound, hkQuaternion* out);
};

// @fnv 0x00e5cb40
// src: GUESS 0x00e5cb40 (confidence: high)
// pdb: hkxAttributeGroup::getQuaternionValue | hkxAttributeGroup.obj | retail, object-file run extension, low
// pdb params: name, warnIfNotFound, quaternionOut
// pdb locals: assertBuf, ostr
int GetQuaternionValue_Grp::GetQuaternionValue(const char* name, bool warnIfNotFound, hkQuaternion* out)
{
    AttributeObj* attr = FindAnimatedAttribute(name);
    if (attr)
    {
        *(LocalM128*)out = *(LocalM128*)attr->m_quaternion;
        return 0;
    }
    if (warnIfNotFound)
    {
        char buf[512];
        hkErrStream_Os os;
        os.hkErrStream_View(buf, sizeof(buf));
        os.Append("Quaternion attribute ")
            .Append(name)
            .Append(" not found in ")
            .WriteName(m_name)
            .Append(" attribute group");
        s_instance_01268360->report(1, 0xabbaab81, buf, ".\\Attributes\\hkxAttributeGroup.cpp", 0xb3);
        os.hkOstream_View();
    }
    return 1;
}
