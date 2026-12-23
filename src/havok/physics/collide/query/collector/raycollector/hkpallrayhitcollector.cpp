
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/query/collector/raycollector/hkpallrayhitcollector.cpp

#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"

void __cdecl hkAlgorithm_quickSortRecursive_hknpCollisionResult_hkAlgorithm_less_hknpCollisionResult(void* owner, int a2, int a3, int a4);

class hkpAllRayHitCollector_View5 // src: XBOX_RETAIL_PDB 0x829565a0 (old: FUN_00c855f0_cls)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* m_10;
    int m_14;

    void hknpAllHitsCollector_sortHits();
};

// If m_14 exceeds 1, calls FUN_00c852c0 on m_10 with 0 and m_14 - 1.
// @fnv 0x00c855f0
// src: COMMUNITY 0x00c855f0
// pdb: hkpAllRayHitCollector::sortHits | hkpAllRayHitCollector.obj | retail, object-file run extension, high
void hkpAllRayHitCollector_View5::hknpAllHitsCollector_sortHits()
{
    union
    {
        unsigned char b;
        int i;
    } flag;
    flag.b = 0;
    if (m_14 > 1)
    {
        hkAlgorithm_quickSortRecursive_hknpCollisionResult_hkAlgorithm_less_hknpCollisionResult(m_10, 0, m_14 - 1, flag.i);
    }
}

#include <xmmintrin.h>

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(hkMemoryAllocator* mem, void* array, unsigned int sizeElem);
void __cdecl CollectValuesReversed(void* apDst, unsigned int auiSize, void* apOwner);

struct ChainNode
{
    int unk00;
    int unk04;
    int unk08;
    ChainNode* m_pNext;
};

struct ChainOwner
{
    int unk00;
    int unk04;
    int unk08;
    ChainNode* m_pHead;
};

struct SourceEntry
{
    __m128 m_v0;
    float m_f10;
    int m_i14;
    int m_i18;
    int m_i1C;
};

struct SpawnedEntry
{
    __m128 m_v0;
    float m_f10;
    int m_i14;
    int m_i18;
    int m_i1C;
    int m_i20;
    int m_i24;
    int m_i28;
    int m_i2C;
    int m_i30;
    int m_i34;
    int m_i38;
    int m_i3C;
    int m_i40;
    int m_i44;
    int m_i48;
    int m_i4C;
    ChainNode* m_pReferencedNode;
    int m_i54;
    int m_i58;
    int m_i5C;
};

struct EntryListNode
{
    SpawnedEntry* m_pData;
    unsigned int m_uCount;
    unsigned int m_uCapFlags;
};

struct hkpAllRayHitCollector_View4 // src: XBOX_RETAIL_PDB 0x82956490 (old: FUN_00c85520_cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    EntryListNode m_kNode;

    void AddEntry(ChainOwner* cdBody, SourceEntry* hitInfo);
};

// Grows the SpawnedEntry list if full, appends a new entry copying fields from apSource, and links it to the last ChainNode in apOwner.
// @fnv 0x00c85520
// pdb: hkpAllRayHitCollector::addRayHit | hkpAllRayHitCollector.obj | retail, vtable slot, high
// pdb params: cdBody, hitInfo
void hkpAllRayHitCollector_View4::AddEntry(ChainOwner* cdBody, SourceEntry* hitInfo)
{
    EntryListNode* pList = &m_kNode;
    hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
    if (pList->m_uCount == (pList->m_uCapFlags & 0x3fffffffu))
    {
        ResizeAudioStream(reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap), pList, sizeof(SpawnedEntry));
    }

    SpawnedEntry* pNew = pList->m_pData + pList->m_uCount;
    if (pNew != 0)
    {
        pNew->m_f10 = 1.0f;
        pNew->m_i14 = -1;
        pNew->m_i40 = 0;
        pNew->m_i20 = -1;
        pNew->m_pReferencedNode = 0;
    }

    SpawnedEntry* pDst = pList->m_pData + pList->m_uCount;
    pList->m_uCount++;

    pDst->m_v0 = hitInfo->m_v0;
    pDst->m_f10 = hitInfo->m_f10;
    pDst->m_i14 = hitInfo->m_i14;
    pDst->m_i18 = hitInfo->m_i18;
    pDst->m_i1C = hitInfo->m_i1C;
    CollectValuesReversed(&pDst->m_i20, 8, cdBody);

    ChainNode* pLast = (ChainNode*)cdBody;
    while (pLast->m_pNext != 0)
    {
        pLast = pLast->m_pNext;
    }
    pDst->m_pReferencedNode = pLast;
}
