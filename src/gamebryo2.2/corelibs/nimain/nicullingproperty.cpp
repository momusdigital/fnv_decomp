#include "../../../../include/NiTArray.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nicullingproperty.cpp

#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiCullingProperty.h"
#include "../../../../include/NiProperty.h"
#include "../../../../include/NiStream.h"

struct NiRTTI_View3;
extern NiRTTI_View3 NiCullingProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83107608 (old: g_011f5d20)

// @fnv 0x00a8f520
// src: COMMUNITY 0x00a8f520
NiRTTI_View3* __cdecl NiCullingProperty_GetRTTI()
{
    return &NiCullingProperty_ms_RTTI;
}

struct NiSingleShaderMaterialLibrary_View // src: XBOX_RETAIL_PDB 0x82c36d90 (old: FUN_00a8fce0_shell)
{
    void* __thiscall NiSingleShaderMaterialLibrary_Constructor();
};
extern int DAT_011f5e40;

// Allocates a 0x14-byte object, runs its constructor, and stores the resulting pointer in DAT_011f5e40 (or 0 if allocation fails).
// @fnv 0x00a8fd80
// src: COMMUNITY 0x00a8fd80
// pdb: NiSingleShaderMaterialLibrary::_SDMInit | NiSingleShaderMaterialLibrary.obj | retail, upstream name already matches, high
void __cdecl NiSingleShaderMaterialLibrary__SDMInit()
{
    void* p = BSFadeNode::operator new(0x14);
    if (p)
    {
        NiSingleShaderMaterialLibrary_View* object = reinterpret_cast<NiSingleShaderMaterialLibrary_View*>(p);
        DAT_011f5e40 = (int)object->NiSingleShaderMaterialLibrary_Constructor();
    }
    else
    {
        DAT_011f5e40 = 0;
    }
}

extern int NiCullingProperty_vftable; // src: EXE 0x0109f68c (old: DAT_0109f68c)
struct CloningProcess
{
    void* m_pCloneMap;
};
// Allocates a NiCullingProperty, initialises its vtable and flags, runs the cloning routine, then copies m_usFlags and returns it.
// @fnv 0x00a8f530
// src: XBOX_RETAIL_PDB 0x82c35a38 (was XBOX_PDB)
NiCullingProperty* NiCullingProperty::CreateClone(CloningProcess& kCloning)
{
    NiCullingProperty* p = static_cast<NiCullingProperty*>(BSFadeNode::operator new(0x1c));
    if (p)
    {
        p->NiProperty::NiProperty();
        p->m_uFlags &= 0xfffe;
        *(void**)p = &NiCullingProperty_vftable;
    }
    else
        p = 0;
    NiProperty_CopyMembers(p, kCloning);
    p->m_uFlags = m_uFlags;
    return p;
}

// Calls NiProperty::LoadBinary then reads 2 bytes from the stream into m_usFlags, advancing the stream position.
// @fnv 0x00a8f650
// src: XBOX_RETAIL_PDB 0x82c35c00 (was XBOX_PDB)
// pdb: NiCullingProperty::LoadBinary | NiCullingProperty.obj | retail, object-file gap fill, high
// pdb params: kStream
void __thiscall NiCullingProperty::NiCullingProperty_LoadBinary(NiStream& kStream)
{
    NiProperty::LoadBinary(kStream);
    // NiStream's shared definition keeps this field in opaque storage.
    NiBinaryStream* __restrict input = *(NiBinaryStream**)((char*)&kStream + 0x24c);
    unsigned int size = 2;
    // The shared stream header does not yet expose the position and read callback.
    unsigned int& position = *(unsigned int*)((char*)input + 4);
    position += (*(NiBinaryStream::ReadFunction*)((char*)input + 8))(input, &m_uFlags, 2, &size, 1);
}

extern void* __cdecl Object_DispatchCommandFour(unsigned int);
extern "C" void __fastcall NiObjectNET_Constructor(void*);
extern int NiCullingProperty_vftable; // src: EXE 0x0109f68c (old: DAT_0109f68c)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

__forceinline void DecCullingPropertyRef(NiCullingProperty* property)
{
    if (InterlockedDecrement((volatile long*)&property->m_uiRefCount) == 0)
        property->DeleteThis();
}

struct NiPointerProperty
{
    NiCullingProperty* pointer;
    __forceinline void operator=(NiCullingProperty* fresh)
    {
        if (pointer != fresh)
        {
            if (pointer)
                DecCullingPropertyRef(pointer);
            pointer = fresh;
            if (pointer)
                InterlockedIncrement((volatile long*)&pointer->m_uiRefCount);
        }
    }
};
struct NiRTTI_View3 // src: XBOX_DEBUG_PDB 0x83953860 (old: GlobalObjectO2_00a7b610)
{
    int unk00;
    int unk04;
    NiPointerProperty cullingProperty;
};

// Allocates a NiCullingProperty, initialises it via NiObjectNET_Constructor, clears flag bit 0, sets its vtable, and assigns it to NiCullingProperty_ms_RTTI.cullingProperty.
// @fnv 0x00a8f5b0
// src: XBOX_RETAIL_PDB 0x82c35b18
// pdb: NiCullingProperty::_SDMInit | NiCullingProperty.obj | retail, call graph, high
void __cdecl NiCullingProperty__SDMInit()
{
    NiCullingProperty* allocated = static_cast<NiCullingProperty*>(Object_DispatchCommandFour(sizeof(NiCullingProperty)));
    NiCullingProperty* fresh;
    if (allocated)
    {
        NiObjectNET_Constructor(allocated);
        allocated->m_uFlags &= 0xfffe;
        *(void**)allocated = &NiCullingProperty_vftable;
        fresh = allocated;
    }
    else
    {
        fresh = 0;
    }
    NiCullingProperty_ms_RTTI.cullingProperty = fresh;
}

extern NiCullingProperty* DAT_011f5d28;

// If the global ref-counted object exists, decrements its reference count, destroys it when the count reaches zero, and clears the global pointer.
// @fnv 0x00a8f620
// src: XBOX_PDB 0x00a8f620
// pdb: NiCullingProperty::_SDMShutdown | NiCullingProperty.obj | retail, upstream name already matches, high
void __cdecl NiCullingProperty__SDMShutdown()
{
    if (DAT_011f5d28 != 0)
    {
        NiCullingProperty* p = DAT_011f5d28;
        if (InterlockedDecrement((volatile long*)&DAT_011f5d28->m_uiRefCount) == 0)
        {
            p->DeleteThis();
        }
        DAT_011f5d28 = 0;
    }
}

void* __cdecl _NiMalloc_2(unsigned int bytes);

struct NiTriShapeData_View6 // src: XBOX_RETAIL_PDB 0x82c0ec18 (old: FUN_00a7b690)
{
    virtual void baseVirtual();
    NiTriShapeData_View6();
    int unk04;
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
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
};

struct FNV_A90A50_ArrayBase
{
    virtual void arrayVirtual();
    void* data;
    unsigned short length;
    unsigned short allocated;
    unsigned short size;
    unsigned short capacity;
    FNV_A90A50_ArrayBase()
    {
        length = 4;
        capacity = 4;
        allocated = 0;
        size = 0;
        data = _NiMalloc_2(16);
    }
};

struct FNV_A90A50_Array : FNV_A90A50_ArrayBase
{
    virtual void arrayVirtual();
    FNV_A90A50_Array()
    {}
};

struct NiScreenGeometryData_View : NiTriShapeData_View6 // src: EXE 0x0109f9c4 (old: FUN_00a90a50)
{
    unsigned char unk58;
    unsigned char unk59;
    unsigned short unk5a;
    unsigned int unk5c;
    FNV_A90A50_Array member60;
    virtual void baseVirtual();
    NiScreenGeometryData_View();
};

// Constructor that zero-initialises unk58, unk59 and unk5c and default-constructs the member60 array.
// @fnv 0x00a90a50
// src: XBOX_DEBUG_PDB 0x839a74b8
NiScreenGeometryData_View::NiScreenGeometryData_View() : unk58(0), unk59(0), unk5c(0)
{}

template <class T, class TAlloc> inline unsigned int NiTArray<T, TAlloc>::SetAtGrow(unsigned int uiIndex, const T& element)
{
    if (uiIndex >= m_usMaxSize)
        SetSize(uiIndex + m_usGrowBy);
    SetAt(uiIndex, element);
    return uiIndex;
}
template <class T, class TAlloc> inline unsigned int NiTArray<T, TAlloc>::Add(const T& element)
{
    return SetAtGrow(m_usSize, element);
}

typedef NiTArray<char*, NiTMallocInterface<char*> > BA8F690StringArray;

extern const char* g_pcA8F690Name;

char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char* pcString);
char* __cdecl NiGetViewerString(const char* pcPrefix, bool bValue);

// The shared headers lack the viewer-string overrides; forward the unused EDX
// argument so these file-local entry points retain the original thiscall code.
void __fastcall NiProperty_GetViewerStrings(NiProperty* property, void*, BA8F690StringArray* strings);

// Appends the class name and a "bCulled" string derived from bit 0 of m_usFlags to the viewer string array.
// @fnv 0x00a8f690
// pdb: NiCullingProperty::GetViewerStrings | NiCullingProperty.obj | retail, string-set bridge, high
// pdb params: pkStrings
void __fastcall NiCullingProperty_GetViewerStrings(NiCullingProperty* property, void* unusedEDX, BA8F690StringArray* pkStrings)
{
    NiProperty_GetViewerStrings(property, unusedEDX, pkStrings);
    pkStrings->Add(NiViewerStrings_NiGetViewerString_Title(g_pcA8F690Name));
    bool bCulled = ((unsigned char)property->m_uFlags & 1) != 0;
    pkStrings->Add(NiGetViewerString("bCulled", bCulled));
}

extern int NiCullingProperty_vftable; // src: EXE 0x0109f68c (old: DAT_0109f68c)
inline void* __cdecl operator new(unsigned int, void* p)
{
    return p;
}
// Allocates a NiProperty, clears the low bit of the 0x18 field, sets the vtable to NiCullingProperty_vftable, and returns it.
// @fnv 0x00a8f580
NiProperty* __cdecl CreateProperty()
{
    NiCullingProperty* pProperty = (NiCullingProperty*)BSFadeNode::operator new(0x1c);
    if (pProperty)
    {
        ::new (pProperty) NiProperty();
        pProperty->m_uFlags &= 0xFFFE;
        *(void**)pProperty = (void*)&NiCullingProperty_vftable;
        return pProperty;
    }
    return 0;
}
