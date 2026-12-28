
// src/gamebryo2.2/corelibs/nianimation/niblendinterpolator_noehsc_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /Gy (unit src/gamebryo2.2/corelibs/nianimation/niblendinterpolator.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

#include "../../../../include/MemoryManager.h"
#include "niblendinterpolator_types_NiBlendInterpolator.h"
#include "niblendinterpolator_types_NiBlendInterpolator__InterpArrayItem.h"
#include "niblendinterpolator_types_NiCloningProcess.h"

extern MemoryManager g_memoryManager;

void* operator new[](size_t size)
{
    return g_memoryManager.Allocate(size);
}

struct CloneInterpItem
{
    NiInterpolator* m_spControllerInterpolator;
    float m_fWeight;
    float m_fNormalizedWeight;
    char m_cPriority;
    char unk0d, unk0e, unk0f;
    float m_fEaseSpinner;
    float m_fLastEvaluationTime;

    CloneInterpItem();
    ~CloneInterpItem();
};

struct BlendCopy : NiBlendInterpolator
{
    void NiCollisionObject_CopyMembers(NiBlendInterpolator* destination, CloningProcess* process);
    void NiBlendInterpolator_CopyMembers(NiBlendInterpolator* pkDest, CloningProcess* kCloning);
};

// @fnv 0x00a37510
// src: XBOX_RETAIL_PDB 0x00a37510
// pdb: NiBlendInterpolator::CopyMembers | NiBlendInterpolator.obj | retail, upstream name already matches, high
// pdb params: pkDest, kCloning
// pdb locals: uc, kDestItem, kItem
void BlendCopy::NiBlendInterpolator_CopyMembers(NiBlendInterpolator* pkDest, CloningProcess* kCloning)
{
    NiCollisionObject_CopyMembers(pkDest, kCloning);
    pkDest->m_uFlags = m_uFlags;
    pkDest->m_ucArraySize = m_ucArraySize;
    pkDest->m_pkInterpArray = (NiBlendInterpolator__InterpArrayItem*)new CloneInterpItem[m_ucArraySize];
    pkDest->m_fWeightThreshold = m_fWeightThreshold;

    if ((m_uFlags & 1) == 0)
    {
        for (unsigned char i = 0; i < m_ucArraySize; ++i)
        {
            CloneInterpItem& sourceItem = ((CloneInterpItem*)m_pkInterpArray)[i];
            CloneInterpItem& destinationItem = ((CloneInterpItem*)pkDest->m_pkInterpArray)[i];
            if (sourceItem.m_spControllerInterpolator)
            {
                NiInterpolator* cloned =
                    static_cast<NiInterpolator*>(sourceItem.m_spControllerInterpolator->MakeClone(*kCloning));
                if (destinationItem.m_spControllerInterpolator != cloned)
                {
                    if (destinationItem.m_spControllerInterpolator)
                        destinationItem.m_spControllerInterpolator->DecRefCount();
                    destinationItem.m_spControllerInterpolator = cloned;
                    if (cloned)
                        cloned->IncRefCount();
                }
            }
            destinationItem.m_fWeight = sourceItem.m_fWeight;
            destinationItem.m_fNormalizedWeight = sourceItem.m_fNormalizedWeight;
            destinationItem.m_cPriority = sourceItem.m_cPriority;
            destinationItem.m_fEaseSpinner = sourceItem.m_fEaseSpinner;
            destinationItem.m_fLastEvaluationTime = sourceItem.m_fLastEvaluationTime;
        }

        pkDest->m_ucInterpCount = m_ucInterpCount;
        pkDest->m_ucSingleIdx = m_ucSingleIdx;
        pkDest->m_fSingleTime = m_fSingleTime;
        pkDest->m_cHighPriority = m_cHighPriority;
        pkDest->m_cNextHighPriority = m_cNextHighPriority;
    }
}

extern unsigned char g_ucBlendArrayGrowBy;

extern MemoryManager _g_memoryManager;

class NiBlendInterpolator_InterpArrayItem : public NiBlendInterpolator__InterpArrayItem
{
  public:
    __declspec(nothrow) NiBlendInterpolator_InterpArrayItem();
    static void* operator new[](unsigned int uiSize)
    {
        return _g_memoryManager.Allocate(uiSize);
    }
    static void operator delete[](void* pvMem)
    {
        _g_memoryManager.Deallocate(pvMem);
    }
};

class NiBlendInterpolatorW : public NiBlendInterpolator
{
  public:
    bool NiBlendInterpolator_ReallocateArrays();
};

// @fnv 0x00a37690
// src: XBOX_RETAIL_PDB 0x00a37690
// pdb: NiBlendInterpolator::ReallocateArrays | NiBlendInterpolator.obj | retail, upstream name already matches, high
// pdb locals: ucNewArraySize, uc, pkNewInterpArray
bool NiBlendInterpolatorW::NiBlendInterpolator_ReallocateArrays()
{
    if (g_ucBlendArrayGrowBy == 0)
        return false;

    unsigned char ucNewArraySize = m_ucArraySize + g_ucBlendArrayGrowBy;
    if (ucNewArraySize < 4)
        ucNewArraySize = 4;

    NiBlendInterpolator_InterpArrayItem* pkNewInterpArray = new NiBlendInterpolator_InterpArrayItem[ucNewArraySize];
    for (unsigned char uc = 0; uc < m_ucArraySize; uc++)
    {
        *(NiBlendInterpolator__InterpArrayItem*)&pkNewInterpArray[uc] = m_pkInterpArray[uc];
    }
    delete[] (NiBlendInterpolator_InterpArrayItem*)m_pkInterpArray;

    m_pkInterpArray = pkNewInterpArray;
    m_ucArraySize = ucNewArraySize;

    return true;
}

namespace fnv_LoadBinary {
struct Stream100;
extern MemoryManager g_memoryManager_011f6238_2;

struct NiBlendInterpolator_InterpArrayItem
{
    void* interpolator;
    float weight, normalizedWeight;
    char priority, unk0d, unk0e, unk0f;
    float easeSpinner, updateTime;
    __declspec(nothrow) NiBlendInterpolator_InterpArrayItem();
    ~NiBlendInterpolator_InterpArrayItem()
    {}
    static void* operator new[](unsigned int n) throw()
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(n);
    }
    void NiBlendInterpolator_InterpArrayItem_LoadBinary(Stream100&);
};

typedef struct NiBlendInterpolator_InterpArrayItem Item100;

struct Binary100
{
    void* vtbl;
    unsigned int pos;
    unsigned int(__cdecl* read)(Binary100*, void*, unsigned int, unsigned int*, unsigned int);
    void Read(void* d, unsigned int n)
    {
        unsigned int component = n;
        pos += read(this, d, n, &component, 1);
    }
};

struct Stream100
{

    unsigned int unk000;

    unsigned int unk004;

    unsigned int unk008;

    unsigned int unk00c;

    unsigned int unk010;

    unsigned int unk014;

    unsigned int unk018;

    unsigned int unk01c;

    unsigned int unk020;

    unsigned int unk024;

    unsigned int unk028;

    unsigned int unk02c;

    unsigned int unk030;

    unsigned int unk034;

    unsigned int unk038;

    unsigned int unk03c;

    unsigned int unk040;

    unsigned int unk044;

    unsigned int unk048;

    unsigned int unk04c;

    unsigned int unk050;

    unsigned int unk054;

    unsigned int unk058;

    unsigned int unk05c;

    unsigned int unk060;

    unsigned int unk064;

    unsigned int unk068;

    unsigned int unk06c;

    unsigned int unk070;

    unsigned int unk074;

    unsigned int unk078;

    unsigned int unk07c;

    unsigned int unk080;

    unsigned int unk084;

    unsigned int unk088;

    unsigned int unk08c;

    unsigned int unk090;

    unsigned int unk094;

    unsigned int unk098;

    unsigned int unk09c;

    unsigned int unk0a0;

    unsigned int unk0a4;

    unsigned int unk0a8;

    unsigned int unk0ac;

    unsigned int unk0b0;

    unsigned int unk0b4;

    unsigned int unk0b8;

    unsigned int unk0bc;

    unsigned int unk0c0;

    unsigned int unk0c4;

    unsigned int unk0c8;

    unsigned int unk0cc;

    unsigned int unk0d0;

    unsigned int unk0d4;

    unsigned int version;

    unsigned int unk0dc;

    unsigned int unk0e0;

    unsigned int unk0e4;

    unsigned int unk0e8;

    unsigned int unk0ec;

    unsigned int unk0f0;

    unsigned int unk0f4;

    unsigned int unk0f8;

    unsigned int unk0fc;

    unsigned int unk100;

    unsigned int unk104;

    unsigned int unk108;

    unsigned int unk10c;

    unsigned int unk110;

    unsigned int unk114;

    unsigned int unk118;

    unsigned int unk11c;

    unsigned int unk120;

    unsigned int unk124;

    unsigned int unk128;

    unsigned int unk12c;

    unsigned int unk130;

    unsigned int unk134;

    unsigned int unk138;

    unsigned int unk13c;

    unsigned int unk140;

    unsigned int unk144;

    unsigned int unk148;

    unsigned int unk14c;

    unsigned int unk150;

    unsigned int unk154;

    unsigned int unk158;

    unsigned int unk15c;

    unsigned int unk160;

    unsigned int unk164;

    unsigned int unk168;

    unsigned int unk16c;

    unsigned int unk170;

    unsigned int unk174;

    unsigned int unk178;

    unsigned int unk17c;

    unsigned int unk180;

    unsigned int unk184;

    unsigned int unk188;

    unsigned int unk18c;

    unsigned int unk190;

    unsigned int unk194;

    unsigned int unk198;

    unsigned int unk19c;

    unsigned int unk1a0;

    unsigned int unk1a4;

    unsigned int unk1a8;

    unsigned int unk1ac;

    unsigned int unk1b0;

    unsigned int unk1b4;

    unsigned int unk1b8;

    unsigned int unk1bc;

    unsigned int unk1c0;

    unsigned int unk1c4;

    unsigned int unk1c8;

    unsigned int unk1cc;

    unsigned int unk1d0;

    unsigned int unk1d4;

    unsigned int unk1d8;

    unsigned int unk1dc;

    unsigned int unk1e0;

    unsigned int unk1e4;

    unsigned int unk1e8;

    unsigned int unk1ec;

    unsigned int unk1f0;

    unsigned int unk1f4;

    unsigned int unk1f8;

    unsigned int unk1fc;

    unsigned int unk200;

    unsigned int unk204;

    unsigned int unk208;

    unsigned int unk20c;

    unsigned int unk210;

    unsigned int unk214;

    unsigned int unk218;

    unsigned int unk21c;

    unsigned int unk220;

    unsigned int unk224;

    unsigned int unk228;

    unsigned int unk22c;

    unsigned int unk230;

    unsigned int unk234;

    unsigned int unk238;

    unsigned int unk23c;

    unsigned int unk240;

    unsigned int unk244;

    unsigned int unk248;

    Binary100* binary;
    void* NiStream_ResolveLinkID();
};

struct Blend100
{
    int unk00, unk04, unk08;
    unsigned char flags, size, count, single;
    signed char high, next;
    short unk12;
    Item100* array;
    void* singleInterpolator;
    float weightThreshold, singleTime, highSum, nextSum, highEase;
    void BSTextureSet_LoadBinary(Stream100&);
    void NiBlendInterpolator_LoadBinary(Stream100&);
};

// @fnv 0x00a37980
// src: XBOX_RETAIL_PDB 0x00a37980
// pdb: NiBlendInterpolator::LoadBinary | NiBlendInterpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: usArraySize, usArrayGrowBy, bOnlyUseHighestWeight, bManagerControlled, uc, usInterpCount, usSingleIndex, iHighPriority, iNextHighPriority
void Blend100::NiBlendInterpolator_LoadBinary(Stream100& kStream)
{

    BSTextureSet_LoadBinary(kStream);

    if (kStream.version >= 0x0a010070)
    {
        kStream.binary->Read(&flags, 1);
        flags &= ~4;
    }

    if (kStream.version < 0x0a01006e)
    {
        unsigned short oldSize, oldCount;
        kStream.binary->Read(&oldSize, 2);
        size = oldSize;
        kStream.binary->Read(&oldCount, 2);
    }

    else
        kStream.binary->Read(&size, 1);

    array = new Item100[size];

    if (kStream.version < 0x0a010070)
    {

        for (unsigned char i = 0; i < size; ++i)
            array[i].NiBlendInterpolator_InterpArrayItem_LoadBinary(kStream);

        bool managerControlled;
        kStream.binary->Read(&managerControlled, 1);
        if (managerControlled)
            flags |= 1;
        else
            flags &= ~1;

        kStream.binary->Read(&weightThreshold, 4);

        bool onlyHighest;
        kStream.binary->Read(&onlyHighest, 1);
        if (onlyHighest)
            flags |= 2;
        else
            flags &= ~2;

        if (kStream.version < 0x0a01006e)
        {
            unsigned short oldCount, oldSingle;
            kStream.binary->Read(&oldCount, 2);
            count = oldCount;
            kStream.binary->Read(&oldSingle, 2);
            single = oldSingle;
        }

        else
        {
            kStream.binary->Read(&count, 1);
            kStream.binary->Read(&single, 1);
        }

        if (kStream.version >= 0x0a01006c)
        {
            singleInterpolator = kStream.NiStream_ResolveLinkID();
            kStream.binary->Read(&singleTime, 4);
        }

        if (kStream.version < 0x0a01006e)
        {
            int oldHigh, oldNext;
            kStream.binary->Read(&oldHigh, 4);
            if (oldHigh == (-2147483647 - 1))
                high = -128;
            else
                high = oldHigh;
            kStream.binary->Read(&oldNext, 4);
            if (oldNext == (-2147483647 - 1))
                next = -128;
            else
                next = oldNext;
        }

        else
        {
            kStream.binary->Read(&high, 1);
            kStream.binary->Read(&next, 1);
        }
    }
    else
    {

        kStream.binary->Read(&weightThreshold, 4);

        if (!(flags & 1))
        {
            kStream.binary->Read(&count, 1);
            kStream.binary->Read(&single, 1);
            kStream.binary->Read(&high, 1);
            kStream.binary->Read(&next, 1);
            kStream.binary->Read(&singleTime, 4);
            kStream.binary->Read(&highSum, 4);
            kStream.binary->Read(&nextSum, 4);
            kStream.binary->Read(&highEase, 4);

            for (unsigned char i = 0; i < size; ++i)
                array[i].NiBlendInterpolator_InterpArrayItem_LoadBinary(kStream);

            singleInterpolator = kStream.NiStream_ResolveLinkID();
        }
    }
}
}  // namespace fnv_LoadBinary
