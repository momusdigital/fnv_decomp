
// src/staging/blk_006e0000_o2_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_006e0000_o2.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"

#include <xmmintrin.h>
struct S006e6ae0_Vector
{
    __m128 m_vComponents;
};

struct S006e6ae0_Point3
{
    float x, y, z;
};

const S006e6ae0_Vector* __cdecl NI2HK(S006e6ae0_Vector* arhkTran, const S006e6ae0_Point3* arNiTran);

class ExtraFollowerSwimBreadcrumb_View2 // src: XBOX_DEBUG_PDB 0x824f2ec0 (old: S006e6ae0_Aabb)
{
  public:
    ExtraFollowerSwimBreadcrumb_View2();  // FUN_00437c10
    S006e6ae0_Vector m_kMinimumCorner;
    S006e6ae0_Vector m_kMaximumCorner;
};

class S006e6ae0_Shape
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void PrintInfo();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual int vf60();
    virtual void vf64();
    virtual void vf68(const ExtraFollowerSwimBreadcrumb_View2* pAabb, int iHandle);
};

class S006e6ae0_Body
{
  public:
    S006e6ae0_Shape* FUN_006286d0();
};

class bhkWorld_View12 // src: XBOX_DEBUG_PDB 0x826bb648 (old: S006e6ae0_World)
{
  public:
    void FUN_005533c0();
    S006e6ae0_Body* bhkWorld_OperatorMultiply();
};

class TESObjectCELL_View120 // src: XBOX_DEBUG_PDB 0x8252e648 (old: S006e6ae0_Owner2)
{
  public:
    bhkWorld_View12* TESObjectCELL_GetbhkWorld();
};

class PathingLocation_View18 // src: XBOX_RETAIL_PDB 0x821ff168 (old: S006e6ae0_Owner1)
{
  public:
    TESObjectCELL_View120* PathingLocation_GetCell();
};

class S006e6ae0_Node
{
  public:
    PathingLocation_View18* GetOffsetC();
};

int __cdecl hkAllocateStack_char(int n, int iFlags);

class PathingSearchRayCast_View6 // src: XBOX_RETAIL_PDB 0x824cc740 (old: S006e6ae0_Object)
{
  public:
    void PathingSearchRayCast_CreateCache();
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
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    S006e6ae0_Node* m_pkNode;
    unsigned int unk58;
    S006e6ae0_Point3 m_kMin;
    S006e6ae0_Point3 m_kMax;
    unsigned int unk74;
    int m_iHandle;
};

// @fnv 0x006e6ae0
// src: COMMUNITY 0x006e6ae0
// pdb: PathingSearchRayCast::CreateCache | PathingSearchRayCast.obj | retail, upstream name already matches, high
// pdb locals: pw, aabb, icacheSize
void PathingSearchRayCast_View6::PathingSearchRayCast_CreateCache()
{
    ExtraFollowerSwimBreadcrumb_View2 kAabb;
    NI2HK(&kAabb.m_kMinimumCorner, &m_kMin);
    NI2HK(&kAabb.m_kMaximumCorner, &m_kMax);
    bhkWorld_View12* pkWorld = m_pkNode->GetOffsetC()->PathingLocation_GetCell()->TESObjectCELL_GetbhkWorld();
    pkWorld->FUN_005533c0();
    S006e6ae0_Shape* pkShape = pkWorld->bhkWorld_OperatorMultiply()->FUN_006286d0();
    int iValue = pkShape->vf60();
    m_iHandle = hkAllocateStack_char(iValue, 0);
    S006e6ae0_Shape* pkShape2 = pkWorld->bhkWorld_OperatorMultiply()->FUN_006286d0();
    pkShape2->vf68(&kAabb, m_iHandle);
    pkWorld->FUN_005533c0();
}
