// gamebryo2.2/corelibs/nimain/niintegerextradata.cpp: NiIntegerExtraData (7 functions)

#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiExtraData.h"
#include "../../../../include/NiIntegerExtraData.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/BSFadeNode.h"
#include "../../../../include/StrArr.h"

__forceinline void NiBinaryStream::Read(void* data)
{
    unsigned int size = 4;
    m_uiAbsoluteCurrentPos += m_pfnRead(this, data, 4, &size, 1);
}

// Calls NiExtraData::LoadBinary then reads m_iValue from the stream.
// @fnv 0x00a99d30
// src: XBOX_RETAIL_PDB 0x00a99d30
// pdb: NiFloatExtraData::LoadBinary | NiFloatExtraData.obj | retail, vtable slot, high
// pdb params: kStream
void NiIntegerExtraData::LoadBinary(NiStream& kStream)
{
    NiExtraData::LoadBinary(kStream);
    kStream.m_pkIstr->Read(&m_iValue);
}

extern char const* const BSXFlags_ms_RTTI_base;

// @fnv 0x00a99c60
// src: COMMUNITY 0x00a99c60
char const* const* __cdecl NiIntegerExtraData_GetRTTI()
{
    return &BSXFlags_ms_RTTI_base;
}

extern int NiIntegerExtraData_vtable;

// The shared class lacks these lifecycle/viewer declarations. Explicit object
// parameters preserve ECX; an unused EDX parameter keeps remaining arguments on the stack.
// @fnv 0x00a99c70
void __fastcall DestroyIntegerExtraData(NiIntegerExtraData* data)
{
    *reinterpret_cast<int**>(data) = &NiIntegerExtraData_vtable;
    data->NiExtraData::NiExtraData_Destruct_00a7b300();
}

// @fnv 0x00a99cd0
// src: XBOX_RETAIL_PDB 0x00a99cd0
// pdb: NiIntegerExtraData::CreateObject | NiIntegerExtraData.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiExtraData* NiIntegerExtraData_CreateObject()
{
    NiExtraData* pExtraData = static_cast<NiExtraData*>(BSFadeNode::operator new(0x10));
    if (pExtraData)
    {
        pExtraData->NiExtraData_Class();
        *reinterpret_cast<int**>(pExtraData) = &NiIntegerExtraData_vtable;
        static_cast<NiIntegerExtraData*>(pExtraData)->m_iValue = 0;
        return pExtraData;
    }
    return 0;
}

void __cdecl operator delete(void*, unsigned int);
// @fnv 0x00a99d00
// pdb: NiIntegerExtraData::`scalar deleting destructor' | BSXFlags.obj | debug, vtable slot, medium
void* __fastcall DeleteIntegerExtraData(NiIntegerExtraData* data, void*, unsigned int auiFlags)
{
    *reinterpret_cast<int**>(data) = &NiIntegerExtraData_vtable;
    data->NiExtraData::NiExtraData_Destruct_00a7b300();
    if (auiFlags & 1)
        ::operator delete(data, 0x10);
    return data;
}

// NiExtraData has no shared declaration for its viewer-string override.
extern "C" void __cdecl NiExtraData_GetViewerStrings();

void* __cdecl NiGetViewerString_00a7d330(void*);
char* __cdecl NiGetViewerString_00a7d4d0(char const*, int);

// Appends the base viewer strings plus a formatted "m_iValue" entry to the string array, growing it as needed.
// @fnv 0x00a99d70
// src: XBOX_RETAIL_PDB 0x00a99d70
// pdb: NiIntegerExtraData::GetViewerStrings | NiIntegerExtraData.obj | retail, string-set bridge, high
// pdb params: pStrings
void __fastcall GetIntegerExtraDataViewerStrings(NiIntegerExtraData* data, void*, StrArr* apViewerStrings)
{
    typedef void (__thiscall* GetBaseViewerStrings)(NiExtraData*, StrArr*);
    reinterpret_cast<GetBaseViewerStrings>(&NiExtraData_GetViewerStrings)(data, apViewerStrings);

    char* pString = static_cast<char*>(NiGetViewerString_00a7d330(const_cast<char*>(BSXFlags_ms_RTTI_base)));

    unsigned int index = apViewerStrings->m_usSize;
    if (index >= apViewerStrings->m_usMaxSize)
        apViewerStrings->SetSize(index + apViewerStrings->m_usGrowBy);
    apViewerStrings->SetAt(index, pString);

    pString = NiGetViewerString_00a7d4d0("m_iValue", data->m_iValue);

    index = apViewerStrings->m_usSize;
    if (index >= apViewerStrings->m_usMaxSize)
        apViewerStrings->SetSize(index + apViewerStrings->m_usGrowBy);
    apViewerStrings->SetAt(index, pString);
}

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int);
// @fnv 0x00a99c80
// src: XBOX_RETAIL_PDB 0x00a99c80
// pdb: NiIntegerExtraData::CreateClone | NiIntegerExtraData.obj | retail, vtable slot, high
// pdb params: kCloning
// pdb locals: pkObject
NiIntegerExtraData* __fastcall CreateIntegerExtraData(NiIntegerExtraData* data, void*, unsigned int argument)
{
    NiIntegerExtraData* result;
    NiIntegerExtraData* allocated = (NiIntegerExtraData*)Object_DispatchCommandFour(16);
    if (allocated != 0)
    {
        allocated->NiExtraData_Class();
        *(void**)allocated = &NiIntegerExtraData_vtable;
        allocated->m_iValue = 0;
        result = allocated;
    }
    else
    {
        result = 0;
    }
    data->CopyMembers_00a7b330(result, reinterpret_cast<void*>(argument));
    result->m_iValue = data->m_iValue;
    return result;
}
