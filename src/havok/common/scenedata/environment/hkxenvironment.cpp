
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/environment/hkxenvironment.cpp

#include "../../../../../include/hkBaseObject.h"
#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkStringPtr.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryAllocator.h"

struct HKXMemoryManager
{
    virtual void Unused1()
    {}
    virtual void Unused2()
    {}
    virtual void Free(void* p, unsigned short size) = 0;
};

struct HKXMemoryRouter
{
    char padding[0x10];
    HKXMemoryManager* manager;
};

struct HKXEnvironmentStandIn
{
    char padding[4];
    unsigned short size;
    void hkxEnvironment_dtor();
    HKXEnvironmentStandIn* hkxEnvironment_ScalarDeletingDestructor(unsigned char flags);
};

HKXMemoryRouter* _D1A0E0GetMemoryRouter();

// Calls DestroyEnvironment, then if bit 0 of flags is set frees this through the memory router's manager, and returns this.
// @fnv 0x00e3f8a0
// src: XBOX_RETAIL_PDB 0x82b54a88
// pdb: hkxEnvironment::`scalar deleting destructor' | hkxEnvironment.obj | retail, vtable slot, high
HKXEnvironmentStandIn* HKXEnvironmentStandIn::hkxEnvironment_ScalarDeletingDestructor(unsigned char flags)
{
    hkxEnvironment_dtor();

    if (flags & 1)
    {
        HKXMemoryRouter* router = _D1A0E0GetMemoryRouter();
        router->manager->Free(this, size);
    }

    return this;
}

extern int hkxEnvironment_vftable; // src: EXE 0x010ebab8 (old: DAT_010ebab8)

struct FnvVtObj
{
    int m_vptr;

    FnvVtObj* hkxEnvironment_Constructor(unsigned int unusedArg);
};

// @fnv 0x00e3f510
// src: XBOX_RETAIL_PDB 0x82b54610
FnvVtObj* FnvVtObj::hkxEnvironment_Constructor(unsigned int unusedArg)
{
    m_vptr = (int)&hkxEnvironment_vftable;
    return this;
}

struct EnvironmentVariable
{
    hkStringPtr m_name;
    hkStringPtr m_value;
};
HKXMemoryRouter* __cdecl hkMemoryRouter_getInstance();

__forceinline void ReleaseEnvironmentVariables(hkArray<EnvironmentVariable>& variables)
{
    hkMemoryAllocator* allocator = reinterpret_cast<hkMemoryAllocator*>(hkMemoryRouter_getInstance()->manager);
    EnvironmentVariable* entry = variables.m_data;
    if (variables.m_iElementCount > 0)
    {
        int remaining = variables.m_iElementCount;
        do
        {
            entry->m_value.~hkStringPtr();
            entry->m_name.~hkStringPtr();
            ++entry;
        } while (--remaining != 0);
    }
    variables.m_iElementCount = 0;
    if ((static_cast<unsigned int>(variables.m_iCapacityState) & 0x80000000u) == 0)
        allocator->bufFree(variables.m_data, (variables.m_iCapacityState & 0x3fffffff) * sizeof(EnvironmentVariable));
    variables.m_data = 0;
    variables.m_iCapacityState = 0x80000000;
}
struct EnvironmentLayout
{
    void** vtable;
    unsigned short memoryFlags;
    short referenceCount;
    hkArray<EnvironmentVariable> variables;
};
// Releases the environment's variable array, then calls the hkBaseObject destructor.
// @fnv 0x00e3f820
// src: XBOX_RETAIL_PDB 0x00e3f820
// pdb: hkxEnvironment::~hkxEnvironment | hkxEnvironment.obj | retail, object-file gap fill, high
void HKXEnvironmentStandIn::hkxEnvironment_dtor()
{
    EnvironmentLayout* environment = reinterpret_cast<EnvironmentLayout*>(this);
    ReleaseEnvironmentVariables(environment->variables);
    reinterpret_cast<hkBaseObject*>(environment)->hkBaseObject::~hkBaseObject();
}

void ResizeAudioStream(void* mem, void* array, int sizeElem);

// The shared header omits the copy constructor at 0x00cb0bd0. This
// one-pointer aggregate is passed on the stack; fastcall supplies this in ECX.
struct EnvironmentStringCopyArgument
{
    const hkStringPtr* source;
};
void __fastcall CopyConstructEnvironmentString(hkStringPtr* strRef, EnvironmentStringCopyArgument source) throw();

template <int ELEMENTSIZE> __forceinline void CopyAlignedWords(void* pvDst, const void* pvSrc)
{
    for (int i = 0; i < ELEMENTSIZE / 4; ++i)
        static_cast<unsigned int*>(pvDst)[i] = static_cast<const unsigned int*>(pvSrc)[i];
}

template <typename T> __forceinline void DestroyElements(T* t, int n)
{
    for (int i = 0; i < n; ++i)
        t[i].~T();
}

template <typename T> __forceinline void hkArrayBase<T>::removeAt(int iIndex)
{
    DestroyElements<T>(&m_data[iIndex], 1);
    m_iElementCount--;
    if (m_iElementCount != iIndex)
        CopyAlignedWords<sizeof(T)>(m_data + iIndex, m_data + m_iElementCount);
}

template <> __forceinline void hkArray<EnvironmentVariable>::pushBack(const EnvironmentVariable& kElem)
{
    HKXMemoryRouter* pRouter = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAlloc = reinterpret_cast<hkMemoryAllocator*>(pRouter->manager);
    if (m_iElementCount == getCapacity())
        ResizeAudioStream(pAlloc, this, sizeof(EnvironmentVariable));
    EnvironmentVariable* destination = &m_data[m_iElementCount];
    if (destination)
    {
        EnvironmentStringCopyArgument name = { &kElem.m_name };
        CopyConstructEnvironmentString(&destination->m_name, name);
        EnvironmentStringCopyArgument value = { &kElem.m_value };
        CopyConstructEnvironmentString(&destination->m_value, value);
    }
    m_iElementCount++;
}

class hkxAttributeMapE3F3
{
  public:
    virtual void V0() throw();
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    hkArray<EnvironmentVariable> m_pCustomAttributes;

    int FindEntryByKey(const char* pcName) throw();
    int hkxEnvironment_setVariable(const char* name, const char* value) throw();
};

// Sets or removes a custom attribute by name, returning 1 if a missing attribute was requested for removal, otherwise 0.
// @fnv 0x00e3f3b0
// src: XBOX_RETAIL_PDB 0x00e3f3b0
// pdb: hkxEnvironment::setVariable | hkxEnvironment.obj | retail, call graph, high
// pdb params: name, value
// pdb locals: newVar
int hkxAttributeMapE3F3::hkxEnvironment_setVariable(const char* name, const char* value) throw()
{
    int iIndex = FindEntryByKey(name);
    if (value == 0)
    {
        if (iIndex == -1)
            return 1;
        m_pCustomAttributes.removeAt(iIndex);
        return 0;
    }
    if (iIndex != -1)
    {
        m_pCustomAttributes[iIndex].m_value = value;
        return 0;
    }
    EnvironmentVariable kPair;
    kPair.m_name = name;
    kPair.m_value = value;
    m_pCustomAttributes.pushBack(kPair);
    return 0;
}

