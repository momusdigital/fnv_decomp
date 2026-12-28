
// src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/gamebryo2.2/corelibs/nimain/niintegersextradata.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "../../../../include/NiExtraData.h"
#include "../../../../include/NiTMallocInterface.h"
#include "../../../../include/NiTPrimitiveArray.h"
#include "../../../../include/NiIntegersExtraData.h"
extern int C613A0_StringsData_vtable;

// Local until include/NiIntegersExtraData.h supplies the integer-array fields and methods:
// RTTI identifies vtable 0x010a0c7c as NiIntegersExtraData; the shared header's LoadBinary (0x00c540a0) belongs to BSFurnitureMarker (vtable 0x010c2a94).

extern char const* const BSWArray_ms_RTTI_base;

// @fnv 0x00a99940
// src: COMMUNITY 0x00a99940
char const* const* __cdecl NiIntegersExtraData_GetRTTI()
{
    return &BSWArray_ms_RTTI_base;
}

extern "C" void __cdecl NiFreeAlias(void* p);
// @fnv 0x00a99950
// src: GUESS 0x00a99950 (confidence: high)
void NiIntegersExtraData::DestroyIntegersExtraData()
{
    void* p = m_piValue;
    *(int*)this = (int)&C613A0_StringsData_vtable;
    NiFreeAlias(p);
    m_piValue = 0;
    NiExtraData::NiExtraData_Destruct_00a7b300();
}

// @fnv 0x00a99980
// src: EXE 0x00a99980
// pdb: NiIntegersExtraData::NiIntegersExtraData | NiIntegersExtraData.obj | debug, call graph, low
// pdb params: uiSize, piValue
NiIntegersExtraData* NiIntegersExtraData::NiIntegersExtraData_00a99980(int a, int b)
{
    NiExtraData::NiExtraData_Class();
    *(int*)this = (int)&C613A0_StringsData_vtable;
    m_piValue = 0;
    AssignPointerArray(a, b);
    return this;
}

// @fnv 0x00a99a10
// src: XBOX_RETAIL_PDB 0x00a99a10
// pdb: NiIntegersExtraData::CreateObject | NiIntegersExtraData.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiExtraData* NiIntegersExtraData_CreateObject()
{
    NiIntegersExtraData* data = static_cast<NiIntegersExtraData*>(NiIntegersExtraData::operator new(sizeof(NiIntegersExtraData)));
    if (data)
    {
        data->NiExtraData_Class();
        ((unsigned int*)data)[0] = reinterpret_cast<unsigned int>(&C613A0_StringsData_vtable);
        data->m_piValue = 0;
        data->m_uiSize = 0;
        return data;
    }
    return 0;
}

// @fnv 0x00a99a50
// src: EXE 0x00a99a50
// pdb: NiIntegersExtraData::`scalar deleting destructor' | BSWArray.obj | retail, vtable slot, high
// pdb params: this
NiIntegersExtraData* NiIntegersExtraData::ScalarDeletingDestructor(int flag)
{
    *(int*)this = (int)&C613A0_StringsData_vtable;
    NiFreeAlias(m_piValue);
    m_piValue = 0;
    NiExtraData::NiExtraData_Destruct_00a7b300();
    if (flag & 1)
        operator delete(this, 0x14);
    return this;
}

// @fnv 0x00a998e0
// src: XBOX_RETAIL_PDB 0x00a998e0
bool NiIntegersExtraData::NiObject_IsEqual(NiIntegersExtraData* pObject)
{
    NiIntegersExtraData* pExtra = pObject;
    unsigned int i;
    if (!pExtra)
        return false;
    if (m_uiSize != pExtra->m_uiSize)
        return false;
    if (m_piValue && !pExtra->m_piValue)
        return false;
    if (!m_piValue && pExtra->m_piValue)
        return false;
    if (m_piValue)
    {
        for (i = 0; i < m_uiSize; i++)
        {
            if (m_piValue[i] != pExtra->m_piValue[i])
                return false;
        }
    }
    return true;
}

void* __cdecl _NiMalloc(unsigned int);
// @fnv 0x00a99870
// src: XBOX_DEBUG_PDB 0x00a99870
// pdb: NiIntegersExtraData::CopyMembers | NiIntegersExtraData.obj | debug, call graph, medium
// pdb params: pDest, kCloning
// pdb locals: i
void NiIntegersExtraData::CopyMembers(NiIntegersExtraData* pDest, void* pCloning)
{
    NiExtraData::CopyMembers_00a7b330(pDest, pCloning);
    if (m_piValue && m_uiSize > 0)
    {
        pDest->m_uiSize = m_uiSize;
        pDest->m_piValue = (int*)_NiMalloc(m_uiSize * 4);
        for (unsigned int i = 0; i < m_uiSize; ++i)
            pDest->m_piValue[i] = m_piValue[i];
    }
    else
    {
        pDest->m_piValue = 0;
        pDest->m_uiSize = 0;
    }
}

// Gamebryo NiTArray.inl bodies this unit's original inlines (the shared NiTArray declares them):
template <class T, class TAlloc> inline void NiTArray<T, TAlloc>::SetAt(unsigned int uiIndex, const T& element)
{
    if (uiIndex >= m_usSize)
    {
        m_usSize = (unsigned short)(uiIndex + 1);
        if (element)
            m_usESize++;
    }
    else if (element)
    {
        if (!m_pBase[uiIndex])
            m_usESize++;
    }
    else
    {
        if (m_pBase[uiIndex])
            m_usESize--;
    }
    m_pBase[uiIndex] = element;
}
template <class T, class TAlloc> inline unsigned int NiTArray<T, TAlloc>::Add(const T& element)
{
    unsigned int uiIndex = m_usSize;
    if (uiIndex >= m_usMaxSize)
        SetSize(uiIndex + m_usGrowBy);
    SetAt(uiIndex, element);
    return uiIndex;
}

char* CreateDebugString(const char* pcText);
char* CreateDebugString(const char* pcPrefix, unsigned int uiValue);
char* CreateDebugString(const char* pcPrefix, int iValue);

extern const char* g_pcIntegersExtraDataRTTIName;

// @fnv 0x00a99b20
// src: XBOX_RETAIL_PDB 0x00a99b20
// pdb: NiIntegersExtraData::GetViewerStrings | NiIntegersExtraData.obj | retail, string-set bridge, high
// pdb params: pStrings
// pdb locals: i
void NiIntegersExtraData::GetViewerStrings(NiViewerStringsArray* pStrings)
{
    BaseGetViewerStrings(pStrings);
    pStrings->Add(CreateDebugString(g_pcIntegersExtraDataRTTIName));
    pStrings->Add(CreateDebugString("m_uiSize", m_uiSize));
    for (unsigned int i = 0; i < m_uiSize; i++)
        pStrings->Add(CreateDebugString("m_piValue[i]", m_piValue[i]));
}

// @fnv 0x00a999b0
// src: XBOX_RETAIL_PDB 0x00a999b0
// pdb: NiIntegersExtraData::CreateClone | NiIntegersExtraData.obj | retail, vtable slot, high
// pdb params: kCloning
// pdb locals: pkObject
NiExtraData* NiIntegersExtraData::CreateClone(void* kCloning)
{
    NiIntegersExtraData* pkClone = new NiIntegersExtraData;
    CopyMembers(pkClone, kCloning);
    return pkClone;
}
