
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/bsclonepool.cpp

#include "../../include/AutoMemHelper.h"

struct S_004b0aa0_Found;
struct NiPoint3_View61 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: S_004b0aa0_Cur)
{
    bool FUN_008256d0();
    S_004b0aa0_Found** FUN_006815c0();
    NiPoint3_View61* FUN_00726070();
};
struct BSSimpleList_View10 // src: XBOX_DEBUG_PDB 0x82633850 (old: S_004b0aa0_Sub)
{
    bool BSSimpleList_NiRefObjectPtr_IsEmpty();
    void PopHead();
};
struct S_004b0aa0_Found
{
    int key;
    BSSimpleList_View10 sub;
    void* BSClonePools_ClonePool_Destroy(int flag);
};
struct S_004b0aa0_Self : NiPoint3_View61
{
    void RemoveMatchingItem(S_004b0aa0_Found** pp);
    void BSClonePools_KillClones(int key, unsigned count);
};
// @fnv 0x004b0aa0
// src: XBOX_RETAIL_PDB 0x822f17d0
// pdb: BSClonePools::KillClones | BSClonePool.obj | debug, object-file gap fill, medium
// pdb params: apLoadedObject, aiCloneCount
// pdb locals: plist, ppool, boldreporthit, pitem, i
void S_004b0aa0_Self::BSClonePools_KillClones(int key, unsigned count)
{
    if (!key)
        return;
    {
        S_004b0aa0_Found* found = 0;
        NiPoint3_View61* cur = this;
        while (cur && !found && !cur->FUN_008256d0())
        {
            S_004b0aa0_Found* pEntry = *cur->FUN_006815c0();
            if (pEntry && pEntry->key == key)
                found = pEntry;
            cur = cur->FUN_00726070();
        }
        if (found)
        {
            unsigned uiStep;
            for (uiStep = 0; uiStep < count && !found->sub.BSSimpleList_NiRefObjectPtr_IsEmpty(); uiStep++)
                found->sub.PopHead();
            if (found->sub.BSSimpleList_NiRefObjectPtr_IsEmpty())
            {
                RemoveMatchingItem(&found);
                S_004b0aa0_Found* pFoundCopy = found;
                S_004b0aa0_Found* p3 = pFoundCopy;
                (void)(p3 ? p3->BSClonePools_ClonePool_Destroy(1) : 0);
            }
        }
    }
}

struct SpawnedObject
{
    bool FUN_008256d0();
    unsigned int* FUN_006815c0();
    unsigned int FUN_00726070();
    bool BSSimpleList_NiRefObjectPtr_IsEmpty();
    unsigned int Modelloader_GetReferencedThis();
};

class BSClonePools_View3 // src: XBOX_DEBUG_PDB 0x825ddf68 (old: FUN_004b0ba0_cls)
{
  public:
    unsigned int BSClonePools_RequestClone(unsigned int apLoadedObject);
};

// @fnv 0x004b0ba0
// src: COMMUNITY 0x004b0ba0
// pdb: BSClonePools::RequestClone | BSClonePool.obj | debug, upstream name already matches, high
// pdb params: apLoadedObject
// pdb locals: plist, ppool, presult, pitem, pclones, pclone
unsigned int BSClonePools_View3::BSClonePools_RequestClone(unsigned int apLoadedObject)
{
    unsigned int result2;
    unsigned int found8 = 0;
    unsigned int cur = (unsigned int)this;
    while (cur != 0 && found8 == 0 && !((SpawnedObject*)cur)->FUN_008256d0())
    {
        unsigned int tmp = *((SpawnedObject*)cur)->FUN_006815c0();
        if (tmp != 0 && *(unsigned int*)tmp == apLoadedObject)
            found8 = tmp;
        cur = ((SpawnedObject*)cur)->FUN_00726070();
    }

    result2 = 0;
    if (found8 != 0)
    {
        unsigned int p3 = found8 + 4;
        while (result2 == 0 && p3 != 0 && !((SpawnedObject*)p3)->BSSimpleList_NiRefObjectPtr_IsEmpty())
        {
            unsigned int r = ((SpawnedObject*)((SpawnedObject*)p3)->FUN_006815c0())->Modelloader_GetReferencedThis();
            if (r != 0 && ((SpawnedObject*)r)->FUN_00726070() == 1)
                result2 = r;
            p3 = ((SpawnedObject*)p3)->FUN_00726070();
        }
    }
    return result2;
}

struct BSSimpleList_View6 // src: XBOX_DEBUG_PDB 0x826333a8 (old: B0C80List)
{
    BSSimpleList_View6();
    ~BSSimpleList_View6();

    void Init();

    int unk00;
    int unk04;
    int unk08;
};

struct BSClonePools_ClonePool_View // src: XBOX_DEBUG_PDB 0x825de0e0 (old: FUN_004b0c80)
{
    BSClonePools_ClonePool_View();

    int m_iArrayLength;
    BSSimpleList_View6 m_kList;
};

// @fnv 0x004b0c80
// src: XBOX_DEBUG_PDB 0x825de0e0
// pdb: BSClonePools::ClonePool::ClonePool | BSClonePool.obj | debug, object-file gap fill, medium
BSClonePools_ClonePool_View::BSClonePools_ClonePool_View()
{
    m_iArrayLength = 0;
    m_kList.Init();
}

extern const char DAT_0101fca0[];

struct FUN_004ad270
{
    ~FUN_004ad270();
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18;
};

struct BSCloningProcess : public FUN_004ad270 // src: XBOX_RETAIL_PDB 0x8224d808 (old: FUN_004ad050)
{
    BSCloningProcess(float fValue);
};

struct NiPointer_View // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: GlobalObject_00633c90)
{
    NiPointer_View(int iObject);
    ~NiPointer_View();
    int m_pObject;
};

struct BSSimpleList_View37 // src: XBOX_DEBUG_PDB 0x82824388 (old: List4b0910_Ptrs)
{
    void BSSimpleList_NiPointer_bhkAction_AddHead(const NiPointer_View& kItem);
    int m_pInventoryEntryData;
    BSSimpleList_View37* m_pNext;
};

struct NiObject_View21 // src: XBOX_RETAIL_PDB 0x821f5230 (old: Key4b0910)
{
    int NiObject_Clone(BSCloningProcess* pkArg);
};

struct Entry4b0910
{
    NiObject_View21* m_pkKey;
    BSSimpleList_View37 m_kList;
};

struct NiPoint3_View11 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: List4b0910)
{
    bool FUN_008256d0();
    Entry4b0910** FUN_006815c0();
    NiPoint3_View11* FUN_00726070();
    void FUN_005ae3d0(Entry4b0910** ppkEntry);
    Entry4b0910* m_pkItem;
    NiPoint3_View11* m_pkNext;
};

namespace n4b0910 {
struct BSClonePools_ClonePool_View // src: XBOX_DEBUG_PDB 0x825de0e0 (old: FUN_004b0c80)
{
    BSClonePools_ClonePool_View();
    NiObject_View21* m_pkKey;
    BSSimpleList_View37 m_kList;
};
}

struct BSClonePools_View2 : public NiPoint3_View11 // src: XBOX_DEBUG_PDB 0x825ddc08 (old: FUN_004b0910_cls)
{
    void BSClonePools_MakeClones(NiObject_View21* apLoadedObject, unsigned int aiCloneCount);
};

// @fnv 0x004b0910
// src: XBOX_DEBUG_PDB 0x004b0910
// pdb: BSClonePools::MakeClones | BSClonePool.obj | debug, unique string literal, high
// pdb params: apLoadedObject, aiCloneCount
// pdb locals: plist, ppool, tempMemContext, pitem, i, pclone, process
void BSClonePools_View2::BSClonePools_MakeClones(NiObject_View21* apLoadedObject, unsigned int aiCloneCount)
{
    if (!apLoadedObject)
        return;

    AutoMemHelper kMemVal(0x31, true, DAT_0101fca0, 0x38);
    Entry4b0910* pkFound4 = 0;
    NiPoint3_View11* pkIter = this;
    while (pkIter && !pkFound4 && !pkIter->FUN_008256d0())
    {
        Entry4b0910* pkEntry = *pkIter->FUN_006815c0();
        if (pkEntry && pkEntry->m_pkKey == apLoadedObject)
            pkFound4 = pkEntry;
        pkIter = pkIter->FUN_00726070();
    }

    if (!pkFound4)
    {
        pkFound4 = (Entry4b0910*)new n4b0910::BSClonePools_ClonePool_View;
        pkFound4->m_pkKey = apLoadedObject;
        FUN_005ae3d0(&pkFound4);
    }

    for (unsigned int uiIndex = 0; uiIndex < aiCloneCount; uiIndex++)
    {
        BSCloningProcess kArgTmp(1.0f);
        int iObject2 = apLoadedObject->NiObject_Clone(&kArgTmp);
        pkFound4->m_kList.BSSimpleList_NiPointer_bhkAction_AddHead(iObject2);
    }
}
