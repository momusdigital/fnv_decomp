
// src/havok/physics/collide/query/collector/raycollector/hkpclosestrayhitcollector_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/query/collector/raycollector/hkpclosestrayhitcollector.cpp
extern void __cdecl operator delete(void*);
void __fastcall hkpClosestRayHitCollector_dtor(void*);
struct HKPCloseStrayHitCollector
{
    void* __thiscall Destroy(unsigned int flags);
};

#include <xmmintrin.h>
void __cdecl CollectValuesReversed(void* dst, unsigned int size, void* src);

struct HKPCloseNode
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    HKPCloseNode* m_0c;
};

struct FUN_00ca9440_src
{
    __m128 m_00;
    float m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
};

struct hkpClosestRayHitCollector_View5 // src: XBOX_RETAIL_PDB 0x829865f8 (old: FUN_00ca9440_cls)
{
    unsigned int unk00;
    float m_04;
    __m128 m_10;
    float m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2c;
    unsigned int m_30;
    unsigned int m_34;
    unsigned int m_38;
    unsigned int m_3c;
    unsigned int m_40;
    unsigned int m_44;
    unsigned int m_48;
    unsigned int m_4c;
    unsigned int m_50;
    unsigned int m_54;
    unsigned int m_58;
    unsigned int m_5c;
    HKPCloseNode* m_60;

    void hkpClosestRayHitCollector_addRayHit(HKPCloseNode* cdBody, FUN_00ca9440_src* hitInfo);
};

// @fnv 0x00ca9440
// src: XBOX_PDB 0x00ca9440
// pdb: hkpClosestRayHitCollector::addRayHit | hkpClosestRayHitCollector.obj | retail, upstream name already matches, high
// pdb params: cdBody, hitInfo
void hkpClosestRayHitCollector_View5::hkpClosestRayHitCollector_addRayHit(HKPCloseNode* cdBody, FUN_00ca9440_src* hitInfo)
{
    if (hitInfo->m_10 < m_20)
    {
        m_10 = hitInfo->m_00;
        m_20 = hitInfo->m_10;
        m_24 = hitInfo->m_14;
        m_28 = hitInfo->m_18;
        m_2c = hitInfo->m_1c;
        CollectValuesReversed(&m_30, 8, cdBody);
        HKPCloseNode* last = cdBody;
        while (last->m_0c)
            last = last->m_0c;
        m_60 = last;
        m_04 = hitInfo->m_10;
    }
}
