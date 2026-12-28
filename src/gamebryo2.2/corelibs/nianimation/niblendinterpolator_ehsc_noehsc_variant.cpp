
// src/gamebryo2.2/corelibs/nianimation/niblendinterpolator_ehsc_noehsc_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /EHs-c- /Gy (unit src/gamebryo2.2/corelibs/nianimation/niblendinterpolator.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

#include "niblendinterpolator_types_NiBlendInterpolator.h"
#include "niblendinterpolator_types_NiBlendInterpolator__InterpArrayItem.h"
#include "niblendinterpolator_types_NiCloningProcess.h"

struct NiInterpolator_View
{
    int* unk00;
    unsigned char unk04;
    unsigned char unk05;
    unsigned char unk06;
    unsigned char unk07;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0a;
    unsigned char unk0b;
    unsigned char m_uiObjectFlags;
    unsigned char m_ucArraySize;
    unsigned char m_ucInterpCount;
    unsigned char m_ucSingleIdx;
    unsigned char m_cHighPriority;
    unsigned char m_cNextHighPriority;
    unsigned char unk12;
    unsigned char unk13;
    void* m_pInterpArray;
    void* m_pSingleInterpolator;
    float m_fWeightThreshold;
    float m_fSingleInterpolatorTime;
    float m_fHighSumOfWeights;
    float m_fNextHighSumOfWeights;
    float m_fTrailingValue;

    void NiInterpolator_Construct();
    NiInterpolator_View* NiBlendInterpolator_Construct(bool bFlags, float fWeightThreshold, unsigned char volatile ucArraySize);
};

struct MemoryManager_Allocator
{
    void* Game_DoHeapAlloc(unsigned int nSize);
};

extern float INVALID_TIME_0109696c;
extern int NiBlendInterpolator_vtable;
extern MemoryManager_Allocator g_memoryManager_011f6238_2;

struct BlendItem
{
    void* m_spControllerInterpolator;
    float m_fWeight;
    float m_fNormalizedWeight;
    char m_cPriority;
    float m_fEaseSpinner;
    float m_fLastEvaluationTime;
    BlendItem() throw();
    ~BlendItem() throw();
    static void* operator new[](unsigned int size)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(size);
    }
};

// @fnv 0x00a370b0
// src: XBOX_RETAIL_PDB 0x00a370b0
// pdb: NiBlendInterpolator::NiBlendInterpolator | NiBlendInterpolator.obj | retail, call graph (shared callers), medium
// pdb params: bManagerControlled, fWeightThreshold, ucArraySize
NiInterpolator_View* __thiscall NiInterpolator_View::NiBlendInterpolator_Construct(bool bFlags, float fWeightThreshold,
                                                            unsigned char volatile ucArraySize)
{
    unsigned int nCount;
    unsigned int nSize;

    NiInterpolator_Construct();
    unsigned char arraySize = ucArraySize;

    m_fWeightThreshold = fWeightThreshold;
    m_fSingleInterpolatorTime = INVALID_TIME_0109696c;
    m_fHighSumOfWeights = INVALID_TIME_0109696c;
    m_cHighPriority = (char)0x80;
    m_fNextHighSumOfWeights = INVALID_TIME_0109696c;
    m_cNextHighPriority = (char)0x80;
    m_fTrailingValue = INVALID_TIME_0109696c;
    unk00 = &NiBlendInterpolator_vtable;
    m_ucArraySize = arraySize;
    m_ucInterpCount = 0;
    m_ucSingleIdx = 0xff;
    m_pInterpArray = 0;
    m_pSingleInterpolator = 0;
    m_uiObjectFlags = bFlags ? 1 : 0;
    if (arraySize > 0)
        m_pInterpArray = new BlendItem[arraySize];
    return this;
}
