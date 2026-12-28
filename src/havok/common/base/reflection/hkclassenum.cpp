
// src/havok/common/base/reflection/hkclassenum.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/reflection/hkclassenum.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/hkCustomAttributes.h"

extern "C" int __cdecl getSizeInBytes();

// Reads a signed char, short or int from p depending on the size returned by getSizeInBytes, defaulting to 0.
// @fnv 0x00d86b80
// src: XBOX_RETAIL_PDB 0x00d86b80
// pdb: hkClassMember::getEnumValue | hkClassMember.obj | retail, call graph, high
// pdb params: memberAddress
int __stdcall hkClassMember_getEnumValue(const void* memberAddress)
{
    int r = 0;
    switch (getSizeInBytes())
    {
    case 1:
        r = *(const signed char*)memberAddress;
        break;
    case 2:
        r = *(const signed short*)memberAddress;
        break;
    case 4:
        r = *(const int*)memberAddress;
        break;
    }
    return r;
}

struct GetAttribute_Class
{
    void* __thiscall GetAttribute(void* arg);
};

// @fnv 0x00db76a0
void* GetAttribute_Class::GetAttribute(void* arg)
{
    hkCustomAttributes* a = *(hkCustomAttributes**)((char*)this + 0xc);
    if (a)
        return a->getAttribute(arg);
    return 0;
}

struct GetCrc32_Class
{
    int m_00;
    int m_04;
    int m_08;
    ~GetCrc32_Class() throw();
};

struct ConstructCrc32StreamWriter_Class : public GetCrc32_Class
{
    ConstructCrc32StreamWriter_Class(int n) throw();
};

struct hkObjDB76
{
    void writeSignature(GetCrc32_Class* w) throw();
    void hkClassEnum_getSignature();
};

// Constructs a temporary ConstructCrc32StreamWriter_Class with 0 and passes it to writeSignature.
// @fnv 0x00db76c0
// src: XBOX_RETAIL_PDB 0x00db76c0
// pdb: hkClassEnum::getSignature | hkClassEnum.obj | retail, upstream name already matches, high
// pdb locals: crc
void hkObjDB76::hkClassEnum_getSignature()
{
    ConstructCrc32StreamWriter_Class tmp(0);
    writeSignature(&tmp);
}

template <int SIZE> __forceinline void decomposeFlags(void* dst, const void* src)
{
    const unsigned int* s = (const unsigned int*)src;
    unsigned int* d = (unsigned int*)dst;
    int i = 0;
    do
    {
        d[i] = s[i];
    } while (++i < SIZE / 4);
}

struct hkClassEnum_hkMemoryRouterX
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* m_pStreamAllocator;
};

namespace hkClassEnum_hkRouterX {
extern "C" hkClassEnum_hkMemoryRouterX& __cdecl hkMemoryRouter_getInstance() throw();
}
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

template <class T> class hkClassEnum_hkArrayXLocalForm
{ // local form of hkArray: 0x00db76f0 needs the original inline/out-of-line helper split; shared replacement changes bytes.
  public:
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }
    __forceinline void AddBack(const T& e)
    {
        hkClassEnum_hkMemoryRouterX& router = hkClassEnum_hkRouterX::hkMemoryRouter_getInstance();
        if (m_iElementCount == getCapacity())
            ResizeAudioStream(router.m_pStreamAllocator, this, sizeof(T));
        decomposeFlags<sizeof(T)>(m_data + m_iElementCount, &e);
        m_iElementCount++;
    }
};

struct hkClassEnum_hkEntryX
{
    unsigned int m_flags;
    void* m_uiFilterValue;
};

class hkClassEnum_hkOwnerX
{
  public:
    int unk00;
    hkClassEnum_hkArrayXLocalForm<hkClassEnum_hkEntryX> m_entries;

    bool CollectMatchingEntries(unsigned int flagValue, hkClassEnum_hkArrayXLocalForm<void*>& bitsOut, unsigned int* bitsOver);
};

// Iterates m_entries in reverse, adds entries whose m_flags are a subset of flags to out, and stores the unmatched bits in remaining.
// @fnv 0x00db76f0
// src: XBOX_RETAIL_PDB 0x00db76f0
// pdb: hkClassEnum::decomposeFlags | hkClassEnum.obj | retail, call graph, high
// pdb params: flagValue, bitsOut, bitsOver
// pdb locals: assertBuf, ostr
bool hkClassEnum_hkOwnerX::CollectMatchingEntries(unsigned int flagValue, hkClassEnum_hkArrayXLocalForm<void*>& bitsOut, unsigned int* bitsOver)
{
    bitsOut.m_iElementCount = 0;
    for (int i = m_entries.m_iElementCount - 1; i >= 0 && flagValue; i--)
    {
        hkClassEnum_hkEntryX& e = m_entries.m_data[i];
        unsigned int f = e.m_flags;
        if ((f & flagValue) == f)
        {
            void* value = e.m_uiFilterValue;
            bitsOut.AddBack(value);
            flagValue &= ~f;
        }
    }
    *bitsOver = flagValue;
    return flagValue != 0;
}
