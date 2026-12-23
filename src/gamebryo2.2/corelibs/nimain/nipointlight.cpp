
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nipointlight.cpp

#include "../../../../include/NiObject.h"
#include "../../../../include/NiPointLight.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiUpdateData.h"

// @fnv 0x00a7d730
// src: XBOX_RETAIL_PDB 0x82c11938 (was XBOX_PDB)
// pdb: NiPointLight::IsEqual | NiPointLight.obj | retail, object-file run extension, low
// pdb params: pObject
// pdb locals: pLight
bool NiPointLight::NiPointLight_IsEqual(NiObject* pObject)
{
    NiPointLight* pOtherLight = static_cast<NiPointLight*>(pObject);
    if (IsEqual(pOtherLight))
    {
        if (reinterpret_cast<float*>(this)[0x3C] == reinterpret_cast<float*>(pOtherLight)[0x3C] &&
            reinterpret_cast<float*>(this)[0x3D] == reinterpret_cast<float*>(pOtherLight)[0x3D] &&
            reinterpret_cast<float*>(this)[0x3E] == reinterpret_cast<float*>(pOtherLight)[0x3E])
            return true;
    }
    return false;
}

extern const char* const g_011f5ec4_arg1;

// @fnv 0x00a7d790
// src: COMMUNITY 0x00a7d790
const char* const* __cdecl NiPointLight_GetRTTI()
{
    return &g_011f5ec4_arg1;
}

// @fnv 0x00a7d7a0
// src: XBOX_RETAIL_PDB 0x822413b8 (was XBOX_PDB)
void NiPointLight::NiPointLight_UpdateWorldData(NiUpdateData& update)
{
    NiAVObject::UpdateWorldData(update);
    ++revID;
}

extern const void* NiAmbientLight_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83107400 (old: g_011f5f6c)

// @fnv 0x00a9b390
// src: COMMUNITY 0x00a9b390
const void* __cdecl NiAmbientLight_GetRTTI()
{
    return &NiAmbientLight_ms_RTTI;
}

#include "../../../../include/NiMemObject.h"
extern void __fastcall NiLight_Constructor(void* object);
struct NiLight_View4 // src: XBOX_RETAIL_PDB 0x82c03df8 (old: FUN_00a71ec0_helper)
{
    void NiLight_CopyMembers(void* clone, void* process);
};
extern const unsigned int NiPointLight_vftable; // src: EXE 0x0109dd0c (old: DAT_0109dd0c)
// @fnv 0x00a7d7c0
// pdb: NiPointLight::CreateClone | NiPointLight.obj | retail, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
NiObject* NiPointLight::MakeClone(CloningProcess& process)
{
    NiPointLight* clone;
    void* allocation = NiMemObject::operator new(0xfc);
    if (allocation)
    {
        clone = (NiPointLight*)allocation;
        NiLight_Constructor(clone);
        float zero = 0.0f;
        reinterpret_cast<float*>(clone->storage)[0] = zero;
        *(unsigned int*)clone = (unsigned int)&NiPointLight_vftable;
        clone->effectType = 2;
        float one = 1.0f;
        reinterpret_cast<float*>(clone->storage)[1] = one;
        reinterpret_cast<float*>(clone->storage)[2] = zero;
    }
    else
    {
        clone = 0;
    }
    ((NiLight_View4*)this)->NiLight_CopyMembers(clone, &process);
    reinterpret_cast<float*>(clone->storage)[0] = reinterpret_cast<float*>(storage)[0];
    reinterpret_cast<float*>(clone->storage)[1] = reinterpret_cast<float*>(storage)[1];
    reinterpret_cast<float*>(clone->storage)[2] = reinterpret_cast<float*>(storage)[2];
    return clone;
}

// NiPointLight::SaveToStream (NiPointLight vtable slot 20)
//
// The base class stores the light first; afterwards the three light radii
// (unkF0 / unkF4 / unkF8) are handed to the stream buffer that the stream
// keeps at offset 0x24c.  The buffer counts the values it receives, so the
// result of every call is added to the buffer's counter at offset 4.
//
// The callback is called with the buffer itself as its first argument, then
// the radius, the radius size (4), a pointer to an int that is preset to 4
// and a flag of 1.

// The stream buffer: a vtable pointer, a counter and the callback that the
// buffer passes to itself as its first argument.
typedef int (*NiBufferReadFn)(void* buffer, float* data, int size, int* out, int flag);

struct NiStreamBuf
{
    void* unk00;
    int unk04;
    NiBufferReadFn unk08;
};

typedef int (*NiRenderSaveFn)(void* target, float* data, int size, int* out, int flag);

struct NiRenderTarget
{
    void* unk00;
    int unk04;
    void* unk08;
    NiRenderSaveFn unk0C;
};

// NiLight's shared header does not yet declare these two base operations.
// These declarations provide direct base calls without a local light layout.
struct NiLightBaseOperations
{
    void SaveBinary(NiStream& stream);
    void GetViewerStrings(NiViewerStringsArray* pStrings);
};

// @fnv 0x00a7d840
// pdb: NiPointLight::LoadBinary | NiPointLight.obj | retail, upstream name already matches, high
// pdb params: stream
void NiPointLight::LoadBinary(NiStream& stream)
{
    NiLight::LoadBinary(stream);

    // One block per light radius.  The out value of the callback lives in an
    // inner scope: that is what makes the compiler keep the callback in EDX
    // and hoist its load to the top of the block, exactly like the original.
    {
        NiStreamBuf* buffer = reinterpret_cast<NiStreamBuf*&>(stream.m_pkIstr);
        {
            int count = 4;
            buffer->unk04 += buffer->unk08(buffer, &reinterpret_cast<float*>(storage)[0], 4, &count, 1);
        }
    }

    {
        NiStreamBuf* buffer = reinterpret_cast<NiStreamBuf*&>(stream.m_pkIstr);
        {
            int count = 4;
            buffer->unk04 += buffer->unk08(buffer, &reinterpret_cast<float*>(storage)[1], 4, &count, 1);
        }
    }

    {
        NiStreamBuf* buffer = reinterpret_cast<NiStreamBuf*&>(stream.m_pkIstr);
        {
            int count = 4;
            buffer->unk04 += buffer->unk08(buffer, &reinterpret_cast<float*>(storage)[2], 4, &count, 1);
        }
    }
}

// Calls NiLight_SaveBinary then writes the three 4-byte values at unkF0, unkF4 and unkF8 to the output stream at offset 0x250, accumulating the byte counts into its unk04.
// @fnv 0x00a7d8d0
// pdb: NiPointLight::SaveBinary | NiPointLight.obj | retail, upstream name already matches, high
// pdb params: stream
void NiPointLight::SaveBinary(NiStream& stream)
{
    reinterpret_cast<NiLightBaseOperations*>(this)->SaveBinary(stream);

    // One block per light radius.  The out value of the callback lives in an
    // inner scope: that is what makes the compiler keep the callback in EDX
    // and hoist its load to the top of the block, exactly like the original.
    {
        NiRenderTarget* target = reinterpret_cast<NiRenderTarget*&>(stream.m_pkOstr);
        {
            int count = 4;
            target->unk04 += target->unk0C(target, &reinterpret_cast<float*>(storage)[0], 4, &count, 1);
        }
    }

    {
        NiRenderTarget* target = reinterpret_cast<NiRenderTarget*&>(stream.m_pkOstr);
        {
            int count = 4;
            target->unk04 += target->unk0C(target, &reinterpret_cast<float*>(storage)[1], 4, &count, 1);
        }
    }

    {
        NiRenderTarget* target = reinterpret_cast<NiRenderTarget*&>(stream.m_pkOstr);
        {
            int count = 4;
            target->unk04 += target->unk0C(target, &reinterpret_cast<float*>(storage)[2], 4, &count, 1);
        }
    }
}

struct NiTArray_View44 // src: XBOX_DEBUG_PDB 0x826ded28 (confidence: medium) (old: S_00a7d960_arg)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short unk0c;
    unsigned short m_0e;
    void NiTArray_SetSize_2(unsigned int n);
    void FUN_0096ae90(unsigned int idx, char* const& v);
};

extern unsigned int NiPointLight_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83106104 (old: DAT_011f4a98)
extern const char str_0109de00[];
extern const char str_0109ddf4[];
extern const char str_0109dde8[];
char* __cdecl NiViewerStrings_NiGetViewerString_Title(unsigned int v);
char* __cdecl NiGetViewerString_9(const char* fmt, float v);

inline void S_Push(NiTArray_View44* p, char* s)
{
    unsigned int n = p->m_0a;
    if (n >= p->m_08)
    {
        p->NiTArray_SetSize_2(n + p->m_0e);
    }
    p->FUN_0096ae90(n, s);
}

// @fnv 0x00a7d960
// pdb: NiPointLight::GetViewerStrings | NiPointLight.obj | retail, string-set bridge, high
// pdb params: pStrings
void NiPointLight::GetViewerStrings(NiViewerStringsArray* pStrings)
{
    NiTArray_View44* pBuffer = reinterpret_cast<NiTArray_View44*>(pStrings);
    reinterpret_cast<NiLightBaseOperations*>(this)->GetViewerStrings(pStrings);
    S_Push(pBuffer, NiViewerStrings_NiGetViewerString_Title(NiPointLight_ms_RTTI));
    S_Push(pBuffer, NiGetViewerString_9(str_0109de00, reinterpret_cast<float*>(storage)[0]));
    S_Push(pBuffer, NiGetViewerString_9(str_0109ddf4, reinterpret_cast<float*>(storage)[1]));
    S_Push(pBuffer, NiGetViewerString_9(str_0109dde8, reinterpret_cast<float*>(storage)[2]));
}

void __cdecl NiLight_LinkObject();

// @fnv 0x00a9b360
// src: XBOX_PDB 0x00a9b360
// pdb: NiAmbientLight::LinkObject | NiAmbientLight.obj | debug, upstream name already matches, high
// pdb params: stream
void __cdecl NiAmbientLight_LinkObject()
{
    NiLight_LinkObject();
}

void __cdecl NiLight_SaveBinary(int param1, int param2);

// @fnv 0x00a9b370
// src: XBOX_PDB 0x00a9b370
// pdb: NiAmbientLight::SaveBinary | NiAmbientLight.obj | debug, upstream name already matches, high
// pdb params: stream
void __cdecl NiAmbientLight_SaveBinary(int param1, int param2)
{
    NiLight_SaveBinary(param1, param2);
}

extern void __cdecl NiLight_IsEqual();

// @fnv 0x00a9b380
// src: XBOX_PDB 0x00a9b380
// pdb: NiAmbientLight::IsEqual | NiAmbientLight.obj | debug, upstream name already matches, high
// pdb params: pObject
void __cdecl NiAmbientLight_IsEqual()
{
    NiLight_IsEqual();
}
