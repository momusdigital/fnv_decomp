
// src/bsshader/shadowscenelight_od_variant_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/bsshader/shadowscenelight_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "../../include/NiPoint3.h"
#include "../../include/NiFrustumPlanes.h"
extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
extern "C" const NiPoint3 NiPoint3_ZERO;
extern const float runtimeFloatSettingDefault100;

class FUN_00c49fe0
{
  public:
    FUN_00c49fe0();
    ~FUN_00c49fe0();
    void FUN_00c4a070(int aiNewSize, int abFreeMemory);
    void* m_p0;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
};
class FUN_00c4a1b0
{
  public:
    FUN_00c4a1b0();
    ~FUN_00c4a1b0();
    void FUN_00c4a1e0(int aiNewSize, int abFreeMemory);
    void* m_p0;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
};
class FUN_00c47660
{
  public:
    FUN_00c47660();
    bool m_b0;
    FUN_00c49fe0 m_kList4;
    FUN_00c4a1b0 m_kList14;
    int m_24;
    int m_28;
    int m_2c;
    NiFrustumPlanes m_kFrustumPlanes;
    NiPoint3 m_kPoint;
    bool m_bA0;
};
// @fnv 0x00c47660
// pdb: BSCompoundFrustum::BSCompoundFrustum | BSCompoundFrustum.obj | retail, call graph, high
FUN_00c47660::FUN_00c47660()
{
    NiPoint3 kA;
    NiPoint3 kB;
    NiPoint3 kC;
    m_24 = 0;
    m_28 = 0;
    m_kPoint = NiPoint3::ZERO;
    m_kList4.FUN_00c4a070(4, 1);
    m_kList14.FUN_00c4a1e0(10, 1);
    m_b0 = false;
    m_2c = 0;
    m_bA0 = false;
}
