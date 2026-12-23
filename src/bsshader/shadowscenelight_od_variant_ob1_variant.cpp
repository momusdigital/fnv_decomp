
// src/bsshader/shadowscenelight_od_variant_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/bsshader/shadowscenelight_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "../../include/NiPoint3.h"
#include "../../include/NiFrustumPlanes.h"
extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
extern "C" const NiPoint3 NiPoint3_ZERO;
extern const float runtimeFloatSettingDefault100;

class BSSimpleArray_View191 // src: XBOX_RETAIL_PDB 0x821fd5d0 (old: FUN_00c49fe0)
{
  public:
    BSSimpleArray_View191();
    ~BSSimpleArray_View191();
    void BSSimpleArray_SetSize_14(int aiNewSize, int abFreeMemory);
    void* m_p0;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
};
class BSSimpleArray_View193 // src: XBOX_DEBUG_PDB 0x830c9f40 (old: FUN_00c4a1b0)
{
  public:
    BSSimpleArray_View193();
    ~BSSimpleArray_View193();
    void BSSimpleArray_SetSize_15(int aiNewSize, int abFreeMemory);
    void* m_p0;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
};
class BSCompoundFrustum_View3 // src: XBOX_RETAIL_PDB 0x82247c10 (old: FUN_00c47660)
{
  public:
    BSCompoundFrustum_View3();
    bool m_b0;
    BSSimpleArray_View191 m_kList4;
    BSSimpleArray_View193 m_kList14;
    int m_24;
    int m_28;
    int m_2c;
    NiFrustumPlanes m_kFrustumPlanes;
    NiPoint3 m_kPoint;
    bool m_bA0;
};
// @fnv 0x00c47660
// src: XBOX_RETAIL_PDB 0x82247c10
// pdb: BSCompoundFrustum::BSCompoundFrustum | BSCompoundFrustum.obj | retail, call graph, high
BSCompoundFrustum_View3::BSCompoundFrustum_View3()
{
    NiPoint3 kA;
    NiPoint3 kB;
    NiPoint3 kC;
    m_24 = 0;
    m_28 = 0;
    m_kPoint = NiPoint3::ZERO;
    m_kList4.BSSimpleArray_SetSize_14(4, 1);
    m_kList14.BSSimpleArray_SetSize_15(10, 1);
    m_b0 = false;
    m_2c = 0;
    m_bA0 = false;
}
