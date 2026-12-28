
// src/fallout_shared/tesobjectcell_o2_variant_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /GS /EHsc /Gy /GF /Oy- (unit src/fallout_shared/tesobjectcell_o2_variant.cpp lists /MT /O2 /GS /EHsc /Gy /GF). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/fallout_shared/tesobjectcell_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/tesobjectcell.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
#include "tesobjectcell_packet.h"
void __cdecl operator delete(void* pointer);
const char kTESObjectCELLCellRefLockEnter[] = "TESObjectCELL::CellRefLockEnter()";
unsigned int TESTerrainLODManager_GetGrassNode();
NiAVObject* TESMain_GetWeatherRoot();
struct NiTListBase_AddNodeTail_Node
{
    void* m_pListObject;
    void* m_pNext;
    unsigned int m_uiCount;
};
struct NiTListBase_AddNodeTail_List
{
    NiTListBase_AddNodeTail_Node* m_pHead;
    NiTListBase_AddNodeTail_Node* m_pTail;
    unsigned int m_uiCount;
    void __thiscall NiTListBase_AddNodeTail(NiTListBase_AddNodeTail_Node* node);
};
void* __cdecl _memmove(void* dst, const void* src, unsigned int count);
void* __cdecl _fnv_zlib_memset(void* ptr, int value, unsigned int count);
struct STLSPData
{
    int m_00;
    int m_04;
    void* m_08;
    void STLSPData_SetLeafMaps(const void* apLeafMaps, unsigned int aiCount);
};

#include <xmmintrin.h>
struct assignQuad_Class
{
    __m128 m_00;
    assignQuad_Class(const assignQuad_Class& src);
};

// @fnv 0x004a3c90
assignQuad_Class::assignQuad_Class(const assignQuad_Class& src)
{
    m_00 = src.m_00;
}

struct hkVector4_hkVector4_Class
{
    __m128 m_v;
    hkVector4_hkVector4_Class* hkVector4_hkVector4(float a1, float a2, float a3, float a4);
};

// @fnv 0x005532a0
// src: XBOX_PDB 0x005532a0
// pdb: TESObjectCELL::SetNavMeshArray | TESObjectCELL.obj | retail, object-file run extension, low
// pdb params: apNavMeshArray
hkVector4_hkVector4_Class* hkVector4_hkVector4_Class::hkVector4_hkVector4(float a1, float a2, float a3, float a4)
{
    m_v = _mm_setr_ps(a1, a2, a3, a4);
    return this;
}
