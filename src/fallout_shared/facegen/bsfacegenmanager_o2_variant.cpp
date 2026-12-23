
// src/fallout_shared/facegen/bsfacegenmanager_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../include/BSFaceGenMorphData.h"
#include "../../../include/NiAdditionalGeometryData.h"
#include "../../../include/RecursiveSpinLock.h"


struct NiGeometryData_View17 // src: XBOX_RETAIL_PDB 0x82bf82f8 (old: S00a67410)
{
    char _pad0[0x20];
    void* m_pDefaultData;  // +0x20
    char _pad24[0xc];
    NiAdditionalGeometryData* m_pAdditionalData;  // +0x30 (vtable slot 0x8c = IsPacked, 0x00a72720 = its stream query)
    char _pad34[6];
    unsigned char m_bModifierActive;  // +0x3a

    void NiGeometryData_GetVerticesIterator(BSFaceGenMorphData::Buffers* arIterator);
};

// @fnv 0x00a67410
// src: COMMUNITY 0x00a67410
// pdb: NiGeometryData::GetVerticesIterator | NiGeometryData.obj | retail, upstream name already matches, high
// pdb params: arIterator
// pdb locals: pucData, pkAGD, bcompressed, uiStride, usCount, uiType, uiStream, pkPackedAGD, bResult, uiTotalSize, uiUnitSize, uiIndex
void NiGeometryData_View17::NiGeometryData_GetVerticesIterator(BSFaceGenMorphData::Buffers* arIterator)
{
    if (!m_bModifierActive)
        return;

    NiAdditionalGeometryData* model = m_pAdditionalData;
    void* vars[6];
    vars[1] = 0;
    vars[3] = 0;
    vars[0] = 0;

    if (model && model->IsPacked())
    {
        vars[2] = 0;
        model->NiAdditionalGeometryData_GetDataStream(0, reinterpret_cast<char**>(&vars[0]), &vars[5], reinterpret_cast<unsigned short*>(&vars[3]),
                            reinterpret_cast<int*>(&vars[4]), reinterpret_cast<int*>(&vars[2]), reinterpret_cast<int*>(&vars[1]));
    }

    void* data;
    unsigned int size;
    if (!vars[0])
    {
        data = m_pDefaultData;
        size = 12;
    }
    else
    {
        data = vars[0];
        size = (unsigned int)vars[1];
    }

    arIterator->vertices = data;
    arIterator->normals = reinterpret_cast<void*>(size);
    *reinterpret_cast<unsigned char*>(&arIterator->tangents) = 0;
}

extern RecursiveSpinLock NiTAbstractPoolAllocator_ms_kSpinLock;  // the pool allocator's lock (recursion count at 0x011c5f84)

template <class T> struct PoolAllocatorBase
{
    struct LinkedListEntry
    {
        LinkedListEntry* next;
        LinkedListEntry* prev;
        void* data;
    };

    static LinkedListEntry* ms_pFreeList;
};

struct NiDynamicEffect_View2 // src: XBOX_RETAIL_PDB 0x82bfa720 (old: FUN_00a68e30_shell)
{
    char m_auiShapeKeys[0xb8];
    PoolAllocatorBase<unsigned int>::LinkedListEntry* m_pkHead;
    PoolAllocatorBase<unsigned int>::LinkedListEntry* m_pkTail;
    unsigned int m_uiCount;

    void NiDynamicEffect_DetachAllUnaffectedNodes();
};

// @fnv 0x00a68e30
// src: XBOX_PDB 0x00a68e30
// pdb: NiDynamicEffect::DetachAllUnaffectedNodes | NiDynamicEffect.obj | retail, upstream name already matches, high
void NiDynamicEffect_View2::NiDynamicEffect_DetachAllUnaffectedNodes()
{
    while (m_uiCount)
    {
        PoolAllocatorBase<unsigned int>::LinkedListEntry* node = m_pkHead;
        m_pkHead = node->next;
        if (m_pkHead)
            m_pkHead->prev = 0;
        else
            m_pkTail = 0;

        node->data = 0;
        NiTAbstractPoolAllocator_ms_kSpinLock.Lock(0);
        node->prev = 0;
        node->next = PoolAllocatorBase<unsigned int>::ms_pFreeList;
        PoolAllocatorBase<unsigned int>::ms_pFreeList = node;
        NiTAbstractPoolAllocator_ms_kSpinLock.Unlock();

        --m_uiCount;
    }
}

struct A72720Buffer
{
    int unk00;
    unsigned int m_uiSize;
    char* m_pcData;
};

struct A72720Record
{
    int unk00;
    void* m_pvStream;
    int m_iArrayCapacity;
    int m_iFormat;
    int m_iUsage;
    unsigned int m_uiBuffer;
    unsigned int m_uiValueBeforeCount;
};

class NiAdditionalGeometryData_View4 // src: XBOX_RETAIL_PDB 0x82c04918 (old: A72720StreamSet)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    unsigned short m_usVertexCount;
    unsigned short unk0E;
    unsigned int m_uiRecordCount;
    A72720Record* m_pkRecords;
    int unk18;
    int unk1C;
    A72720Buffer** m_ppkBuffers;
    unsigned short unk24;
    unsigned short m_usBufferCount;

    bool NiAdditionalGeometryData_GetDataStream(unsigned int uiStreamIndex, char** pucData, void** uiType, unsigned short* usCount,
                      int* uiTotalSize, int* uiUnitSize, int* uiStride);
};

// @fnv 0x00a72720
// src: COMMUNITY 0x00a72720
// pdb: NiAdditionalGeometryData::GetDataStream | NiAdditionalGeometryData.obj | retail, upstream name already matches, high
// pdb params: uiStreamIndex, pucData, uiType, usCount, uiTotalSize, uiUnitSize, uiStride
// pdb locals: pkBlock, pkDataStream
bool NiAdditionalGeometryData_View4::NiAdditionalGeometryData_GetDataStream(unsigned int uiStreamIndex, char** pucData, void** uiType,
                                   unsigned short* usCount, int* uiTotalSize, int* uiUnitSize, int* uiStride)
{
    if (uiStreamIndex >= m_uiRecordCount)
        return false;
    if (!m_pkRecords)
        return false;

    A72720Record& kRecord = m_pkRecords[uiStreamIndex];
    void* pvStream = kRecord.m_pvStream;
    *uiType = pvStream;
    if (!pvStream)
        return false;

    *usCount = m_usVertexCount;
    *uiTotalSize = kRecord.m_iFormat;
    *uiUnitSize = kRecord.m_iArrayCapacity;
    *uiStride = kRecord.m_iUsage;

    if (kRecord.m_uiBuffer > m_usBufferCount)
        return false;
    A72720Buffer* pkBuffer = m_ppkBuffers[kRecord.m_uiBuffer];
    if (!pkBuffer || pkBuffer->m_uiSize < kRecord.m_uiValueBeforeCount)
        return false;

    *pucData = pkBuffer->m_pcData + kRecord.m_uiValueBeforeCount;
    return true;
}
