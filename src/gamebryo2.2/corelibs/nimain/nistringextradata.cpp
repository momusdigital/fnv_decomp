#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiFixedString.h"
#include "../../../../include/NiExtraData.h"
#include "../../../../include/NiStringExtraData.h"
#include "../../../../include/NiStream.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nistringextradata.cpp


// @fnv 0x00a74200
// src: XBOX_RETAIL_PDB 0x82c06838 (was GAMEBRYO_LIB)
void NiStringExtraData::NiStringExtraData_SaveBinary(NiStream& stream)
{
    NiExtraData::SaveBinary(stream);
    stream.SerializeString(m_kStringBuffer);
}

extern "C" void* NiStringExtraData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x831060a4 (old: DAT_011f4a38)

// Returns the address of the global NiStringExtraData_ms_RTTI.
// @fnv 0x00a74220
// src: COMMUNITY 0x00a74220
void* __cdecl NiStringExtraData_GetRTTI()
{
    return &NiStringExtraData_ms_RTTI;
}

extern "C" int EmptyFS;
extern "C" void* NiStringExtraData_vftable; // src: EXE 0x0109d39c (old: DAT_0109d39c)
// @fnv 0x00a74230
// src: EXE 0x00a74230
// pdb: NiStringExtraData::CreateObject | NiStringExtraData.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiStringExtraData_CreateObject()
{
    void* p = BSFadeNode::operator new(0x10);
    if (p)
    {
        static_cast<NiExtraData*>(p)->NiExtraData_Constructor();
        *(void**)p = &NiStringExtraData_vftable;
        static_cast<NiStringExtraData*>(p)->m_p = reinterpret_cast<char*>(EmptyFS);
        return p;
    }
    return 0;
}

// Standalone implementations cover members absent from the shared headers.
// The unused EDX argument preserves the original ECX/stack calling convention.
namespace fnv_00a74260 {
struct NiStreamHelper
{
    void ReadFixedString(NiFixedString&);
    void ReadStringTableEntry(NiFixedString&);
};
// @fnv 0x00a74260
// pdb: NiStringExtraData::LoadBinary | NiStringExtraData.obj | retail, upstream name already matches, high
// pdb params: stream
void __fastcall NiStringExtraData_LoadBinary(NiStringExtraData* self, void*, NiStream& stream)
{
    self->NiExtraData::LoadBinary(stream);
    if (*(unsigned int*)((char*)&stream + 0xd8) < 0x14010001)
        ((NiStreamHelper*)&stream)->ReadFixedString(*reinterpret_cast<NiFixedString*>(&self->m_p));
    else
        ((NiStreamHelper*)&stream)->ReadStringTableEntry(*reinterpret_cast<NiFixedString*>(&self->m_p));
}
}  // namespace fnv_00a74260

extern "C" bool NiExtraData_RegisterStreamables();
struct VHack
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(const char*);
};
// @fnv 0x00a741d0
// pdb: NiStringExtraData::RegisterStreamables | NiStringExtraData.obj | retail, upstream name already matches, high
// pdb params: stream
bool __fastcall NiStringExtraData_RegisterStreamables(NiStringExtraData* self, void*, NiStream& stream)
{
    if (!reinterpret_cast<bool (__thiscall*)(NiExtraData*, NiStream&)>(&NiExtraData_RegisterStreamables)(self, stream))
        return false;
    ((VHack*)&stream)->v8(self->m_kStringBuffer);
    return true;
}

// @fnv 0x00a742a0
// pdb: NiStringExtraData::LinkObject | NiStringExtraData.obj | debug, object-file run extension, low
// pdb params: stream
unsigned char __fastcall NiStringExtraData_Equals(NiStringExtraData* self, void*, NiStringExtraData* pOther)
{
    if (pOther == 0)
    {
        return 0;
    }

    return self->m_p == pOther->m_p;
}

extern "C" void* NiStringExtraData_vftable; // src: EXE 0x0109d39c (old: DAT_0109d39c)
extern "C" void* DAT_0109b220;
extern "C" __declspec(dllimport) void __stdcall FUN_00fdf1c4_import(void* apMemory);
void __cdecl NiMemObject_OperatorDelete(void* apMemory, unsigned int auiSize);

// Resets the vtable pointer, frees the data buffer if it is not the default, calls FUN_00a7b300, and optionally deallocates the object.
// @fnv 0x00a742c0
NiStringExtraData* __fastcall NiStringExtraData_Destroy(NiStringExtraData* self, void*, unsigned int acFlags)
{
    *reinterpret_cast<volatile int*>(self) = (int)&NiStringExtraData_vftable;
    char* pData = *(char* volatile*)&self->m_p;
    if (pData != (char*)DAT_0109b220)
    {
        FUN_00fdf1c4_import(pData - 8);
    }
    self->NiExtraData_Destructor();
    if (acFlags & 1)
    {
        NiMemObject_OperatorDelete(self, 0x10);
    }
    return self;
}

namespace fnv_00a74300 {
extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int);
extern "C" char* DAT_0109b220;
extern "C" void* NiStringExtraData_vftable; // src: EXE 0x0109d39c (old: DAT_0109d39c)
extern "C" void(__stdcall* DAT_00fdf1c0)(void*);
extern "C" void(__stdcall* DAT_00fdf1c4)(void*);

// @fnv 0x00a74300
// pdb: NiStringExtraData::`scalar deleting destructor' | NiStringExtraData.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiStringExtraData::IsEqual
void* __fastcall NiStringExtraData_CreateCopy(NiStringExtraData* self, void*, int arg)
{
    NiStringExtraData* esi = (NiStringExtraData*)Object_DispatchCommandFour(0x10);
    if (esi != 0)
    {
        esi->NiExtraData_Constructor();
        *reinterpret_cast<void**>(esi) = (void*)&NiStringExtraData_vftable;
        esi->m_p = DAT_0109b220;
    }
    else
    {
        esi = 0;
    }
    self->CopyMembers_00a7b330(esi, reinterpret_cast<void*>(arg));
    char* edi = self->m_p;
    if (esi->m_p != edi)
    {
        if (edi != DAT_0109b220)
        {
            DAT_00fdf1c0(edi - 8);
        }
        if (esi->m_p != DAT_0109b220)
        {
            DAT_00fdf1c4(esi->m_p - 8);
        }
        esi->m_p = edi;
    }
    return esi;
}
}  // namespace fnv_00a74300

struct NiStrTable
{
    int unk00;
    int unk04;
    unsigned short unk08;
    unsigned short unk0A;
    unsigned short unk0C;
    unsigned short unk0E;
    void SetSize(unsigned int n);
    void SetAt(unsigned int i, char*& v);
    void Add(char* v)
    {
        unsigned int n = unk0A;
        if (n >= unk08)
        {
            SetSize(n + unk0E);
        }
        SetAt(n, v);
    }
};

extern "C" char* __cdecl NiViewerStrings_NiGetViewerString_Title(char* s);
extern "C" char* __cdecl NiGetViewerString_11(const char* pcPrefix, char* pcValue);

extern "C" void NiExtraData_GetViewerStrings();

// @fnv 0x00a74380
// pdb: NiStringExtraData::GetViewerStrings | NiStringExtraData.obj | retail, string-set bridge, high
// pdb params: pStrings
void __fastcall NiStringExtraData_GetViewerStrings(NiStringExtraData* self, void*, NiStream& stream)
{
    reinterpret_cast<void (__thiscall*)(NiExtraData*, NiStream&)>(&NiExtraData_GetViewerStrings)(self, stream);
    reinterpret_cast<NiStrTable&>(stream).Add(NiViewerStrings_NiGetViewerString_Title((char*)NiStringExtraData_ms_RTTI));
    char* s = self->m_p;
    reinterpret_cast<NiStrTable&>(stream).Add(NiGetViewerString_11("m_kString", s));
}
