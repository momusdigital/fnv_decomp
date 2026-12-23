
// src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../../include/NiExtraData.h"
#include "../../../../include/NiTMallocInterface.h"
#include "../../../../include/NiTPrimitiveArray.h"
#include "../../../../include/NiIntegersExtraData.h"
extern int NiIntegersExtraData_vftable; // src: EXE 0x010a0c7c (old: DAT_010a0c7c)

// Local until include/NiIntegersExtraData.h supplies the integer-array fields and methods:
// RTTI identifies vtable 0x010a0c7c as NiIntegersExtraData; the shared header's LoadBinary (0x00c540a0) belongs to BSFurnitureMarker (vtable 0x010c2a94).

extern char const* const BSWArray_ms_RTTI_arg1;

// @fnv 0x00a99940
// src: COMMUNITY 0x00a99940
char const* const* __cdecl NiIntegersExtraData_GetRTTI()
{
    return &BSWArray_ms_RTTI_arg1;
}

extern "C" void __cdecl NiFreeAlias(void* p);
// @fnv 0x00a99950
// src: XBOX_DEBUG_PDB 0x830e6838
void NiIntegersExtraData::NiIntegersExtraData_Destructor()
{
    void* p = m_piValue;
    *(int*)this = (int)&NiIntegersExtraData_vftable;
    NiFreeAlias(p);
    m_piValue = 0;
    NiExtraData::NiExtraData_Destructor();
}

// @fnv 0x00a99980
// src: XBOX_DEBUG_PDB 0x8398eea0 (was EXE)
// pdb: NiIntegersExtraData::NiIntegersExtraData | NiIntegersExtraData.obj | debug, call graph, low
// pdb params: uiSize, piValue
NiIntegersExtraData* NiIntegersExtraData::NiIntegersExtraData_Constructor(int a, int b)
{
    NiExtraData::NiExtraData_Constructor();
    *(int*)this = (int)&NiIntegersExtraData_vftable;
    m_piValue = 0;
    AssignPointerArray(a, b);
    return this;
}

// @fnv 0x00a99a10
// src: EXE 0x00a99a10
// pdb: NiIntegersExtraData::CreateObject | NiIntegersExtraData.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiExtraData* NiIntegersExtraData_CreateObject()
{
    NiIntegersExtraData* data = static_cast<NiIntegersExtraData*>(NiIntegersExtraData::operator new(sizeof(NiIntegersExtraData)));
    if (data)
    {
        data->NiExtraData_Constructor();
        ((unsigned int*)data)[0] = reinterpret_cast<unsigned int>(&NiIntegersExtraData_vftable);
        data->m_piValue = 0;
        data->m_uiSize = 0;
        return data;
    }
    return 0;
}

// @fnv 0x00a99a50
// src: XBOX_RETAIL_PDB 0x828673d0
// pdb: NiIntegersExtraData::`scalar deleting destructor' | BSWArray.obj | retail, vtable slot, high
// pdb params: this
NiIntegersExtraData* NiIntegersExtraData::ScalarDeletingDestructor(int flag)
{
    *(int*)this = (int)&NiIntegersExtraData_vftable;
    NiFreeAlias(m_piValue);
    m_piValue = 0;
    NiExtraData::NiExtraData_Destructor();
    if (flag & 1)
        operator delete(this, 0x14);
    return this;
}

// @fnv 0x00a998e0
// src: XBOX_PDB 0x00a998e0
bool NiIntegersExtraData::IsEqual_00a998e0(NiIntegersExtraData* pObject)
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
// src: XBOX_RETAIL_PDB 0x82c2c830 (was XBOX_PDB)
// pdb: NiIntegersExtraData::CopyMembers | NiIntegersExtraData.obj | debug, call graph, medium
// pdb params: pDest, kCloning
// pdb locals: i
void NiIntegersExtraData::NiIntegersExtraData_CopyMembers(NiIntegersExtraData* pDest, void* pCloning)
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

extern const char* NiIntegersExtraData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83107420 (old: g_011f5f24)

// @fnv 0x00a99b20
// pdb: NiIntegersExtraData::GetViewerStrings | NiIntegersExtraData.obj | retail, string-set bridge, high
// pdb params: pStrings
// pdb locals: i
void NiIntegersExtraData::GetViewerStrings(NiViewerStringsArray* pStrings)
{
    BaseGetViewerStrings(pStrings);
    pStrings->Add(CreateDebugString(NiIntegersExtraData_ms_RTTI));
    pStrings->Add(CreateDebugString("m_uiSize", m_uiSize));
    for (unsigned int i = 0; i < m_uiSize; i++)
        pStrings->Add(CreateDebugString("m_piValue[i]", m_piValue[i]));
}

// @fnv 0x00a999b0
// src: XBOX_RETAIL_PDB 0x82c2c970 (was XBOX_PDB)
// pdb: NiIntegersExtraData::CreateClone | NiIntegersExtraData.obj | retail, vtable slot, high
// pdb params: kCloning
// pdb locals: pkObject
NiExtraData* NiIntegersExtraData::CreateClone(void* kCloning)
{
    NiIntegersExtraData* pkClone = new NiIntegersExtraData;
    NiIntegersExtraData_CopyMembers(pkClone, kCloning);
    return pkClone;
}
