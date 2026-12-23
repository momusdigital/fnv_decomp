
// src/fallout_shared/tesobjectcell_o2_variant_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/tesobjectcell_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "tesobjectcell_packet.h"
void __cdecl operator delete(void* pointer);
const char kTESObjectCELLCellRefLockEnter[] = "TESObjectCELL::CellRefLockEnter()";
unsigned int TESTerrainLODManager_GetGrassNode();
NiAVObject* TESMain_GetWeatherRoot();
struct FUN_00b5a9a0_Node
{
    void* m_pListObject;
    void* m_pNext;
    unsigned int m_uiCount;
};
struct FUN_00b5a9a0_List
{
    FUN_00b5a9a0_Node* m_pHead;
    FUN_00b5a9a0_Node* m_pTail;
    unsigned int m_uiCount;
    void __thiscall NiTListBase_AddNodeTail(FUN_00b5a9a0_Node* node);
};
void* __cdecl _memmove(void* dst, const void* src, unsigned int count);
void* __cdecl _fnv_zlib_memset(void* ptr, int value, unsigned int count);
struct STLSPData_View // src: XBOX_DEBUG_PDB 0x831f5500 (old: FUN_00bb39e0_shell)
{
    int m_00;
    int m_04;
    void* m_08;
    void STLSPData_SetLeafMaps(const void* apLeafMaps, unsigned int aiCount);
};

#include <xmmintrin.h>
struct hkVector4_View3 // src: XBOX_DEBUG_PDB 0x826d4180 (confidence: medium) (old: FUN_004a3c90)
{
    __m128 m_00;
    hkVector4_View3(const hkVector4_View3& src);
};

// @fnv 0x004a3c90
// src: XBOX_DEBUG_PDB 0x826d4180 (confidence: medium)
hkVector4_View3::hkVector4_View3(const hkVector4_View3& src)
{
    m_00 = src.m_00;
}

struct FUN_005532a0_cls
{
    __m128 m_v;
    FUN_005532a0_cls* hkVector4_hkVector4(float a1, float a2, float a3, float a4);
};

// @fnv 0x005532a0
// src: XBOX_PDB 0x005532a0
// pdb: TESObjectCELL::SetNavMeshArray | TESObjectCELL.obj | retail, object-file run extension, low
// pdb params: apNavMeshArray
FUN_005532a0_cls* FUN_005532a0_cls::hkVector4_hkVector4(float a1, float a2, float a3, float a4)
{
    m_v = _mm_setr_ps(a1, a2, a3, a4);
    return this;
}
