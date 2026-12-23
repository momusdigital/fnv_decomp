// Text key cloning and loading, compiled without /EHsc.
#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiExtraData.h"
#include "../../../../include/NiFixedString.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiStringsExtraData.h"
#include "../../../../include/NiTextKeyExtraData.h"

extern void* NiTextKeyExtraData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83105540 (old: g_011f3f28)

struct DynamicMemoryAllocator
{
    void* __thiscall Allocate(unsigned int uiSize);
};
extern "C" DynamicMemoryAllocator g_allocator;

class TimedTextEntry
{
  public:
    float m_fTime;
    NiFixedString m_kText;
    TimedTextEntry() throw();
    ~TimedTextEntry() {}
    static void* operator new[](unsigned int uiSize) throw()
    {
        return g_allocator.Allocate(uiSize);
    }
    static void operator delete[](void* p);
    const NiFixedString& GetText() const
    {
        return m_kText;
    }
    void NiTextKey_SetText(const NiFixedString& kText);
    void __thiscall NiTextKey_LoadBinary(NiStream& stream);
};

inline bool IsExactTextKeyKind(const NiRTTI* pkRTTI, const NiExtraData* pkObject)
{
    if (!pkObject)
        return false;
    return pkObject->GetRTTI() == pkRTTI;
}

// These operations are not yet declared by the shared NiTextKeyExtraData header.
// @fnv 0x00a46c20
// src: XBOX_RETAIL_PDB 0x00a46c20
// pdb: NiTextKeyExtraData::CopyMembers | NiTextKeyExtraData.obj | retail, object-file gap fill, high
// pdb params: pDest, kCloning
// pdb locals: uiI
void __fastcall NiTextKeyExtraData_CopyMembers(NiTextKeyExtraData* self, void*, NiTextKeyExtraData* pkDest, CloningProcess* kCloning)
{
    self->NiExtraData::CopyMembers_00a7b330(pkDest, kCloning);
    pkDest->m_uiNumKeys = self->m_uiNumKeys;
    if (self->m_uiNumKeys > 0 && IsExactTextKeyKind((const NiRTTI*)&NiTextKeyExtraData_ms_RTTI, self))
    {
        pkDest->m_pKeys = new TimedTextEntry[self->m_uiNumKeys];
        for (unsigned int i = 0; i < self->m_uiNumKeys; i++)
        {
            pkDest->m_pKeys[i].m_fTime = self->m_pKeys[i].m_fTime;
            pkDest->m_pKeys[i].NiTextKey_SetText(self->m_pKeys[i].GetText());
        }
    }
    else
    {
        pkDest->m_pKeys = 0;
    }
}

struct BsStream
{
    unsigned int unk00;
    unsigned int m_uiPosition;
    unsigned int(__cdecl* m_pfnRead)(BsStream* pSelf, unsigned int* pCount, unsigned int uiSize, unsigned int* pSize,
                                     unsigned int uiFlags);
};

// @fnv 0x00a46e00
// src: XBOX_RETAIL_PDB 0x82bb0e28
// pdb: NiTextKeyExtraData::LoadBinary | NiTextKeyExtraData.obj | retail, object-file gap fill, high
// pdb params: stream
// pdb locals: uiCount, pTextKeys, uiI
void __fastcall NiTextKeyExtraData_LoadBinary(NiTextKeyExtraData* self, void*, NiStream& stream)
{
    self->NiExtraData::LoadBinary(stream);

    BsStream* pStream = reinterpret_cast<BsStream*&>(stream.m_pkIstr);
    unsigned int uiNumKeys;
    {
        unsigned int uiSize = 4;
        pStream->m_uiPosition += pStream->m_pfnRead(pStream, &uiNumKeys, 4, &uiSize, 1);
    }

    if (uiNumKeys > 0)
    {
        TimedTextEntry* keys = new TimedTextEntry[uiNumKeys];
        for (unsigned int i = 0; i < uiNumKeys; i++)
        {
            keys[i].NiTextKey_LoadBinary(stream);
        }
        self->m_uiNumKeys = uiNumKeys;
        self->m_pKeys = keys;
    }
}
