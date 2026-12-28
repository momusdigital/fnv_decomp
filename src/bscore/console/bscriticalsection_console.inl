
#include "bscriticalsection_console_decls.h"
// @fnv 0x00a0c850
// src: XBOX_DEBUG_PDB 0x00a0c850
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,char const *,XMLStorage *>::GetNext | Menu.obj | debug, call graph, medium
// pdb params: pos, key, val
// pdb locals: bfound, ihashIndex, pkItem, pcompItem, i
void BSCriticalSectionMap::Unlock(BSCriticalSectionEntry** entry, unsigned int* key, unsigned int* value)
{
    unsigned int uiIndex;
    BSCriticalSectionEntry* pEntry = *entry;
    *key = pEntry->key;
    *value = pEntry->value;
    if (pEntry->next) {
        *entry = pEntry->next;
    } else {
        uiIndex = vfn_4(pEntry->key);
        ++uiIndex;
        for (; uiIndex < bucketCount; ++uiIndex) {
            pEntry = buckets[uiIndex];
            if (pEntry) {
                *entry = pEntry;
                return;
            }
        }
        *entry = 0;
    }
}
