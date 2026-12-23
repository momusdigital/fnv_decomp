

struct MemoryPool;

extern MemoryPool* ms_pPoolAddressMap[];
extern MemoryPool* MemoryPool_pMemoryPoolsBySize[]; // src: XBOX_RETAIL_PDB 0x830914d0 (old: DAT_011f67b8)

// @fnv 0x00aa6840
// src: XBOX_RETAIL_PDB 0x8286d958
// pdb: MemoryPool::InitPools | MemoryPool.obj | debug, object-file gap fill, medium
// pdb locals: i
void MemoryPool_InitPools()
{
    unsigned int uiIndex;
    for (uiIndex = 0; uiIndex < 0x100; ++uiIndex)
        MemoryPool_pMemoryPoolsBySize[uiIndex] = 0;
    unsigned int uiIndex2;
    for (uiIndex2 = 0; uiIndex2 < 0x100; ++uiIndex2)
        ms_pPoolAddressMap[uiIndex2] = 0;
}
