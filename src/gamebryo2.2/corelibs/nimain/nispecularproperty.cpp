#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiSpecularProperty.h"
#include "../../../../include/NiCullingProperty.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nispecularproperty.cpp

extern int NiSpecularProperty_vftable; // src: EXE 0x010a02e4 (old: DAT_010a02e4)
inline NiSpecularProperty::NiSpecularProperty() throw()
{
    *(void**)this = (void*)&NiSpecularProperty_vftable;
    m_uFlags = 0;
}
// @fnv 0x00a95110
// pdb: NiSpecularProperty::CreateClone | NiSpecularProperty.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiSpecularProperty::CopyMembers
// pdb params: kCloning
// pdb locals: pkObject
NiObject* NiSpecularProperty::MakeClone(CloningProcess& kCloning)
{
    NiSpecularProperty* pkObject = new NiSpecularProperty;
    ((NiCullingProperty*)this)->NiProperty_CopyMembers(pkObject, kCloning);
    pkObject->m_uFlags = m_uFlags;
    return pkObject;
}

extern unsigned int NiSpecularProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f5ecc (old: DAT_011f5ecc/g_011f5ecc)

unsigned int __cdecl NiViewerStrings_NiGetViewerString_Title(unsigned int key);
unsigned int __cdecl NiGetViewerString(const char* pcPrefix, unsigned int bValue);

struct NiTArray_View33 // src: XBOX_DEBUG_PDB 0x826ded28 (confidence: medium) (old: FUN_00a951f0_list)
{
    int unk00;
    int unk04;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short unk0c;
    unsigned short m_0e;
    void NiTArray_SetSize_2(unsigned int newCapacity);
    void FUN_0096ae90(unsigned int index, void* item);
};

// The shared headers do not declare the property viewer overrides. These
// entry points pass this in ECX and leave EDX unused, as the original does.
void __fastcall NiProperty_GetViewerStrings(NiProperty* property, void*, NiTArray_View33* list);

// @fnv 0x00a951f0
// pdb: NiSpecularProperty::GetViewerStrings | NiSpecularProperty.obj | retail, string-set bridge, high
// pdb params: pkStrings
void __fastcall NiSpecularProperty_GetViewerStrings(NiSpecularProperty* property, void* unusedEDX,
                                                   NiTArray_View33* list)
{
    NiProperty_GetViewerStrings(property, unusedEDX, list);
    unsigned int item = NiViewerStrings_NiGetViewerString_Title(NiSpecularProperty_ms_RTTI);
    unsigned int count = list->m_0a;
    if (count >= list->m_08)
        list->NiTArray_SetSize_2(count + list->m_0e);
    list->FUN_0096ae90(count, &item);

    unsigned char ucSpecFlag = (unsigned char)property->m_uFlags;
    ucSpecFlag &= 1;
    *(unsigned char*)&item = ucSpecFlag;
    unsigned int result = NiGetViewerString("m_bSpec", *(unsigned int*)&item);
    *(unsigned int*)&item = result;

    count = list->m_0a;
    if (count >= list->m_08)
        list->NiTArray_SetSize_2(count + list->m_0e);
    list->FUN_0096ae90(count, &item);
}
