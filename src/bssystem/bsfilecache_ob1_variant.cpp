
// src/bssystem/bsfilecache_ob1_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/bssystem/bsfilecache.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

#include "bsfilecache.h"

BSFileCache* BSFileCache_QInstance();

inline bool IsCacheFinished(BSFileCache* m_pAabbCache)
{
    return m_pAabbCache->eFileCacheState == FILE_CACHING_FINISHED;
}

inline bool IsCachePaused(BSFileCache* m_pAabbCache)
{
    return m_pAabbCache->eFileCacheState == FILE_CACHING_PAUSED ||
           m_pAabbCache->eFileCacheState == FILE_CACHING_FORCE_PAUSED;
}

struct AutoPauseFileCaching
{
    unsigned char unk00;
    AutoPauseFileCaching* __thiscall AutoPauseFileCaching_AutoPauseFileCaching(int apMessage);
};

// @fnv 0x00b01220
// src: XBOX_RETAIL_PDB 0x00b01220
// pdb: AutoPauseFileCaching::AutoPauseFileCaching | BSFileCache.obj | retail, upstream name already matches, high
// pdb params: apMessage
AutoPauseFileCaching* __thiscall AutoPauseFileCaching::AutoPauseFileCaching_AutoPauseFileCaching(int apMessage)
{
    BSFileCache* pCache1 = BSFileCache_QInstance();
    if (!IsCacheFinished(pCache1))
    {
        BSFileCache* pCache2 = BSFileCache_QInstance();
        this->unk00 = IsCachePaused(pCache2);

        BSFileCache* pCache3 = BSFileCache_QInstance();
        if (pCache3->eFileCacheState == FILE_CACHING_IN_PROGRESS)
        {
            pCache3->eFileCacheState = FILE_CACHING_PAUSED;
        }
    }

    return this;
}

BSFileCache* BSFileCache_QInstance();
class AutoPauseFileCaching_View
{
  public:
    unsigned char m_00;
    void AutoPauseFileCaching_dtor();
};
// @fnv 0x00b012a0
// src: XBOX_RETAIL_PDB 0x00b012a0
// pdb: AutoPauseFileCaching::~AutoPauseFileCaching | BSFileCache.obj | retail, object-file run extension, high
void AutoPauseFileCaching_View::AutoPauseFileCaching_dtor()
{
    BSFileCache* cache = BSFileCache_QInstance();
    if (!IsCacheFinished(cache) && m_00 == 0)
    {
        BSFileCache* cache2 = BSFileCache_QInstance();
        if (cache2->eFileCacheState == FILE_CACHING_PAUSED)
            cache2->eFileCacheState = FILE_CACHING_IN_PROGRESS;
    }
}
