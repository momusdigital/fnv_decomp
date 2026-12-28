#include "../../../../include/MemoryManager.h"
#include "../../../../include/NiMultiTargetTransformController.h"
#include "../../../../include/NiBlendTransformInterpolator.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiQuatTransform.h"
#include "../../../../include/NiQuaternion.h"
#include "../../../../include/NiTransformInterpolator.h"
#include "../../../../include/NiMatrix3.h"

// src/gamebryo2.2/corelibs/nianimation/nimultitargettransformcontroller_noehsc_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /Gy (unit src/gamebryo2.2/corelibs/nianimation/nimultitargettransformcontroller.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

extern MemoryManager _g_memoryManager;

void* NiMalloc(unsigned int);

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);

inline void* operator new(unsigned int n)
{
    return _g_memoryManager.Allocate(n);
}

// NiBlendTransformInterpolator's shared header lacks the default constructor
// and array allocation/deallocation declarations used by these two functions.
// Retain their local construction views until that interface is available.
class BlendInterp
{
  public:
    BlendInterp() throw();
    virtual ~BlendInterp();
    static void* operator new[](unsigned int);
    static void operator delete[](void*);
    unsigned int m_uiRefCount;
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
    void IncRefCount()
    {
        InterlockedIncrement((long*)&m_uiRefCount);
    }
};

// @fnv 0x00a2feb0
// src: XBOX_RETAIL_PDB 0x00a2feb0
// pdb: NiMultiTargetTransformController::AllocateStorage | NiMultiTargetTransformController.obj | retail, upstream name already matches, high
// pdb params: usCount
// pdb locals: us
void NiMultiTargetTransformController::AllocateStorage(unsigned short usCount)
{
    m_usNumInterps = usCount;
    if (usCount == 0)
        return;

    m_pkBlendInterpolators = (NiBlendTransformInterpolator*)new BlendInterp[usCount];
    for (unsigned short i = 0; i < usCount; i++)
        ((BlendInterp*)m_pkBlendInterpolators)[i].IncRefCount();

    m_ppTargetObjects = (NiAVObject**)NiMalloc((unsigned int)usCount * 4);
    fnv_zlib_memset(m_ppTargetObjects, 0, (unsigned int)usCount * 4);
}

inline void operator delete(void* p) throw()
{
    _g_memoryManager.Deallocate(p);
}

struct SNAEntry
{
    static void* operator new[](unsigned int size) throw();
};

struct ConstructBlendTransformInterpolator_Class : public SNAEntry
{
    virtual ~ConstructBlendTransformInterpolator_Class() throw();
    void* m_pkUnk04;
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
    ConstructBlendTransformInterpolator_Class() throw();
};

extern void(__stdcall* g_pfnInterlockedIncrement)(void*);

// @fnv 0x00a30160
// src: XBOX_RETAIL_PDB 0x00a30160
// pdb: NiMultiTargetTransformController::ClearInterpolators | NiMultiTargetTransformController.obj | retail, upstream name already matches, high
// pdb locals: us
void NiMultiTargetTransformController::ClearInterpolators()
{
    if (m_usNumInterps == 0)
        return;
    if (m_pkBlendInterpolators == 0)
        return;

    delete[] (ConstructBlendTransformInterpolator_Class*)m_pkBlendInterpolators;

    m_pkBlendInterpolators = (NiBlendTransformInterpolator*)new ConstructBlendTransformInterpolator_Class[m_usNumInterps];

    unsigned short i = 0;
    if (i < m_usNumInterps)
    {
        void(__stdcall * fn)(void*) = g_pfnInterlockedIncrement;
        do
        {
            fn((char*)m_pkBlendInterpolators + 4 + i * 0x30);
            ++i;
        } while (i < m_usNumInterps);
    }

    fnv_zlib_memset(m_ppTargetObjects, 0, m_usNumInterps * 4);
}
