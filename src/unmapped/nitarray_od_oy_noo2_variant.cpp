#define FNV64_NIPOINTER_INLINE_BODIES
#include "../../include/NiPointer.h"
#include "../../include/NiRefObject.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiTObjectArray.h"
#include "../../include/NiTNewInterface.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiD3DShaderFactory.h"
#include "../../include/NiD3DRenderState.h"

// src/unmapped/nitarray_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

struct hkHingeConstraintCinfo_View // src: XBOX_DEBUG_PDB 0x82d8bf48 (old: FUN_009ba5f0_shell)
{
    void SetChildObject(int);
};
struct bhkConstraint_View22 // src: XBOX_RETAIL_PDB 0x829949e8 (old: FUN_00c89c80_obj)
{
    void CopyFromSource(unsigned int arInfo);
};
extern MemoryManager DAT_011f6238;
struct KeyPair
{
    void* m_pFirst;
    void* m_pSecond;

    static void* operator new(unsigned int auiSize) throw()
    {
        return DAT_011f6238.Allocate(auiSize);
    }

    KeyPair(void* apFirst, void* apSecond) throw() : m_pFirst(apFirst), m_pSecond(apSecond)
    {}
};
struct FUN_00a41520_cls
{
    int unk00;
    int unk04;
    unsigned short m_uCapacity;
    unsigned short m_uCount;
    unsigned short m_u0c;
    unsigned short m_uGrowStep;

    int FindPairIndex(void* apFirst, void* apSecond);
    void FUN_00a90180(unsigned int auiNewSize);
    void FUN_00ba3aa0(unsigned int auiIndex, KeyPair** appEntry);

    bool BSAnimNoteListener_Register(void* apFirst, void* apSecond);
};
void* __cdecl _NiMalloc_2(unsigned int auiSize);
void __cdecl _NiFree_2(void* apMemory);
struct S_Interface
{
    static KeyPair** Allocate(unsigned int auiCount)
    {
        return (KeyPair**)_NiMalloc_2(sizeof(KeyPair*) * auiCount);
    }
};
struct ahkpConstraintInstance // src: XBOX_DEBUG_PDB 0x8337a538 (old: C89CD0Target)
{
    void process(void* arg);
};
struct bhkConstraint_View12 // src: XBOX_RETAIL_PDB 0x82994a80 (old: C89CD0Holder)
{
    int unk00;
    int unk04;
    ahkpConstraintInstance* m_pkTarget;

    void ProcessTarget(void* apEntity);
};
struct Target
{
    void ahkpConstraintInstance_setEntityB(void* apArg);
};
struct bhkConstraint_View23 // src: XBOX_RETAIL_PDB 0x82994ae8 (old: FUN_00c89cf0_cls)
{
    int unk00;
    int unk04;
    Target* m_pFlagTarget;

    void DispatchToTarget(void* apEntity);
};

typedef NiPointer<NiRefObject> NiRefObjectPtr;

// @fnv 0x00869420
// src: COMMUNITY 0x00869420
void __cdecl j_CopyArrays_V_NiTObjectArray_V_NiPointer_VNiAVObject_GarbageCollector_KAXPBV_NiTObjectArray_V_NiPointer_VNiAVObject_PAV1_Z(NiTObjectArray<NiPointer<NiAVObject> >* apSource, NiTObjectArray<NiPointer<NiAVObject> >* apTarget)
{
    for (unsigned int i = 0; i < apSource->GetSize(); i = i + 1)
    {
        NiPointer<NiAVObject> spRef(apSource->GetAt(i));
        if (spRef)
        {
            apTarget->Add(spRef);
        }
    }
}

// @fnv 0x0060bef0
// pdb: NiTArray<NiPointer<BSTempEffect>,NiTNewInterface<NiPointer<BSTempEffect> > >::SetSize | GarbageCollector.obj | retail, call graph, medium
// pdb params: uiMaxSize
// pdb locals: pSaveBase, i
template <>
void NiTArray<NiRefObjectPtr, NiTNewInterface<NiRefObjectPtr> >::SetSize(unsigned int uiMaxSize)
{
    if (uiMaxSize == m_usMaxSize)
        return;

    unsigned short i;
    if (uiMaxSize < m_usSize)
    {
        for (i = (unsigned short)uiMaxSize; i < m_usSize; i++)
        {
            if (m_pBase[i] != NiRefObjectPtr(0))
            {
                m_pBase[i] = NiRefObjectPtr(0);
                m_usESize--;
            }
        }
        m_usSize = (unsigned short)uiMaxSize;
    }

    NiRefObjectPtr* pSaveBase = m_pBase;
    m_usMaxSize = (unsigned short)uiMaxSize;
    if (uiMaxSize > 0)
    {
        m_pBase = NiTNewInterface<NiRefObjectPtr>::Allocate(m_usMaxSize);
        for (i = 0; i < m_usSize; i++)
            m_pBase[i] = pSaveBase[i];
        for (i = m_usSize; i < m_usMaxSize; i++)
            m_pBase[i] = NiRefObjectPtr(0);
    }
    else
    {
        m_pBase = 0;
    }
    NiTNewInterface<NiRefObjectPtr>::Deallocate(pSaveBase);
}

namespace fnv_009a5a70 {
struct ItemList
{
    unsigned int GetCount();
    void QueryItem(void** result);
};
struct SpawnedObject
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c;
    SpawnedObject();
    ~SpawnedObject();
    void Fill(void* item);
    void Attach(ItemList* list);
};
struct CombatThreatMap_View2 // src: XBOX_RETAIL_PDB 0x82717a80 (old: FUN_009a5a70_cls)
{
    void Dispatch(void* item, SpawnedObject* object);
    void CombatThreatMap_LoadGame(ItemList* apLoadGameBuffer);
};
// @fnv 0x009a5a70
// src: COMMUNITY 0x009a5a70
// pdb: CombatThreatMap::LoadGame | CombatThreatMap.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
// pdb locals: isaveGameCount, iloop, pthreat, irefID, bremove
void CombatThreatMap_View2::CombatThreatMap_LoadGame(ItemList* apLoadGameBuffer)
{
    unsigned int count = apLoadGameBuffer->GetCount();
    for (unsigned int index = 0; index < count; ++index)
    {
        bool failed = false;
        SpawnedObject* object = new SpawnedObject;
        void* output;
        apLoadGameBuffer->QueryItem(&output);
        object->Fill(output);
        object->Attach(apLoadGameBuffer);
        if (output == 0)
            failed = true;
        if (!failed)
            Dispatch(output, object);
        else
            delete object;
    }
}
}  // namespace fnv_009a5a70
