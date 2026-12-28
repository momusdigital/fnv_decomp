
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct MemoryPool;

extern MemoryPool* ms_pPoolAddressMap[];
extern MemoryPool* g_apMemoryPools[];

// @fnv 0x00aa6840
// src: XBOX_DEBUG_PDB 0x00aa6840
// pdb: MemoryPool::InitPools | MemoryPool.obj | debug, object-file gap fill, medium
// pdb locals: i
void ClearMemoryPoolTables()
{
    unsigned int uiIndex;
    for (uiIndex = 0; uiIndex < 0x100; ++uiIndex)
        g_apMemoryPools[uiIndex] = 0;
    unsigned int uiIndex2;
    for (uiIndex2 = 0; uiIndex2 < 0x100; ++uiIndex2)
        ms_pPoolAddressMap[uiIndex2] = 0;
}
