
// src/bsshader/shadowscenelight_od_variant_ob1_variant.cpp - flag-variant unit created 2026-10-25 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/bsshader/shadowscenelight_od_variant.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/bsshader/shadowscenelight_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/bsshader/shadowscenelight.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
#include "../../include/NiPoint3.h"
#include "../../include/NiFrustumPlanes.h"
extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
extern "C" const NiPoint3 NiPoint3_ZERO;
extern const float kFloat_90_010249d8;

class BSSimpleArray_NiFrustumPlanes_1024
{
  public:
    BSSimpleArray_NiFrustumPlanes_1024();
    ~BSSimpleArray_NiFrustumPlanes_1024();
    void BSSimpleArray_NiFrustumPlanes_1024_View(int aiNewSize, int abFreeMemory);
    void* m_p0;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
};
class BSSimpleArray_BSCompoundFrustum_FunctionOp_1024
{
  public:
    BSSimpleArray_BSCompoundFrustum_FunctionOp_1024();
    ~BSSimpleArray_BSCompoundFrustum_FunctionOp_1024();
    void BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_View(int aiNewSize, int abFreeMemory);
    void* m_p0;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
};
class BSCompoundFrustum_View
{
  public:
    BSCompoundFrustum_View();
    bool m_b0;
    BSSimpleArray_NiFrustumPlanes_1024 m_kList4;
    BSSimpleArray_BSCompoundFrustum_FunctionOp_1024 m_kList14;
    int m_24;
    int m_28;
    int m_2c;
    NiFrustumPlanes m_kFrustumPlanes;
    NiPoint3 m_kPoint;
    bool m_bA0;
};
// @fnv 0x00c47660
// src: XBOX_RETAIL_PDB 0x00c47660
// pdb: BSCompoundFrustum::BSCompoundFrustum | BSCompoundFrustum.obj | retail, call graph, high
BSCompoundFrustum_View::BSCompoundFrustum_View()
{
    NiPoint3 kA;
    NiPoint3 kB;
    NiPoint3 kC;
    m_24 = 0;
    m_28 = 0;
    m_kPoint = NiPoint3::ZERO;
    m_kList4.BSSimpleArray_NiFrustumPlanes_1024_View(4, 1);
    m_kList14.BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_View(10, 1);
    m_b0 = false;
    m_2c = 0;
    m_bA0 = false;
}
