
// src/gamebryo2.2/corelibs/nimain/nipointlight.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nipointlight.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiObject.h"
#include "../../../../include/NiPointLight.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiUpdateData.h"

// @fnv 0x00a7d730
// src: XBOX_RETAIL_PDB 0x00a7d730
// pdb: NiPointLight::IsEqual | NiPointLight.obj | retail, object-file run extension, low
// pdb params: pObject
// pdb locals: pLight
bool NiPointLight::NiObject_IsEqual(NiObject* pObject)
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

extern const char* const NiSpotLight_ms_RTTI_arg1;

// @fnv 0x00a7d790
// src: COMMUNITY 0x00a7d790
const char* const* __cdecl NiPointLight_GetRTTI()
{
    return &NiSpotLight_ms_RTTI_arg1;
}

// @fnv 0x00a7d7a0
// src: XBOX_RETAIL_PDB 0x00a7d7a0
void NiPointLight::UpdateWorldData_00a7d7a0(NiUpdateData& update)
{
    NiAVObject::UpdateWorldData(update);
    ++revID;
}

extern const void* g_kLightTypeCheckRTTI;

// @fnv 0x00a9b390
// src: COMMUNITY 0x00a9b390
const void* __cdecl NiAmbientLight_GetRTTI()
{
    return &g_kLightTypeCheckRTTI;
}

#include "../../../../include/NiMemObject.h"
extern void __fastcall NiLight_View(void* object);
struct NiLight_helper
{
    void CopyMembers(void* clone, void* process);
};
extern const unsigned int NiPointLight_vtable;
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
        NiLight_View(clone);
        float zero = 0.0f;
        reinterpret_cast<float*>(clone->storage)[0] = zero;
        *(unsigned int*)clone = (unsigned int)&NiPointLight_vtable;
        clone->effectType = 2;
        float one = 1.0f;
        reinterpret_cast<float*>(clone->storage)[1] = one;
        reinterpret_cast<float*>(clone->storage)[2] = zero;
    }
    else
    {
        clone = 0;
    }
    ((NiLight_helper*)this)->CopyMembers(clone, &process);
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
// src: XBOX_RETAIL_PDB 0x00a7d840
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
// src: XBOX_RETAIL_PDB 0x00a7d8d0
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

struct NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_arg
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short unk0c;
    unsigned short m_0e;
    void NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int n);
    void SetAt_0096ae90(unsigned int idx, char* const& v);
};

extern unsigned int g_kPointLightRTTI_011f4a98;
extern const char str_MFAtten0[];
extern const char str_MFAtten1[];
extern const char str_MFAtten2[];
char* __cdecl NiViewerStrings_NiGetViewerString_Title(unsigned int v);
char* __cdecl NiGetViewerString_00a7d550(const char* fmt, float v);

inline void S_Push(NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_arg* p, char* s)
{
    unsigned int n = p->m_0a;
    if (n >= p->m_08)
    {
        p->NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(n + p->m_0e);
    }
    p->SetAt_0096ae90(n, s);
}

// @fnv 0x00a7d960
// src: XBOX_RETAIL_PDB 0x00a7d960
// pdb: NiPointLight::GetViewerStrings | NiPointLight.obj | retail, string-set bridge, high
// pdb params: pStrings
void NiPointLight::GetViewerStrings(NiViewerStringsArray* pStrings)
{
    NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_arg* pBuffer = reinterpret_cast<NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_arg*>(pStrings);
    reinterpret_cast<NiLightBaseOperations*>(this)->GetViewerStrings(pStrings);
    S_Push(pBuffer, NiViewerStrings_NiGetViewerString_Title(g_kPointLightRTTI_011f4a98));
    S_Push(pBuffer, NiGetViewerString_00a7d550(str_MFAtten0, reinterpret_cast<float*>(storage)[0]));
    S_Push(pBuffer, NiGetViewerString_00a7d550(str_MFAtten1, reinterpret_cast<float*>(storage)[1]));
    S_Push(pBuffer, NiGetViewerString_00a7d550(str_MFAtten2, reinterpret_cast<float*>(storage)[2]));
}

void __cdecl NiLight_LinkObject();

// @fnv 0x00a9b360
// src: XBOX_DEBUG_PDB 0x00a9b360
// pdb: NiAmbientLight::LinkObject | NiAmbientLight.obj | debug, upstream name already matches, high
// pdb params: stream
void __cdecl NiAmbientLight_LinkObject()
{
    NiLight_LinkObject();
}

void __cdecl NiLight_SaveBinary(int param1, int param2);

// @fnv 0x00a9b370
// src: XBOX_DEBUG_PDB 0x00a9b370
// pdb: NiAmbientLight::SaveBinary | NiAmbientLight.obj | debug, upstream name already matches, high
// pdb params: stream
void __cdecl NiAmbientLight_SaveBinary(int param1, int param2)
{
    NiLight_SaveBinary(param1, param2);
}

extern void __cdecl NiLight_IsEqual();

// @fnv 0x00a9b380
// src: XBOX_DEBUG_PDB 0x00a9b380
// pdb: NiAmbientLight::IsEqual | NiAmbientLight.obj | debug, upstream name already matches, high
// pdb params: pObject
void __cdecl NiAmbientLight_IsEqual()
{
    NiLight_IsEqual();
}
