
// src/staging/blk_006e0000_o2_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy (unit src/staging/blk_006e0000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_006e0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"

#include <xmmintrin.h>
struct PathingSearchRayCast_Vector
{
    __m128 m_vComponents;
};

struct PathingSearchRayCast_Point3
{
    float x, y, z;
};

const PathingSearchRayCast_Vector* __cdecl NI2HK(PathingSearchRayCast_Vector* arhkTran, const PathingSearchRayCast_Point3* arNiTran);

class PathingSearchRayCast_Aabb
{
  public:
    PathingSearchRayCast_Aabb();  // ExtraFollowerSwimBreadcrumb
    PathingSearchRayCast_Vector m_kMinimumCorner;
    PathingSearchRayCast_Vector m_kMaximumCorner;
};

class PathingSearchRayCast_Shape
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
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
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
    virtual void vf68(const PathingSearchRayCast_Aabb* pAabb, int iHandle);
};

class PathingSearchRayCast_Body
{
  public:
    PathingSearchRayCast_Shape* GetThreshold();
};

class PathingSearchRayCast_World
{
  public:
    void GetLocalData_005533c0();
    PathingSearchRayCast_Body* GetLocalData();
};

class TESObjectCELL_Owner2
{
  public:
    PathingSearchRayCast_World* TESObjectCELL_GetbhkWorld();
};

class PathingLocation_Owner1
{
  public:
    TESObjectCELL_Owner2* GetCell();
};

class PathingSearchRayCast_Node
{
  public:
    PathingLocation_Owner1* GetOffsetC();
};

int __cdecl hkAllocateStack_char(int n, int iFlags);

class PathingSearchRayCast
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
    PathingSearchRayCast_Node* m_pkNode;
    unsigned int unk58;
    PathingSearchRayCast_Point3 m_kMin;
    PathingSearchRayCast_Point3 m_kMax;
    unsigned int unk74;
    int m_iHandle;
};

// @fnv 0x006e6ae0
// src: XBOX_RETAIL_PDB 0x006e6ae0
// pdb: PathingSearchRayCast::CreateCache | PathingSearchRayCast.obj | retail, upstream name already matches, high
// pdb locals: pw, aabb, icacheSize
void PathingSearchRayCast::PathingSearchRayCast_CreateCache()
{
    PathingSearchRayCast_Aabb kAabb;
    NI2HK(&kAabb.m_kMinimumCorner, &m_kMin);
    NI2HK(&kAabb.m_kMaximumCorner, &m_kMax);
    PathingSearchRayCast_World* pkWorld = m_pkNode->GetOffsetC()->GetCell()->TESObjectCELL_GetbhkWorld();
    pkWorld->GetLocalData_005533c0();
    PathingSearchRayCast_Shape* pkShape = pkWorld->GetLocalData()->GetThreshold();
    int iValue = pkShape->vf60();
    m_iHandle = hkAllocateStack_char(iValue, 0);
    PathingSearchRayCast_Shape* pkShape2 = pkWorld->GetLocalData()->GetThreshold();
    pkShape2->vf68(&kAabb, m_iHandle);
    pkWorld->GetLocalData_005533c0();
}
