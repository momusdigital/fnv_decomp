#include "../../include/BSStringT.h"
// bsshader/tallgrassshaderproperty.cpp: TallGrassShaderProperty, Holder, PointerMap (9 functions)

#include "tallgrassshaderproperty_decls.h"
#include "../../include/MemoryManager.h"
#include "../../include/BSFadeNode.h"
#include "../../include/NiNode.h"
#include "../../include/AutoMemContext.h"
#include "../../include/NiStream.h"
#include "../../include/NiVBSet.h"
#pragma optimize("", off)
// @fnv 0x0057ce60
unsigned long TallGrassShaderProperty::GetCacheIdentifier()
{
    return DAT_011c9f6c;
}
#pragma optimize("", on)
// Iterates the grass map, destroys each grass entry, then clears the map and resets two globals.
// @fnv 0x00b62970
// src: XBOX_RETAIL_PDB 0x00b62970
// pdb: TallGrassShaderProperty::RemoveAllGrass | TallGrassShaderProperty.obj | retail, call graph, high
// pdb locals: ikey, kiter, pcgrass
void TallGrassShaderProperty::RemoveAllGrass()
{
    struct Traversal
    {
        TallGrassCacheData* volatile value;
        void* pos;
        unsigned long key;
    } traversal;
    void* initial = GetCacheDataMap()->GetFirstPos();
    traversal.pos = initial;
    traversal.value = 0;
    if (GetCacheDataMap()->GetCount() > 0 && initial)
    {
        do
        {
            GetCacheDataMap()->GetNext(traversal.pos, traversal.key, const_cast<TallGrassCacheData*&>(traversal.value));
            DestroyGrass(traversal.value);
        } while (traversal.pos);
    }
    reinterpret_cast<GrassMap*>(GetCacheDataMap())->RemoveAll();
    TallGrassShaderProperty_sDebugTextStats = 0;
    DAT_011f9ef8 = 0;
}

// Iterates the cached geometry entries, releasing unowned geometries and their data, then removes all entries from the map.
// @fnv 0x00b62a20
// src: XBOX_RETAIL_PDB 0x8289e8a8
// pdb: TallGrassShaderProperty::ClearStaticMaps | TallGrassShaderProperty.obj | retail, call graph, high
// pdb locals: pcache, kiter, pckey
void TallGrassShaderProperty::ClearStaticMaps()
{
    RemoveAllGrass();
    void* initial = GetGeometryCacheMap()->GetFirstPos();
    void* pos = initial;
    NiPointer<GeometryCacheEntry> value;
    const char* key;
    if (GetGeometryCacheMap()->GetCount() > 0)
    {
        if (initial)
        {
            do
            {
                GetGeometryCacheMap()->GetNext(pos, key, value);
                GeometryCacheEntry* geometry = value;
                if (geometry && !geometry->owned)
                {
                    geometry->geometry = 0;
                    TallGrassFree(geometry->data);
                    geometry->data = 0;
                    geometry->field14 = 0;
                    geometry->field1c = 0;
                    geometry->field18 = 0;
                    geometry->field20 = 0;
                }
            } while (pos);
        }
        reinterpret_cast<GrassMap*>(GetGeometryCacheMap())->RemoveAll();
    }
}


struct Helper
{
    void BSShaderLightingProperty_LoadBinary(NiStream&);
};
void _NiFreeAlias(void*);
struct Holder
{
    char _pad[0x88];
    ::BSStringT<char> mStr;
    void ReadStringFromStream(NiStream&);
};
// Reads a string from the stream, stores it into mStr, then frees the temporary buffer.
// @fnv 0x00b60fc0
void Holder::ReadStringFromStream(NiStream& stream)
{
    ((Helper*)this)->BSShaderLightingProperty_LoadBinary(stream);
    char* pBuffer = 0;
    stream.ReadStreamString(pBuffer);
    mStr.Set(pBuffer, 0);
    _NiFreeAlias(pBuffer);
}

extern unsigned int TallGrassShaderProperty_sDebugTextStats; // src: XBOX_RETAIL_PDB 0x830923e0 (old: DAT_011f9ef4)
extern __declspec(thread) int g_tlsMemContext;

inline AutoMemContext::AutoMemContext(int aiContext)
{
    iOldMemContext = (MEM_CONTEXT)g_tlsMemContext;
    g_tlsMemContext = aiContext;
}

inline AutoMemContext::~AutoMemContext()
{
    g_tlsMemContext = iOldMemContext;
}

struct IntegerDataBlock
{
    int m_iWordAt00;
    unsigned long m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};
typedef TallGrassShaderProperty::GeometryCacheEntry GeometryCacheEntry;
// This assignment is an out-of-line call in TallGrassShaderProperty_GetGrassGroup (0x00b62bd0).
template <> NiPointer<GeometryCacheEntry>& NiPointer<GeometryCacheEntry>::operator=(GeometryCacheEntry*);

struct TallGrassGroup_Node
{
    TallGrassGroup_Node* m_pkNext;
    TallGrassGroup_Node* m_pkPrev;
    struct TallGrassGroup* m_element;
};
struct FUN_00b58570_Class
{
    TallGrassGroup_Node* m_pkHead;
    TallGrassGroup_Node* m_pkTail;
    void* NiTPointerListBase_AddTail(void* element);
    struct TallGrassGroup* GetNext(void*& piter) const
    {
        struct TallGrassGroup* const& element = ((TallGrassGroup_Node*)piter)->m_element;
        piter = ((TallGrassGroup_Node*)piter)->m_pkNext;
        return element;
    }
};

struct TallGrassShaderProperty_CachedGrass_View // src: XBOX_RETAIL_PDB 0x8289db70 (old: FUN_00b617f0)
{
    IntegerDataBlock m_kIntegerDataBlock;
    FUN_00b58570_Class m_kNode;
    int m_28;
    NiPointer<GeometryCacheEntry> m_spCachedGeometry;
    unsigned int m_30;
    unsigned int m_34;
    unsigned int m_38;
    unsigned int m_3c;
    TallGrassShaderProperty_CachedGrass_View();
    static void* operator new(unsigned int s)
    {
        return g_memoryManager.Allocate(s);
    }
    static void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};


struct TallGrassGroup // src: XBOX_RETAIL_PDB 0x829028a8 (old: FUN_00bd8f90)
{
    void* m_pFirstObject;
    void* m_pSecondObject;
    void* m_pData;
    int m_iThirdValue;
    unsigned short m_usFirstValue;
    unsigned short m_usSecondValue;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2c;
    unsigned int m_30;
    unsigned int m_34;
    unsigned int m_38;
    int m_aiIntegerPair[2];
    int m_44;
    ~TallGrassGroup();
    void TallGrassGroup_SetGrassParam(IntegerDataBlock* apGrassParam);
    unsigned short GetRemaining() const
    {
        return m_usFirstValue - m_usSecondValue;
    }
    static void* operator new(unsigned int s)
    {
        return g_memoryManager.Allocate(s);
    }
    static void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};
struct TallGrassGroup_View4 : TallGrassGroup // src: XBOX_RETAIL_PDB 0x82902f30 (old: FUN_00bd8ae0)
{
    TallGrassGroup_View4(GeometryCacheEntry* apCachedGeometry, int aiCellX, int aiCellY, int abLowDetail);
};

// The 0x00b61170 cache is keyed by unsigned-long grass IDs; its lookup at 0x00a53c30 is NiTMapBase::GetAt.
template <> __declspec(noalias) bool NiTMapBase<NiTPointerAllocator<unsigned int>, unsigned long,
    TallGrassShaderProperty::TallGrassCacheData*>::GetAt(unsigned long,
    TallGrassShaderProperty::TallGrassCacheData*&) const;

GeometryCacheEntry* __cdecl TallGrassShaderProperty_GetCachedGeometry(IntegerDataBlock* apGrassParam);
void* __cdecl _memmove(void*, const void*, unsigned int);

// Looks up a cached grass group for the cell, creating and attaching a new one to the node when none has remaining capacity, and returns its remaining count.
// @fnv 0x00b62bd0
// src: XBOX_RETAIL_PDB 0x8289ebd0
// pdb: TallGrassShaderProperty::GetGrassGroup | TallGrassShaderProperty.obj | retail, object-file run extension, low
// pdb params: apGrassParam, aiCellX, aiCellY, apGrassGroup, apGrassNode
// pdb locals: plist, tempMemContext, piter, pgrass, pcachedGeom, pgrassgroup
unsigned short __cdecl TallGrassShaderProperty_GetGrassGroup(IntegerDataBlock* apGrassParam, int aiCellX, int aiCellY,
                                             TallGrassGroup** apGrassGroup, NiNode* apGrassNode)
{
    FUN_00b58570_Class* pCurrentElementNext;
    AutoMemContext tempMemContext(0x1c);
    void* piter;
    TallGrassShaderProperty_CachedGrass_View* pGrassCache;
    GeometryCacheEntry* pcachedGeom;
    TallGrassGroup* pgrassgroup;
    *apGrassGroup = 0;
    pcachedGeom = TallGrassShaderProperty_GetCachedGeometry(apGrassParam);
    if (!pcachedGeom)
        return 0;
    pGrassCache = 0;
    if (!TallGrassShaderProperty::GetCacheDataMap()->GetAt(apGrassParam->m_iWordAt04,
             reinterpret_cast<TallGrassShaderProperty::TallGrassCacheData*&>(pGrassCache)))
    {
        pGrassCache = new TallGrassShaderProperty_CachedGrass_View();
        pGrassCache->m_spCachedGeometry = pcachedGeom;
        _memmove(pGrassCache, apGrassParam, 0x20);
        ((NiVBSet*)TallGrassShaderProperty::GetCacheDataMap())->Create(apGrassParam->m_iWordAt04, pGrassCache);
    }
    pCurrentElementNext = &pGrassCache->m_kNode;
    piter = pCurrentElementNext->m_pkHead;
    while (!*apGrassGroup && piter)
    {
        pgrassgroup = pCurrentElementNext->GetNext(piter);
        if (pgrassgroup->m_usSecondValue != pgrassgroup->m_usFirstValue && aiCellX == pgrassgroup->m_aiIntegerPair[0] &&
            aiCellY == pgrassgroup->m_aiIntegerPair[1])
        {
            *apGrassGroup = pgrassgroup;
            break;
        }
    }
    if (!*apGrassGroup || !(*apGrassGroup)->GetRemaining())
    {
        delete *apGrassGroup;
        *apGrassGroup = new TallGrassGroup_View4(pcachedGeom, aiCellX, aiCellY, 0);
        ++TallGrassShaderProperty_sDebugTextStats;
        (*apGrassGroup)->TallGrassGroup_SetGrassParam(apGrassParam);
        pCurrentElementNext->NiTPointerListBase_AddTail(apGrassGroup);
        apGrassNode->AttachChildInAvailableSlot(static_cast<NiAVObject*>((*apGrassGroup)->m_pSecondObject), true);
    }
    return (*apGrassGroup)->GetRemaining();
}

struct TallGrassShaderPropertyInstance
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    TallGrassShaderPropertyInstance();
    // This property uses the same allocator as BSFadeNode, but has its own layout.
    static void* operator new(unsigned int size)
    {
        return BSFadeNode::operator new(size);
    }
    static void operator delete(void* pointer, unsigned int size)
    {
        BSFadeNode::operator delete(pointer, size);
    }
};
// Allocates and constructs a new tall grass shader property instance.
// @fnv 0x00b60f50
// src: GUESS 0x00b60f50 (confidence: high)
TallGrassShaderPropertyInstance* Tallgrassshaderproperty_CreateTallGrassShaderPropertyInstance()
{
    return new TallGrassShaderPropertyInstance;
}

struct MapEntry
{
    MapEntry* next;
    const char* key;
    NiPointer<NiRefObject> value;
};
struct MapPool
{
    unsigned int count;
    MapEntry* NiGeometry_AddProperty();
};
struct PointerMap
{
    virtual void slot0();
    virtual unsigned int Hash(const char*);
    virtual bool Equal(const char*, const char*);
    virtual void SetValue(MapEntry*, const char*, NiPointer<NiRefObject>);
    unsigned int hashSize;
    MapEntry** buckets;
    MapPool allocator;
    bool preserveKey;
    void CachedGeometryMap_SetAt(const char* key, NiPointer<NiRefObject> value);
};
// @fnv 0x00b61010
// src: COMMUNITY 0x00b61010
// pdb: NiTStringTemplateMap<NiTPointerMap<char const *,NiPointer<TallGrassShaderProperty::CachedGeometry> >,NiPointer<TallGrassShaderProperty::CachedGeometry> >::SetAt | TallGrassShaderProperty.obj | debug, call graph, medium
// pdb params: pcKey, val
// pdb locals: pkItem, uiIndex, uiDepth
void PointerMap::CachedGeometryMap_SetAt(const char* key, NiPointer<NiRefObject> value)
{
    unsigned int hash = Hash(key);
    MapEntry* entry = buckets[hash];
    while (entry)
    {
        if (Equal(key, entry->key))
        {
            if (!preserveKey)
                entry->key = key;
            entry->value = value;
            return;
        }
        entry = entry->next;
    }
    entry = allocator.NiGeometry_AddProperty();
    SetValue(entry, key, value);
    entry->next = buckets[hash];
    buckets[hash] = entry;
    ++allocator.count;
}

struct GrassParamF
{
    int m_iWordAt00;
    unsigned long m_iWordAt04;
    int m_8;
    float m_iThirdValue;
    float m_10;
    int m_14;
    int m_18;
    int m_1c;
};

struct GrassGroupStub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    NiVBSet kVBSet;
    void PushEntry(float* apInstance, void* apKey);
    void TallGrassGroup_UpdateGroupBound();
};

int __cdecl TallGrassShaderProperty_Hash_2DPosition(float* arPos);
void __cdecl FUN_00ecada6(int aiSeed);
int __cdecl FUN_00ecadb8();
NiTMapBase<NiTPointerAllocator<unsigned int>, unsigned long,
    TallGrassShaderProperty::TallGrassCacheData*>* __cdecl TallGrassShaderProperty_GetGrassMap();

inline float FloorF(float f)
{
    float r = (float)(int)f;
    if (f - r >= 0.0)
        return r;
    return r - 1.0;
}

// Adds entries using supplied positions and scales, derives a fourth instance value from parameters and random values, then creates a vertex buffer set.
// @fnv 0x00b62de0
// src: XBOX_RETAIL_PDB 0x8289ee08
// pdb: TallGrassShaderProperty::AddGrass | TallGrassShaderProperty.obj | retail, object-file run extension, low
// pdb params: alTerrainChunkSeed, aiCellX, aiCellY, apGrassNode, apGrassParam, apPositions, afColors, aiNumPositions
// pdb locals: pcachedgrass, tempMemContext, cnt, pgrassgroup, i, ilen, grassinstance, rseed, rndm
void __cdecl TallGrassShaderProperty_AddGrass(void* apKey, int aiCellX, int aiCellY, NiNode* apGrassNode,
                                    GrassParamF* apParam, float (*apPositions)[3], float* apScales,
                                    unsigned short auiCount)
{
    AutoMemContext kContext(0x1c);

    DAT_011f9ef8 += auiCount;

    int iIndex = 0;
    while (auiCount > 0)
    {
        GrassGroupStub* pGroup = 0;
        unsigned short iCount =
            TallGrassShaderProperty_GetGrassGroup((IntegerDataBlock*)apParam, aiCellX, aiCellY, (TallGrassGroup**)&pGroup, apGrassNode);
        if (!pGroup)
            return;
        for (int j = 0; j < iCount; j++)
        {
            if (auiCount <= 0)
                break;
            FUN_00ecada6(TallGrassShaderProperty_Hash_2DPosition(apPositions[iIndex]));
            float afInstance[4];
            afInstance[0] = apPositions[iIndex][0];
            afInstance[1] = apPositions[iIndex][1];
            afInstance[2] = apPositions[iIndex][2];
            float fRand = FUN_00ecadb8() / 65534.0 - 1.0;
            afInstance[3] = (1.0 - apParam->m_10 + apParam->m_10 * 0.5 * fRand) * apScales[iIndex];
            if (afInstance[3] >= 1.0)
                afInstance[3] = 0.99f;
            else if (afInstance[3] < 0.0)
                afInstance[3] = 0.0;
            float fRand2 = FUN_00ecadb8() / 32767.0 * 2.0 - 1.0;
            float fValue = apParam->m_iThirdValue * fRand2 * 100.0;
            afInstance[3] = FloorF(fValue) + afInstance[3];
            pGroup->PushEntry(afInstance, apKey);
            auiCount--;
            iIndex++;
        }
        pGroup->TallGrassGroup_UpdateGroupBound();
    }

    apGrassNode->UpdateWorldBound();

    GrassGroupStub* pGroup = 0;
    TallGrassShaderProperty_GetGrassMap()->GetAt(apParam->m_iWordAt04,
        reinterpret_cast<TallGrassShaderProperty::TallGrassCacheData*&>(pGroup));
    pGroup->kVBSet.Create((unsigned int)apKey, apKey);
}

namespace fnv_00b61170 {
void* __cdecl _NiMalloc_2(unsigned int size);
void __cdecl FUN_00ec61c0(void* p, int fill, unsigned int size);
int __cdecl FUN_00ec658f(void(__cdecl* fn)());

struct ArrayHolderBase
{
    virtual void Unk_00();
    int m_04;
    void* m_08;
    unsigned int m_0C;
    ArrayHolderBase()
    {
        m_04 = 0x25;
        m_0C = 0;
        m_08 = _NiMalloc_2(m_04 * 4);
        FUN_00ec61c0(m_08, 0, m_04 * 4);
    }
};

struct ArrayHolder : ArrayHolderBase
{
    virtual ~ArrayHolder()
    {
        m_0C = 0;
    }
};

// Returns a pointer to a static ArrayHolder instance.
// @fnv 0x00b61170
// src: XBOX_RETAIL_PDB 0x8289d4a0
// pdb: TallGrassShaderProperty::GetGrassMap | TallGrassShaderProperty.obj | retail, call graph, high
ArrayHolder* __cdecl TallGrassShaderProperty_GetGrassMap()
{
    static ArrayHolder obj;
    return &obj;
}
}  // namespace fnv_00b61170
