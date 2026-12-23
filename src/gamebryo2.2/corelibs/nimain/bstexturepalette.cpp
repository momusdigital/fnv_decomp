// gamebryo2.2/corelibs/nimain/bstexturepalette.cpp: TextureFileEntrySetter, TexMap (6 functions)

#include "bstexturepalette_decls.h"

#pragma optimize("", off)

// Builds an archive key from the texture's path and hashes, then looks up the matching BSFileEntry in the textures archive.
// @fnv 0x00c5d560
// pdb: BSTexturePalette::FindEntryForTexture | BSMain.obj | debug, object-file run extension, low
// pdb params: apTex
// pdb locals: pentry, ppathA, dirHash, pname, fileHash
BSFileEntry* __cdecl TextureFileEntrySetter::FindEntryForTexture(const NiTexture* texture)
{
    struct ArchiveKey
    {
        FileNameHash directoryHash;
        const char* texturePath;
        FileNameHash fileHash;
    } archiveKey;
    char path[260];
    {
        struct TextureEntryResolution
        {
            const NiFixedString* name;
            const char* handle;
            BSFileEntry* entry;
        } lookupResult;
        lookupResult.name = &texture->GetPath();
        lookupResult.handle = lookupResult.name->m_kHandle;
        archiveKey.texturePath = lookupResult.handle;
        CleanPath(archiveKey.texturePath, path, sizeof(path));
        FileNameHash::CreateDirectoryAndFileHashes(path, archiveKey.directoryHash, archiveKey.fileHash);
        lookupResult.entry =
            ArchiveManager::FindFileEntry(ARCHIVE_TYPE_INDEX_TEXTURES, archiveKey.directoryHash, archiveKey.fileHash, path);
        return lookupResult.entry;
    }
}

#pragma optimize("", on)

// Locks the spin lock, looks up the texture's priority bucket, stores the priority on the item and registers the file entry if the item has none.
// @fnv 0x00a61c50
// pdb: BSTexturePalette::SetTexture | BSTexturePalette.obj | retail, call graph (shared callers), high
// pdb params: apTex, apEntry
// pdb locals: pitem
void __cdecl TextureFileEntrySetter::SetTexture(NiTexture* apTex, const BSFileEntry* apEntry)
{
    if (BSTexturePalette_pEntryMap)
    {
        g_spinLock.Lock(0);
        unsigned int priority = GetTextureSizeLevel(apTex);
        BSTexMapItem* item = BSTexturePalette_pTexMapA[priority].BSTexMap_SetAt(apTex);
        item->sPriority = (unsigned short)priority;
        if (!item->pFileEntry)
        {
            if (!apEntry)
                apEntry = FindEntryForTexture(apTex);
            if (apEntry)
                BSTexturePalette_pEntryMap->SetAt(apEntry, item);
        }
        if (--g_spinLock.m_uiRecursionCount == 0)
            g_spinLock.m_uiOwningThreadID = 0;
    }
}

struct BSEntryMap_View3 // src: XBOX_RETAIL_PDB 0x82becd80 (old: FUN_00a61670_stub)
{
    void BSEntryMap_Remove(void* apEntry);
};
struct BSTexMap_View3 // src: XBOX_RETAIL_PDB 0x82bed020 (old: FUN_00a61890_stub)
{
    void BSTexMap_Remove(void* apValue);
};
void* __cdecl BSTexturePalette_GetItemFor(const void* apTexture);
extern int DAT_011f4484;
// @fnv 0x00a61f30
// src: COMMUNITY 0x00a61f30
// pdb: BSTexturePalette::RemoveTexture | BSTexturePalette.obj | retail, call graph, high
// pdb params: apTexture
// pdb locals: bres, pitem
bool BSTexturePalette_RemoveTexture(const void* apTexture)
{
    bool bres = false;
    if (BSTexturePalette_pEntryMap)
    {
        g_spinLock.Lock(0);
        BSTexMapItem* pitem = (BSTexMapItem*)BSTexturePalette_GetItemFor(apTexture);
        if (pitem)
        {
            if (pitem->pFileEntry)
                ((BSEntryMap_View3*)BSTexturePalette_pEntryMap)->BSEntryMap_Remove(pitem->pFileEntry);
            ((BSTexMap_View3*)((char*)BSTexturePalette_pTexMapA + pitem->sPriority * 0xb28))->BSTexMap_Remove(pitem);
            bres = true;
        }
        if (--DAT_011f4484 == 0)
            g_spinLock.m_uiOwningThreadID = 0;
    }
    return bres;
}

extern MemoryManager g_memoryManager;

unsigned int __cdecl FindTexturePathOffset(const char*, bool);
unsigned int __cdecl BSTexturePalette_GetContainerNumber(const char*);
bool __cdecl BSTexturePalette_ArePathsEqual(const char*, const char*);

inline void* BSTexMapItem::operator new(size_t size)
{
    return g_memoryManager.Allocate(size);
}

struct BSTexMap_View2 : public TextureFileEntrySetter // src: XBOX_RETAIL_PDB 0x82becef8 (old: FUN_00a617c0_shell)
{
    BSTexMapItem* BSTexMap_SetAt(NiTexture* apTex);
};

// Looks up a texture by its path in a hash bucket, returning the matching item or inserting a new one and incrementing the count.
// @fnv 0x00a617c0
// src: XBOX_RETAIL_PDB 0x82becef8
// pdb: BSTexMap::SetAt | BSTexturePalette.obj | retail, object-file run extension, low
// pdb params: apValue
// pdb locals: ioffset, pitem, iindex, pname
BSTexMapItem* BSTexMap_View2::BSTexMap_SetAt(NiTexture* apTex)
{
    const char* path = apTex->GetPath().m_kHandle;
    unsigned int offset = FindTexturePathOffset(path, true);
    path += offset;
    unsigned int hash = BSTexturePalette_GetContainerNumber(path);

    for (BSTexMapItem* item = reinterpret_cast<BSTexMapItem**>(this)[hash]; item; item = item->pNext)
    {
        const char* otherPath = item->spTexture->GetPath().m_kHandle +
                                item->sNameBaseOffset;
        if (BSTexturePalette_ArePathsEqual(path, otherPath))
            return item;
    }

    BSTexMapItem* pitem = new BSTexMapItem(apTex, reinterpret_cast<BSTexMapItem**>(this)[hash]);
    pitem->sNameBaseOffset = (short)offset;
    reinterpret_cast<BSTexMapItem**>(this)[hash] = reinterpret_cast<BSTexMapItem*>(pitem);
    (*reinterpret_cast<int*>((char*)this + 0xb24))++;
    return reinterpret_cast<BSTexMapItem*>(pitem);
}

struct BSTexMap_View6 : TextureCacheMap // src: XBOX_RETAIL_PDB 0x82bed0d0 (old: S_00a61b90_Map)
{
    bool BSTexMap_GetAt(unsigned int aiIndex, const char* apName, NiTexture** arValue);
};

// Locks the spin lock, hashes the path suffix, releases any existing texture in ppTex, and probes up to 7 map slots for a matching texture.
// @fnv 0x00a61b90
// pdb: BSTexturePalette::GetTexture | BSTexturePalette.obj | retail, call graph, medium
// pdb params: apEntry, arTexture
bool __cdecl FindTextureByPath(const char* path, NiTexture** ppTex)
{
    bool found = false;
    if (BSTexturePalette_pEntryMap != 0)
    {
        g_spinLock.Lock(0);
        unsigned int offset = FindTexturePathOffset(path, true);
        const char* name = path + offset;
        unsigned int hash = BSTexturePalette_GetContainerNumber(path + offset);
        NiTexture* pOldTexture = *ppTex;
        if (pOldTexture)
        {
            if (InterlockedDecrement((volatile long*)&pOldTexture->m_uiRefCount) == 0)
                pOldTexture->DeleteThis();
            *ppTex = 0;
        }
        int iSlot = 7;
        do
        {
            if (iSlot-- == 0)
                break;
            found = static_cast<BSTexMap_View6*>(BSTexturePalette_pTexMapA + iSlot)->BSTexMap_GetAt(hash, name, ppTex);
        } while (!found);
        if (--g_spinLock.m_uiRecursionCount == 0)
            g_spinLock.m_uiOwningThreadID = 0;
    }
    return found;
}

struct TexMapIter
{
    BSTexMapItem* pItem;
    unsigned int uiBucket;
    unsigned int uiMap;
};
struct TexPtr
{
    NiTexture* m_pObject;
};
struct TexEntryMap
{
    void BSEntryMap_Remove(BSFileEntry* apEntry);
};
struct TexMap
{
    BSTexMapItem* pElement[713];
    unsigned int iCount;
    bool BSTexMap_GetNext(TexMapIter& arIterator, TexPtr& arValue);
    bool First(TexMapIter& it)
    {
        it.uiBucket = 0;
        it.pItem = 0;
        if (iCount)
        {
            for (unsigned int i = 0; i < 713; ++i)
            {
                if (pElement[i])
                {
                    it.uiBucket = i;
                    it.pItem = pElement[i];
                    it.uiMap = it.pItem->sPriority;
                    break;
                }
            }
        }
        return it.pItem != 0;
    }
    void BSTexMap_Remove(BSTexMapItem* apValue);
};
extern unsigned char BSTexturePalette_bPartiallyPurgedS; // src: XBOX_RETAIL_PDB 0x83105bc5 (confidence: medium) (old: DAT_011f4461)
extern int DAT_011a95fc;
bool __cdecl BSTexturePalette_GetFirstPos(TexMapIter& arIterator);
// src: XBOX_RETAIL_PDB 0x00a619b0
bool TexMap::BSTexMap_GetNext(TexMapIter& arIterator, TexPtr& arValue)
{
    if (arIterator.pItem)
    {
        NiTexture* p = arIterator.pItem->spTexture;
        if (arValue.m_pObject != p)
        {
            if (arValue.m_pObject && !InterlockedDecrement((volatile long*)&arValue.m_pObject->m_uiRefCount))
                arValue.m_pObject->DeleteThis();
            arValue.m_pObject = p;
            if (arValue.m_pObject)
                InterlockedIncrement((volatile long*)&arValue.m_pObject->m_uiRefCount);
        }
        arIterator.pItem = arIterator.pItem->pNext;
        if (!arIterator.pItem)
        {
            while (++arIterator.uiBucket < 713)
            {
                if (pElement[arIterator.uiBucket])
                {
                    arIterator.pItem = pElement[arIterator.uiBucket];
                    break;
                }
            }
        }
    }
    return arIterator.pItem != 0;
}

inline bool Next(TexMapIter& it, TexPtr& tex, bool cross = true)
{
    bool more = ((TexMap*)BSTexturePalette_pTexMapA)[it.uiMap].BSTexMap_GetNext(it, tex);
    if (!more && cross)
    {
        while (it.uiMap-- != 0)
        {
            more = ((TexMap*)BSTexturePalette_pTexMapA)[it.uiMap].First(it);
            if (more)
                break;
        }
    }
    return more;
}
// src: COMMUNITY 0x00a616e0
bool __cdecl BSTexturePalette_GetFirstPos(TexMapIter& arIterator)
{
    unsigned int idx = 7;
    bool found;
    do
    {
        --idx;
        TexMap& m = ((TexMap*)BSTexturePalette_pTexMapA)[idx];
        arIterator.uiBucket = 0;
        arIterator.pItem = 0;
        if (m.iCount)
        {
            for (unsigned int b = 0; b < 713; ++b)
            {
                if (m.pElement[b])
                {
                    arIterator.uiBucket = b;
                    arIterator.pItem = m.pElement[b];
                    arIterator.uiMap = arIterator.pItem->sPriority;
                    break;
                }
            }
        }
        found = arIterator.pItem != 0;
    } while (!found && idx);
    return found;
}

// Iterates texture cache entries, removes entries whose object ref count is 2 up to a limit, then decrements the last object's ref count.
// @fnv 0x00a61cd0
// src: XBOX_PDB 0x00a61cd0
// pdb: BSTexturePalette::PurgeUnusedTextures | BSTexturePalette.obj | retail, upstream name already matches, high
// pdb locals: icurrentCount, iterator, bnext, sptex, pcurItem, icurPri
void __cdecl BSTexturePalette_PurgeUnusedTextures()
{
    if (BSTexturePalette_pEntryMap)
    {
        g_spinLock.Lock(0);
        int removed = 0;
        BSTexturePalette_bPartiallyPurgedS = 0;
        TexMapIter it;
        if (BSTexturePalette_GetFirstPos(it))
        {
            TexPtr tex = {0};
            bool more;
            NiTexture* last;
            do
            {
                unsigned int oldmap = it.uiMap;
                BSTexMapItem* olditem = it.pItem;
                more = Next(it, tex);
                last = tex.m_pObject;
                if (last && last->m_uiRefCount == 2)
                {
                    if (olditem->pFileEntry)
                        ((TexEntryMap*)BSTexturePalette_pEntryMap)->BSEntryMap_Remove(olditem->pFileEntry);
                    ((TexMap*)BSTexturePalette_pTexMapA)[oldmap].BSTexMap_Remove(olditem);
                    ++removed;
                }
            } while (more && removed < DAT_011a95fc);
            if (last && InterlockedDecrement((volatile long*)&last->m_uiRefCount) == 0)
                last->DeleteThis();
        }
        g_spinLock.Unlock();
    }
}
