
// src/gamebryo2.2/corelibs/nimain/niditherproperty.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/niditherproperty.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiCullingProperty.h"
#include "../../../../include/NiProperty.h"
#include "../../../../include/StrArr.h"

extern void* NiDitherProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f5f48 (old: g_011f5f48)

// @fnv 0x00a9a5e0
// src: COMMUNITY 0x00a9a5e0
void* __cdecl NiDitherProperty_GetRTTI()
{
    return &NiDitherProperty_ms_RTTI;
}

// @fnv 0x00dc9bc0
// src: GUESS 0x00dc9bc0 (confidence: low)
int __cdecl ReturnEight()
{
    return 8;
}

extern void* NiDitherProperty_vtable;

// @fnv 0x00a9a640
// src: XBOX_RETAIL_PDB 0x00a9a640
// pdb: NiDitherProperty::CreateObject | NiDitherProperty.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiDitherProperty_CreateObject()
{
    void* p = BSFadeNode::operator new(0x1c);
    if (p)
    {
        NiProperty* property = static_cast<NiProperty*>(p);
        property->NiProperty::NiProperty();
        *(short*)((char*)p + 0x18) = 0;
        *(void**)((char*)p + 0) = &NiDitherProperty_vtable;
        return p;
    }
    return 0;
}

// Allocates and constructs a copy of this NiCullingProperty, runs CopyMembers on it, copies m_usFlags, and returns the copy.
// @fnv 0x00a9a5f0
// src: XBOX_RETAIL_PDB 0x00a9a5f0
// pdb: NiDitherProperty::CreateClone | NiDitherProperty.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
NiCullingProperty* NiCullingProperty::NiDitherProperty_CreateClone(CloningProcess& kCloning)
{
    NiCullingProperty* copy = (NiCullingProperty*)BSFadeNode::operator new(0x1c);
    if (copy)
    {
        copy->NiProperty::NiProperty();
        *(void**)copy = &NiDitherProperty_vtable;
        copy->m_uFlags = 0;
    }
    else
    {
        copy = 0;
    }
    NiProperty_CopyMembers(copy, kCloning);
    copy->m_uFlags = m_uFlags;
    return copy;
}

char* __cdecl NiViewerStrings_NiGetViewerString_Title(char const*);
char* __cdecl NiGetViewerString(char const*, bool);
// The base property viewer helper is not declared with StrArr in NiProperty.h.
// pdb: class NiDitherProperty, size 0x1c, bases: NiProperty, 1 members
struct NiDitherProperty : NiProperty
{
    unsigned char m_uFlags; // src: XBOX_RETAIL_PDB +0x18 (old: m_bDither)
    void AppendString(StrArr*);
    void AppendDitherSettings(StrArr*);
};
union Temporary
{
    char* text;
    bool flag;
};
// Appends the g_011f5f48 string and a formatted "m_bDither" flag value to the array, growing it as needed.
// @fnv 0x00a9a670
// src: XBOX_RETAIL_PDB 0x00a9a670
// pdb: NiDitherProperty::GetViewerStrings | NiDitherProperty.obj | retail, string-set bridge, high
// pdb params: pkStrings
void NiDitherProperty::AppendDitherSettings(StrArr* pkStrings)
{
    AppendString(pkStrings);
    Temporary value;
    value.text = NiViewerStrings_NiGetViewerString_Title((char const*)NiDitherProperty_ms_RTTI);
    unsigned int index = pkStrings->m_usSize;
    if (index >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(index + pkStrings->m_usGrowBy);
    pkStrings->SetAt(index, value.text);
    value.flag = (m_uFlags & 1) != 0;
    value.text = NiGetViewerString("m_bDither", value.flag);
    index = pkStrings->m_usSize;
    if (index >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(index + pkStrings->m_usGrowBy);
    pkStrings->SetAt(index, value.text);
}
