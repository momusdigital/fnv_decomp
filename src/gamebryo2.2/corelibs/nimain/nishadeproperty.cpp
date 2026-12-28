
// src/gamebryo2.2/corelibs/nimain/nishadeproperty.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nishadeproperty.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiCullingProperty.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiProperty.h"
#include "../../../../include/NiShadeProperty.h"

extern int NiShadeProperty_vtable;

// @fnv 0x00a814e0
// src: XBOX_RETAIL_PDB 0x00a814e0
// pdb: NiShadeProperty::CreateObject | NiShadeProperty.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiObject* NiShadeProperty::CreateObject()
{
    NiShadeProperty* node = static_cast<NiShadeProperty*>(NiProperty::operator new(0x20));
    if (node)
    {
        node->NiProperty::NiProperty();
        node->m_uFlags = 1;
        *(void**)node = &NiShadeProperty_vtable;
        node->iShaderPropertyType = -1;
        return node;
    }
    return 0;
}

inline void* __cdecl operator new(unsigned int, void* p)
{
    return p;
}
// @fnv 0x00a81480
// src: XBOX_RETAIL_PDB 0x00a81480
// pdb: NiShadeProperty::CreateClone | NiShadeProperty.obj | retail, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
NiObject* NiShadeProperty::CreateClone(CloningProcess& kCloning)
{
    NiShadeProperty* pkObject = (NiShadeProperty*)NiProperty::operator new(32);
    if (pkObject)
    {
        ::new (pkObject) NiProperty();
        *(void**)pkObject = (void*)&NiShadeProperty_vtable;
        pkObject->iShaderPropertyType = -1;
        pkObject->m_uFlags = 1;
    }
    else
    {
        pkObject = 0;
    }
    ((NiCullingProperty*)this)->NiProperty_CopyMembers((NiCullingProperty*)pkObject, kCloning);
    pkObject->m_uFlags = m_uFlags;
    return (NiObject*)pkObject;
}

// The shared NiProperty declaration does not yet expose these base routines.
struct PropertyRoutines
{
    void SaveBinary(NiStream& stream);
    bool IsEqual(NiObject* pObject);
    void GetViewerStrings(void* strings);
};

// @fnv 0x00a815c0
// src: XBOX_DEBUG_PDB 0x00a815c0
// pdb: NiShadeProperty::SaveBinary | NiShadeProperty.obj | debug, upstream name already matches, high
// pdb params: kStream
void NiShadeProperty::SaveBinary(NiStream& kStream)
{
    reinterpret_cast<PropertyRoutines*>(this)->SaveBinary(kStream);
    NiBinaryStream* __restrict pkOstr = *(NiBinaryStream**)((char*)&kStream + 0x250);
    unsigned int size = 2;
    *(unsigned int*)((char*)pkOstr + 4) +=
        (*(NiBinaryStream::WriteFunction*)((char*)pkOstr + 0xc))(pkOstr, &m_uFlags, 2, &size, 1);
}

inline unsigned int NiBinaryStream::Read(void* pvBuffer, unsigned int uiSize)
{
    unsigned int uiBytes = uiSize;
    unsigned int uiRet = (*(ReadFunction*)((char*)this + 8))(this, pvBuffer, uiSize, &uiBytes, 1);
    *(unsigned int*)((char*)this + 4) += uiRet;
    return uiRet;
}

// @fnv 0x00a95190
// src: XBOX_RETAIL_PDB 0x00a95190
// pdb: NiDitherProperty::LoadBinary | NiDitherProperty.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiShadeProperty::NiDitherProperty_LoadBinary(NiStream& kStream)
{
    NiProperty::LoadBinary(kStream);
    if (*(unsigned int*)((char*)&kStream + 0xd8) < 0x0A000102)
    {
        m_uFlags = *(unsigned short*)((char*)&kStream + 0x288) & 1;
    }
    else
    {
        (*(NiBinaryStream**)((char*)&kStream + 0x24c))->Read(&m_uFlags, 2);
    }
}

// @fnv 0x00a9a5b0
// src: XBOX_RETAIL_PDB 0x00a9a5b0
// pdb: NiCullingProperty::IsEqual | NiCullingProperty.obj | retail, upstream name already matches, high
// pdb params: pkObject
// pdb locals: pkCulling
bool NiShadeProperty::NiCullingProperty_IsEqual(NiObject* pkObject)
{
    if (!reinterpret_cast<PropertyRoutines*>(this)->IsEqual(pkObject))
        return false;
    NiShadeProperty* pkShade = (NiShadeProperty*)pkObject;
    unsigned char n = (unsigned char)pkShade->m_uFlags;
    n = ~n;
    n ^= (unsigned char)m_uFlags;
    n &= 1;
    return n;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
void* __cdecl Object_DispatchCommandFour(unsigned int);

inline void ReleaseProperty(NiShadeProperty* property)
{
    if (InterlockedDecrement((volatile long*)&property->m_uiRefCount) == 0)
        property->DeleteThis();
}

struct PropertyHolder
{
    NiShadeProperty* property;
    void set(NiShadeProperty* value)
    {
        if (property != value)
        {
            if (property != 0)
                ReleaseProperty(property);
            property = value;
            if (value != 0)
                InterlockedIncrement((volatile long*)&value->m_uiRefCount);
        }
    }
};
extern PropertyHolder g_spDefaultShadeProperty;

// Creates the default shade property and retains it in g_spDefaultShadeProperty.
// @fnv 0x00a81520
// src: XBOX_RETAIL_PDB 0x00a81520
// pdb: NiShadeProperty::_SDMInit | NiShadeProperty.obj | retail, upstream name already matches, high
void __cdecl NiShadeProperty__SDMInit()
{
    void* allocation = Object_DispatchCommandFour(32);
    NiShadeProperty* replacement;
    if (allocation != 0)
    {
        replacement = static_cast<NiShadeProperty*>(allocation);
        replacement->NiProperty::NiProperty();
        *(void**)replacement = &NiShadeProperty_vtable;
        replacement->iShaderPropertyType = -1;
        replacement->m_uFlags = 1;
    }
    else
    {
        replacement = 0;
    }
    g_spDefaultShadeProperty.set(replacement);
}

namespace fnv_SDMShutdown {
extern NiShadeProperty* g_spDefaultShadeProperty;

// If the global object pointer is set, decrements its reference count and clears the pointer.
// @fnv 0x00a81590
// src: XBOX_RETAIL_PDB 0x00a81590
// pdb: NiShadeProperty::_SDMShutdown | NiShadeProperty.obj | retail, upstream name already matches, high
void NiShadeProperty__SDMShutdown()
{
    if (g_spDefaultShadeProperty)
    {
        ReleaseProperty(g_spDefaultShadeProperty);
        g_spDefaultShadeProperty = 0;
    }
}
}  // namespace fnv_SDMShutdown

extern void* g_kShadePropertyRTTI;
void* __cdecl NiViewerStrings_NiGetViewerString_Title(void* p);
void* __cdecl NiGetViewerString(const char* pcPrefix, bool bValue);
struct NiArr
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short m_0c;
    unsigned short m_0e;
    void NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int n);
    void SetAt_0096ae90(unsigned int idx, void** out);
    void Add(void* x)
    {
        unsigned int i = m_0a;
        if (i >= m_08)
            NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(i + m_0e);
        SetAt_0096ae90(i, &x);
    }
};
// @fnv 0x00a81600
// src: XBOX_RETAIL_PDB 0x00a81600
// pdb: NiShadeProperty::GetViewerStrings | NiShadeProperty.obj | retail, string-set bridge, high
// pdb params: pkStrings
void NiShadeProperty::GetViewerStrings(NiViewerStringsArray* pkStrings)
{
    NiArr* a = reinterpret_cast<NiArr*>(pkStrings);
    reinterpret_cast<PropertyRoutines*>(this)->GetViewerStrings(a);
    a->Add(NiViewerStrings_NiGetViewerString_Title(g_kShadePropertyRTTI));
    bool b = (m_uFlags & 1) != 0;
    a->Add(NiGetViewerString("m_bSmooth", b));
}
