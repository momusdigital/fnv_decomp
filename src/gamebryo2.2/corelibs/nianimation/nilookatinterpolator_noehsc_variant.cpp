#include "../../../../include/NiFixedString.h"
#include "../../../../include/NiInterpolator.h"
#include "../../../../include/NiLookAtInterpolator.h"

// This destructor matches under /MT /O2 /GS /Gy, without /EHsc.
extern "C" char* g_kEmptyFixedString;


inline NiFixedString& NiFixedString::operator=(const NiFixedString& kString)
{
    char* h = kString.m_kHandle;
    if (m_kHandle != h)
    {
        NiGlobalStringTable::IncRefCount(h);
        NiGlobalStringTable::DecRefCount(m_kHandle);
        m_kHandle = h;
    }
    return *this;
}

inline void NiInterpolator::DecRefCount()
{
    if (InterlockedDecrement((volatile long*)&m_uiRefCount) == 0)
        DeleteThis();
}

// @fnv 0x00a4be20
// src: XBOX_RETAIL_PDB 0x00a4be20
// pdb: NiLookAtInterpolator::~NiLookAtInterpolator | NiLookAtInterpolator.obj | retail, upstream name already matches, high
NiLookAtInterpolator::~NiLookAtInterpolator()
{
    m_kLookAtName = *(NiFixedString*)&g_kEmptyFixedString;
    NiInterpolator** pItem = m_aspInterpolators + 3;
    for (int i = 2; i >= 0; --i)
    {
        NiInterpolator* pObject = *--pItem;
        if (pObject != 0)
            pObject->DecRefCount();
    }
}
