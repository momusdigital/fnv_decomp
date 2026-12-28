
// src/staging/blk_00da0000_od_o2_nood_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /EHsc /Gy (unit src/staging/blk_00da0000_od.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_00da0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
#include "../../include/FinishingFlag.h"

struct ScratchBlock
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned char unk30;
    unsigned char unk31;
    unsigned char unk32;
    unsigned char unk33;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
};

void __cdecl Object_InitializeDispatchFunctionTable(ScratchBlock* block);

class ScratchOwner
{
  public:
    void hkpCollisionDispatcher_registerAgent3(ScratchBlock* f, int typeA, int typeB);
};

// @fnv 0x00da7020
// src: XBOX_RETAIL_PDB 0x00da7020
// pdb: hkListAgent3::registerAgent3 | hkpListAgent3.obj | retail, upstream name already matches, high
// pdb params: dispatcher
// pdb locals: f
void __cdecl hkListAgent3_registerAgent3(ScratchOwner* dispatcher)
{
    __declspec(align(16)) ScratchBlock s;
    s.unk30 = 0;
    s.unk31 = 0;
    s.unk32 = 0;
    s.unk18 = 0;
    s.unk1C = 0;
    s.unk20 = 0;
    s.unk24 = 0;
    s.unk28 = 0;
    Object_InitializeDispatchFunctionTable(&s);
    dispatcher->hkpCollisionDispatcher_registerAgent3(&s, -1, 9);
}

struct getVtablehkLocalFrameGroup_Member
{
    getVtablehkLocalFrameGroup_Member(FinishingFlag flag);  // ReturnSelf_Class
    int m_iWordAt00;
};

class __declspec(align(16)) hkLocalFrameGroup
{
  public:
    hkLocalFrameGroup(FinishingFlag flag) : m_kMember(flag)
    {}
    virtual void vf00();
    int unk04;
    getVtablehkLocalFrameGroup_Member m_kMember;
    int unk0C;
};

// @fnv 0x00da0780
// src: HAVOK_SRC 0x00da0780
// pdb: getVtablehkLocalFrameGroup | hkLocalFrameClass.obj | retail, upstream name already matches, high
// pdb locals: u
const void* __cdecl getVtablehkLocalFrameGroup()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkLocalFrameGroup kObject(flag);
    return *reinterpret_cast<const void**>(&kObject);
}

namespace fnv_getVtablehkSimpleLocalFrame {
struct getVtablehkSimpleLocalFrame_Member
{
    getVtablehkSimpleLocalFrame_Member(FinishingFlag flag);  // ReturnSelf_Class
    int m_iWordAt00;
};

class __declspec(align(16)) hkSimpleLocalFrame
{
  public:
    hkSimpleLocalFrame(FinishingFlag flag) : m_kMember(flag)
    {}
    virtual void vf00();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    getVtablehkSimpleLocalFrame_Member m_kMember;
    int unk68;
    int unk6C;
};

// @fnv 0x00da07d0
// src: HAVOK_SRC 0x00da07d0
// pdb: getVtablehkSimpleLocalFrame | hkLocalFrameClass.obj | retail, upstream name already matches, high
// pdb locals: u
const void* __cdecl getVtablehkSimpleLocalFrame()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkSimpleLocalFrame kObject(flag);
    return *reinterpret_cast<const void**>(&kObject);
}
}  // namespace fnv_getVtablehkSimpleLocalFrame

#include <xmmintrin.h>
__declspec(align(16)) struct AssignFields_Class
{
    __m128 m_v00;
    __m128 m_v10;
    float m_f20;
    unsigned int m_i24;
    float m_f28;
    unsigned int m_i2C;
    unsigned int m_i30;

    AssignFields_Class* AssignFields(const AssignFields_Class* src);
};

// @fnv 0x00da7180
// src: GUESS 0x00da7180 (confidence: low)
AssignFields_Class* AssignFields_Class::AssignFields(const AssignFields_Class* src)
{
    _mm_store_ps((float*)&m_v00, _mm_load_ps((const float*)&src->m_v00));
    _mm_store_ps((float*)&m_v10, _mm_load_ps((const float*)&src->m_v10));
    m_f20 = src->m_f20;
    m_i24 = src->m_i24;
    m_f28 = src->m_f28;
    m_i2C = src->m_i2C;
    m_i30 = src->m_i30;
    return this;
}

namespace fnv_getVtablehkpPhysicsSystem {
struct getVtablehkpPhysicsSystem_Member
{
    getVtablehkpPhysicsSystem_Member(FinishingFlag flag);  // ReturnSelf_Class
    int m_iWordAt00;
};

class __declspec(align(16)) hkpPhysicsSystem
{
  public:
    hkpPhysicsSystem(FinishingFlag flag) : m_kMember(flag)
    {}
    virtual void vf00();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    getVtablehkpPhysicsSystem_Member m_kMember;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
};

// @fnv 0x00db7c40
// src: HAVOK_SRC 0x00db7c40
// pdb: getVtablehkpPhysicsSystem | hkpPhysicsSystemClass.obj | retail, upstream name already matches, high
// pdb locals: u
const void* __cdecl getVtablehkpPhysicsSystem()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpPhysicsSystem kObject(flag);
    return *reinterpret_cast<const void**>(&kObject);
}
}  // namespace fnv_getVtablehkpPhysicsSystem
