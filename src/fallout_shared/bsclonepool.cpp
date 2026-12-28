
// src/fallout_shared/bsclonepool.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/bsclonepool.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/AutoMemHelper.h"

struct BSClonePools_Found;
struct BSClonePools_Cur
{
    bool IsEmpty_Class_008256d0();
    BSClonePools_Found** GetItem_Class_006815c0();
    BSClonePools_Cur* BSstrcat_00726070();
};
struct BSSimpleList_NiPointer_BSTempEffect_Sub
{
    bool BSSimpleList_NiRefObjectPtr_IsEmpty();
    void PopHead();
};
struct BSClonePools_Found
{
    int key;
    BSSimpleList_NiPointer_BSTempEffect_Sub sub;
    void* BSClonePools_ClonePool_Destroy(int flag);
};
struct BSClonePools : BSClonePools_Cur
{
    void RemoveMatchingItem(BSClonePools_Found** pp);
    void ProcessKeyedEntry(int key, unsigned count);
};
// @fnv 0x004b0aa0
// src: XBOX_DEBUG_PDB 0x004b0aa0
// pdb: BSClonePools::KillClones | BSClonePool.obj | debug, object-file gap fill, medium
// pdb params: apLoadedObject, aiCloneCount
// pdb locals: plist, ppool, boldreporthit, pitem, i
void BSClonePools::ProcessKeyedEntry(int key, unsigned count)
{
    if (!key)
        return;
    {
        BSClonePools_Found* found = 0;
        BSClonePools_Cur* cur = this;
        while (cur && !found && !cur->IsEmpty_Class_008256d0())
        {
            BSClonePools_Found* pEntry = *cur->GetItem_Class_006815c0();
            if (pEntry && pEntry->key == key)
                found = pEntry;
            cur = cur->BSstrcat_00726070();
        }
        if (found)
        {
            unsigned uiStep;
            for (uiStep = 0; uiStep < count && !found->sub.BSSimpleList_NiRefObjectPtr_IsEmpty(); uiStep++)
                found->sub.PopHead();
            if (found->sub.BSSimpleList_NiRefObjectPtr_IsEmpty())
            {
                RemoveMatchingItem(&found);
                BSClonePools_Found* pFoundCopy = found;
                BSClonePools_Found* p3 = pFoundCopy;
                (void)(p3 ? p3->BSClonePools_ClonePool_Destroy(1) : 0);
            }
        }
    }
}

struct SpawnedObject
{
    bool IsEmpty_Class_008256d0();
    unsigned int* GetItem_Class_006815c0();
    unsigned int BSstrcat_00726070();
    bool BSSimpleList_NiRefObjectPtr_IsEmpty();
    unsigned int Modelloader_GetReferencedThis();
};

class RequestClone_Class
{
  public:
    unsigned int BSClonePools_RequestClone(unsigned int apLoadedObject);
};

// @fnv 0x004b0ba0
// src: XBOX_DEBUG_PDB 0x004b0ba0
// pdb: BSClonePools::RequestClone | BSClonePool.obj | debug, upstream name already matches, high
// pdb params: apLoadedObject
// pdb locals: plist, ppool, presult, pitem, pclones, pclone
unsigned int RequestClone_Class::BSClonePools_RequestClone(unsigned int apLoadedObject)
{
    unsigned int result2;
    unsigned int found8 = 0;
    unsigned int cur = (unsigned int)this;
    while (cur != 0 && found8 == 0 && !((SpawnedObject*)cur)->IsEmpty_Class_008256d0())
    {
        unsigned int tmp = *((SpawnedObject*)cur)->GetItem_Class_006815c0();
        if (tmp != 0 && *(unsigned int*)tmp == apLoadedObject)
            found8 = tmp;
        cur = ((SpawnedObject*)cur)->BSstrcat_00726070();
    }

    result2 = 0;
    if (found8 != 0)
    {
        unsigned int p3 = found8 + 4;
        while (result2 == 0 && p3 != 0 && !((SpawnedObject*)p3)->BSSimpleList_NiRefObjectPtr_IsEmpty())
        {
            unsigned int r = ((SpawnedObject*)((SpawnedObject*)p3)->GetItem_Class_006815c0())->Modelloader_GetReferencedThis();
            if (r != 0 && ((SpawnedObject*)r)->BSstrcat_00726070() == 1)
                result2 = r;
            p3 = ((SpawnedObject*)p3)->BSstrcat_00726070();
        }
    }
    return result2;
}

struct B0C80List
{
    B0C80List();
    ~B0C80List();

    void Init();

    int unk00;
    int unk04;
    int unk08;
};

struct BSClonePools_ClonePool_View
{
    BSClonePools_ClonePool_View();

    int m_iArrayLength;
    B0C80List m_kList;
};

// @fnv 0x004b0c80
// src: XBOX_DEBUG_PDB 0x004b0c80
// pdb: BSClonePools::ClonePool::ClonePool | BSClonePool.obj | debug, object-file gap fill, medium
BSClonePools_ClonePool_View::BSClonePools_ClonePool_View()
{
    m_iArrayLength = 0;
    m_kList.Init();
}

extern const char str_DFallout3PlatformsCommonCodeFallout[];

struct BSCloningProcess_View
{
    ~BSCloningProcess_View();
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18;
};

struct BSCloningProcess : public BSCloningProcess_View
{
    BSCloningProcess(float fValue);
};

struct Init_GlobalObject_00633c90
{
    Init_GlobalObject_00633c90(int iObject);
    ~Init_GlobalObject_00633c90();
    int m_pObject;
};

struct BSSimpleList_NiPointer_bhkEntity_List_Ptrs
{
    void BSSimpleList_NiPointer_bhkAction_AddHead(const Init_GlobalObject_00633c90& kItem);
    int m_pInventoryEntryData;
    BSSimpleList_NiPointer_bhkEntity_List_Ptrs* m_pNext;
};

struct NiObject_Key
{
    int NiObject_Clone(BSCloningProcess* pkArg);
};

struct BSClonePools_Entry
{
    NiObject_Key* m_pkKey;
    BSSimpleList_NiPointer_bhkEntity_List_Ptrs m_kList;
};

struct BSClonePools_List
{
    bool IsEmpty_Class_008256d0();
    BSClonePools_Entry** GetItem_Class_006815c0();
    BSClonePools_List* BSstrcat_00726070();
    void AddHead_005ae3d0(BSClonePools_Entry** ppkEntry);
    BSClonePools_Entry* m_pkItem;
    BSClonePools_List* m_pkNext;
};

namespace BSClonePools_ClonePool {
struct BSClonePools_ClonePool_View
{
    BSClonePools_ClonePool_View();
    NiObject_Key* m_pkKey;
    BSSimpleList_NiPointer_bhkEntity_List_Ptrs m_kList;
};
}

struct BSClonePools_View : public BSClonePools_List
{
    void BSClonePools_MakeClones(NiObject_Key* apLoadedObject, unsigned int aiCloneCount);
};

// @fnv 0x004b0910
// src: XBOX_DEBUG_PDB 0x004b0910
// pdb: BSClonePools::MakeClones | BSClonePool.obj | debug, unique string literal, high
// pdb params: apLoadedObject, aiCloneCount
// pdb locals: plist, ppool, tempMemContext, pitem, i, pclone, process
void BSClonePools_View::BSClonePools_MakeClones(NiObject_Key* apLoadedObject, unsigned int aiCloneCount)
{
    if (!apLoadedObject)
        return;

    AutoMemHelper kMemVal(0x31, true, str_DFallout3PlatformsCommonCodeFallout, 0x38);
    BSClonePools_Entry* pkFound4 = 0;
    BSClonePools_List* pkIter = this;
    while (pkIter && !pkFound4 && !pkIter->IsEmpty_Class_008256d0())
    {
        BSClonePools_Entry* pkEntry = *pkIter->GetItem_Class_006815c0();
        if (pkEntry && pkEntry->m_pkKey == apLoadedObject)
            pkFound4 = pkEntry;
        pkIter = pkIter->BSstrcat_00726070();
    }

    if (!pkFound4)
    {
        pkFound4 = (BSClonePools_Entry*)new BSClonePools_ClonePool::BSClonePools_ClonePool_View;
        pkFound4->m_pkKey = apLoadedObject;
        AddHead_005ae3d0(&pkFound4);
    }

    for (unsigned int uiIndex = 0; uiIndex < aiCloneCount; uiIndex++)
    {
        BSCloningProcess kArgTmp(1.0f);
        int iObject2 = apLoadedObject->NiObject_Clone(&kArgTmp);
        pkFound4->m_kList.BSSimpleList_NiPointer_bhkAction_AddHead(iObject2);
    }
}
