#include "../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../include/BSAudio.h"
#include "../../../../../../include/Pair.h"
#include "../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../include/hkArray.h"

// src/havok/common/serialize/tagfile/binary/hkbinarytagfilewriter.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/tagfile/binary/hkbinarytagfilewriter.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

BSAudio* __cdecl hkMemoryRouter_getInstance();
struct UnkRet
{
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    int k;
    int l;
    int m;
    int n;
    int o;
    int p;
    int q;
    int r;
    int s;
    int t;
    int u;
    int v;
    int w;
    int x;
    int y;
    int z;
};
struct UnkHolder
{
    int a;
    int b;
    int c;
    void __thiscall S_Callee(UnkRet*, int);
};
struct ConstructWriterObjectTable_Class
{
    BSAudio* p;
    UnkHolder unk;
    int a;
    int b;
    int c;
    ConstructWriterObjectTable_Class(BSAudio* v);
};
// @fnv 0x00dc0380
// src: GUESS 0x00dc0380 (confidence: low)
// pdb: NiPick::Record::~Record | NiPick.obj | debug, object-file run extension, low
ConstructWriterObjectTable_Class::ConstructWriterObjectTable_Class(BSAudio* pAudio)
{
    p = pAudio;
    UnkHolder* h = &unk;
    h->a = 0;
    h->b = 0;
    h->c = -1;
    BSAudio* r = hkMemoryRouter_getInstance();
    h->S_Callee(reinterpret_cast<UnkRet*>(*(reinterpret_cast<int**>(r) + 4)), 0);
    a = 0;
    b = 0;
    c = 0x80000000;
}

struct ObjectHandle
{
    void* object;
    __declspec(nothrow) int GetArraySize();
    __declspec(nothrow) void ReleaseEntryReference();
    ~ObjectHandle()
    {
        ReleaseEntryReference();
    }
};
struct StringHandle
{
    void* object;
    __declspec(nothrow) int hkDataObject_isNull();
    __declspec(nothrow) void release_00dba7f0();
    ~StringHandle()
    {
        release_00dba7f0();
    }
};
struct Value
{
    int GetValueType();
    int CallVirtualWithArg();
    float ApplyValue();
    void* GetStringValue();
    __declspec(nothrow) ObjectHandle GetMemberArrayValue();
    __declspec(nothrow) StringHandle CreateValueInto();
};
// @fnv 0x00dbeab0
int __stdcall IsTruthy(Value* value)
{
    if (value->GetValueType() >= 16)
        return value->GetMemberArrayValue().GetArraySize();
    switch (value->GetValueType())
    {
    case 0:
        return 0;
    case 1:
    case 2:
        return value->CallVirtualWithArg() != 0;
    case 3:
        return value->ApplyValue() != 0.0f;
    case 4:
    case 6:
    case 7:
        return 1;
    case 8:
    case 9:
        return value->CreateValueInto().hkDataObject_isNull() == 0;
    case 16:
        return value->GetMemberArrayValue().GetArraySize() != 0;
    case 10:
        return value->GetStringValue() != 0;
    default:
        return 0;
    }
}

struct ResourceKey
{
    int first;
    int second;
};
struct SoundEntry
{
    void* sound;
};
struct Receiver
{
    void __thiscall ApplyEntrySound(void* sound);
    void __thiscall hkDataObject_ctor(void* o);
};
struct Description
{
    int __thiscall IsDescriptionUsable();
    void __thiscall GetDescriptionResourceKey(ResourceKey* key);
};
struct ResourceLookup
{
    int unk00;
    int unk04;
    int unk08;
    int __thiscall FindIndexByKeyPair(int first, int second, int flags);
};
struct AudioResourceState
{
    void* active;
    ResourceLookup lookup;
    SoundEntry** entries;
    void* __thiscall ResolveSound(Receiver* receiver, Description* description);
};
// @fnv 0x00dbebe0
void* AudioResourceState::ResolveSound(Receiver* receiver, Description* description)
{
    ResourceKey key;
    if (active && !description->IsDescriptionUsable())
    {
        description->GetDescriptionResourceKey(&key);
        int index = lookup.FindIndexByKeyPair(key.first, key.second, -1);
        if (index != -1)
        {
            receiver->ApplyEntrySound(entries[index]->sound);
            return receiver;
        }
    }
    receiver->hkDataObject_ctor(description);
    return receiver;
}



inline hkMemoryRouter* audio()
{
    return (hkMemoryRouter*)hkMemoryRouter_getInstance();
}

void __cdecl hkArrayUtil__reserve(hkMemoryAllocator& mem, void* array, int numElem, int sizeElem);
void* __cdecl _fnv_zlib_memset(void* dst, int val, int n);

// LocalhkCharArray: include/hkCharArray.h gives an inline constructor and an out-of-line destructor and declares
// reserve/SetSizeAndGrow out of line; 0x00dbef20 and this unit's writers inline them and run no constructor/destructor.
struct LocalhkCharArray
{
    char* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }
    __forceinline void reserve(int n)
    {
        hkMemoryAllocator& alloc = audio()->temp();
        if (getCapacity() < n)
        {
            int cap = 2 * getCapacity();
            hkArrayUtil__reserve(alloc, this, n < cap ? cap : n, 1);
        }
    }
    __forceinline void SetSizeAndGrow(int n)
    {
        reserve(n);
        char* p = m_data + m_iElementCount;
        int num = n - m_iElementCount;
        if (num <= 0)
        {
            m_iElementCount = n;
            return;
        }
        _fnv_zlib_memset(p, 0, num);
        m_iElementCount = n;
    }
    __forceinline void setSizeUnchecked(int n)
    {
        reserve(n);
        m_iElementCount = n;
    }
};

struct ConstructSizedCharArray_Class : LocalhkCharArray
{
    ConstructSizedCharArray_Class(int n);
};

// Initializes the char array to empty, reserves capacity rounded up to a multiple of 8, then sets the size to n.
// @fnv 0x00dbef20
// src: GUESS 0x00dbef20 (confidence: medium)
ConstructSizedCharArray_Class::ConstructSizedCharArray_Class(int aiSize)
{
    m_data = 0;
    m_iElementCount = 0;
    m_iCapacityState = 0x80000000;
    SetSizeAndGrow((aiSize + 7) & ~7);
    setSizeUnchecked(aiSize);
}


struct ArrayDeallocator
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void FreeArray(void* apMemory, unsigned int auiSize);
};


struct Element
{
    int m_i00;
    void release_00dba7f0();
};

struct SubObject
{
    int m_i00;
    int m_i04;
    int m_i08;
    void AllocBufferIfNotFlagged(hkMemoryAllocator* apAllocator);
};

struct NiPick_Results
{
    int unk00;
    SubObject m_kSub;
    Element** m_ppArray;
    int m_iArrayLength;
    unsigned int m_uCapacity;
    void ClearArray();
};

// @fnv 0x00dc03d0
// src: XBOX_RETAIL_PDB 0x00dc03d0
// pdb: NiPick::Results::ClearArray | NiPick.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: bDeallocateRecords
// pdb locals: i
void NiPick_Results::ClearArray()
{
    for (int i = 0; i < m_iArrayLength; i++)
    {
        Element* pElement = m_ppArray[i];
        if (pElement)
        {
            pElement->release_00dba7f0();
            hkMemoryRouter* pAllocHolder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
            hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pAllocHolder->m_heap);
            reinterpret_cast<hkMemoryAllocator*>(pAllocator)->blockFree(pElement, 4);
        }
    }

    hkMemoryRouter* pArrayHolder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
    ArrayDeallocator* pDealloc = reinterpret_cast<ArrayDeallocator*>(pArrayHolder->m_temp);
    unsigned int uCapacity = m_uCapacity;
    m_iArrayLength = 0;
    if ((uCapacity & 0x80000000) == 0)
        pDealloc->FreeArray(m_ppArray, (uCapacity & 0x3fffffff) * 4);

    m_ppArray = 0;
    m_uCapacity = 0x80000000;

    hkMemoryRouter* pSubHolder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
    hkMemoryAllocator* pSubAllocator = reinterpret_cast<hkMemoryAllocator*>(pSubHolder->m_heap);
    m_kSub.AllocBufferIfNotFlagged(pSubAllocator);
}

namespace fnv_DestroyTagfileWriter {


BSAudio* __cdecl hkMemoryRouter_getInstance();
inline hkMemoryRouter* audio()
{
    return (hkMemoryRouter*)hkMemoryRouter_getInstance();
}

struct Elem24
{
    int v[6];
};

}  // namespace fnv_DestroyTagfileWriter
// hkContainerTempAllocator::get: the temp allocator of the memory router.
__forceinline hkMemoryAllocator& hkContainerTempAllocator::get(void*)
{
    return fnv_DestroyTagfileWriter::audio()->temp();
}
template <typename T> __forceinline void hkArrayBase<T>::clear()
{
    m_iElementCount = 0;
}
template <typename T> __forceinline void hkArrayBase<T>::_clearAndDeallocate(hkMemoryAllocator& alloc)
{
    clear();
    if ((m_iCapacityState & 0x80000000) == 0)
    {
        alloc.bufFree(m_data, getCapacity() * sizeof(T));
    }
    m_data = 0;
    m_iCapacityState = 0x80000000;
}
namespace fnv_DestroyTagfileWriter {

struct MemberA
{
    int pad[4];
    void FreeBuffer();
};
struct MemberB
{
    int pad[3];
    void AllocBufferIfNotFlagged(hkMemoryAllocator* alloc);
};
struct MemberC
{
    void ClearArray();
};

struct BaseObj
{
    int pad[4];
    void hkOArchive_Destruct();
};

struct Obj : BaseObj
{
    MemberA m10;
    MemberA m20;
    int unk30;
    MemberB m34;
    hkArray<char, hkContainerTempAllocator> m40;
    hkArray<Elem24, hkContainerTempAllocator> m4c;
    MemberC m58;
    void DestroyTagfileWriter();
};

// @fnv 0x00dc0460
// src: GUESS 0x00dc0460 (confidence: medium)
// pdb: Writer::~Writer | hkBinaryTagfileWriter.obj | retail, object-file run extension, low
void Obj::DestroyTagfileWriter()
{
    m58.ClearArray();
    m4c.clearAndDeallocate();
    m40.clearAndDeallocate();
    m34.AllocBufferIfNotFlagged(&audio()->heap());
    m20.FreeBuffer();
    m10.FreeBuffer();
    hkOArchive_Destruct();
}
}  // namespace fnv_DestroyTagfileWriter

struct AudioObject
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
struct Dc0380Layout
{
    BSAudio* p;
    UnkHolder unk;
    int a;
    int b;
    int c;
};
struct hkOArchive_writer
{
    AudioObject first;
    AudioObject second;
    AudioObject third;
    int unk30;
    UnkHolder unk34;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    Dc0380Layout audio;
    void __thiscall ConstructBinaryTagfileWriter_Class(int, int);
    void __thiscall WriteInt(unsigned int);
    void __thiscall WriteVarint(unsigned int, unsigned int);
    void __thiscall WriteReferencedObjectRecursively(int, int);
    void __thiscall WriteTagfileObject(int);
    void __thiscall DestroyTagfileWriter();
};
struct CallbackTarget
{
    virtual void Dummy0()
    {}
    virtual void Dummy1()
    {}
    virtual void Dummy2()
    {}
    virtual void Dummy3()
    {}
    virtual void Dummy4()
    {}
    virtual void Complete()
    {}
};
// @fnv 0x00dc05b0
// src: XBOX_RETAIL_PDB 0x00dc05b0
// pdb: hkBinaryTagfileWriter::save | hkBinaryTagfileWriter.obj | retail, vtable slot, high
// pdb params: obj, stream, userListener
// pdb locals: writer
int __stdcall WriteAudioObject(int obj, CallbackTarget* stream, int userListener)
{
    hkOArchive_writer writer;
    writer.ConstructBinaryTagfileWriter_Class((int)stream, userListener);
    writer.WriteInt(0xcab00d1e);
    writer.WriteInt(0xd011face);
    writer.WriteVarint(1, 0);
    writer.WriteVarint(0, 0);
    writer.WriteReferencedObjectRecursively(obj, 0);
    writer.WriteTagfileObject(obj);
    stream->Complete();
    writer.DestroyTagfileWriter();
    return 0;
}

struct Obj
{
    void __thiscall hkOArchive_write8u(unsigned char);
    void __thiscall WriteVarint(__int64);
};

// @fnv 0x00dbe790
void __thiscall Obj::WriteVarint(__int64 value)
{
    unsigned __int64 u;

    if (value < 0)
    {
        __int64 t = -value;
        u = ((unsigned __int64)t << 1) | 1ULL;
    }
    else
    {
        u = (unsigned __int64)value << 1;
    }

    unsigned char byte = (unsigned char)(u & 0x7f);
    u >>= 7;

    if (u != 0)
    {
        do
        {
            this->hkOArchive_write8u((unsigned char)(byte | 0x80));
            byte = (unsigned char)(u & 0x7f);
            u >>= 7;
        } while (u != 0);
    }

    this->hkOArchive_write8u(byte);
}

struct FindEntryValue_Class
{
    struct HashEntry
    {
        unsigned int key0;
        unsigned int key1;
        unsigned int value;
    };

    HashEntry* m_pEntries;
    unsigned int m_u04;
    unsigned int m_uMask;

    unsigned int FindEntryValue(unsigned int aKey0, unsigned int aKey1, unsigned int aDefault);
};

// Looks up the entry matching aKey0 and aKey1 in the open-addressed hash table and returns its value, or aDefault if not found.
// @fnv 0x00dbe8c0
unsigned int FindEntryValue_Class::FindEntryValue(unsigned int aKey0, unsigned int aKey1, unsigned int aDefault)
{
    unsigned int mask = m_uMask;
    if ((int)mask > 0)
    {
        unsigned int idx = ((aKey0 >> 4) * 0x9e3779b1u) & mask;
        if (m_pEntries[idx].key0 != 0)
        {
            for (;;)
            {
                HashEntry* e = &m_pEntries[idx];
                if (e->key0 == aKey0 && e->key1 == aKey1)
                {
                    return m_pEntries[idx].value;
                }
                idx = (idx + 1) & mask;
                if (m_pEntries[idx].key0 == 0)
                {
                    break;
                }
            }
        }
    }
    return aDefault;
}

// A 12-byte hash table (as used by the hkPackfileWriter module): a pointer to
// an array of 12-byte entries, a flag word and the number of entries.
struct HashEntry
{
    int unk00;
    int unk04;
    int unk08;
};

struct HashTableBase
{
    HashEntry* m_entries;
    int m_flags;
    int m_uiItemCount;

    void ClearEntries();
};

// Clears the key field of every entry of the table (the table holds
// @fnv 0x00dbe920
void HashTableBase::ClearEntries()
{
    int n = m_uiItemCount + 1;
    for (int i = 0; i < n; i++)
        m_entries[i].unk00 = 0;
    m_flags &= 0x80000000;
}

struct AudioIface
{
    virtual void v00();
    virtual void v04();
    virtual void Alloc(void* apBuf, unsigned int auSize);
};

struct AllocBufferIfNotFlagged_Class
{
    void* m_00;
    unsigned int m_04;
    unsigned int m_08;

    void ClearEntries();
    void AllocBufferIfNotFlagged(AudioIface* apIface);
};

// @fnv 0x00dbe950
void AllocBufferIfNotFlagged_Class::AllocBufferIfNotFlagged(AudioIface* apIface)
{
    ClearEntries();
    if ((m_04 & 0x80000000u) == 0)
    {
        unsigned int uCount = m_08 + 1;
        apIface->Alloc(m_00, uCount * 12u);
    }
}

struct AllocOwner
{
    virtual void v0();
    virtual void* Alloc(unsigned int size);
    virtual void Free(void* p, unsigned int size);
};

struct Entry12
{
    int a;
    int b;
    int c;
};

struct InsertOrUpdate_Class
{
    void InsertOrUpdate(AllocOwner* alloc, int e0, int e1, int e2);
};

struct hkMapBase_struct_hkCppTypeInfoHash_struct_hkRttiParser_Node_const_struct_hkCppTypeInfoHash_resizeTable_Class
{
    Entry12* m_00;
    unsigned int m_04;
    int m_08;

    void hkMapBase_struct_hkCppTypeInfoHash_struct_hkRttiParser_Node_const_struct_hkCppTypeInfoHash_resizeTable(AllocOwner* alloc, int count);
};

// @fnv 0x00dbec60
// src: HAVOK_LIB 0x00dbec60
// pdb: NiD3DUtility::SetString | NiD3DUtility.obj | debug, object-file run extension, low
// pdb params: pcDest, uiDestSize, pcSrc
// pdb locals: uiSrcSize
void hkMapBase_struct_hkCppTypeInfoHash_struct_hkRttiParser_Node_const_struct_hkCppTypeInfoHash_resizeTable_Class::hkMapBase_struct_hkCppTypeInfoHash_struct_hkRttiParser_Node_const_struct_hkCppTypeInfoHash_resizeTable(AllocOwner* alloc, int count)
{
    int newCap = count;
    if (newCap <= 8)
        newCap = 8;

    unsigned int oldFlags = m_04 & 0x80000000u;
    Entry12* pOldEntries = m_00;
    int oldCount = m_08 + 1;

    m_00 = (Entry12*)alloc->Alloc(newCap * 12);
    for (int i = 0; i < newCap; ++i)
        m_00[i].a = 0;

    m_04 = 0;
    m_08 = newCap - 1;

    for (int i = 0; i < oldCount; ++i)
    {
        if (pOldEntries[i].a == 0)
            continue;
        volatile Entry12* v = pOldEntries;
        reinterpret_cast<InsertOrUpdate_Class*>(this)->InsertOrUpdate(alloc, v[i].a, v[i].b, v[i].c);
    }

    if (oldFlags == 0)
        alloc->Free(pOldEntries, oldCount * 12);
}

extern "C" int __cdecl hkString_strLen(const char* s);

struct DBED30StringMap
{
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;

    int FindValueForKey(const char* key, int def) const;
    void insert(const char* key, int val);
};

struct DBED30Writer
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    DBED30StringMap m_pStringFunctions;

    void WriteSigned64BitInteger(__int64 i);
    void WriteByteArray(const void* buf, int nbytes);
    void WriteString(const char* s);
};

// Writes a string to the stream: emits its length and bytes if new, otherwise emits the negated existing index; null writes -1.
// @fnv 0x00dbed30
// src: XBOX_DEBUG_PDB 0x00dbed30
// pdb: NiD3DUtility::WriteString | NiD3DUtility.obj | debug, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: kStream, pcString
// pdb locals: uiLen
void DBED30Writer::WriteString(const char* pcString)
{
    if (pcString)
    {
        int index = m_pStringFunctions.FindValueForKey(pcString, -1);
        if (index == -1)
        {
            int len = hkString_strLen(pcString);
            WriteSigned64BitInteger(len);
            WriteByteArray(pcString, len);
            m_pStringFunctions.insert(pcString, m_pStringFunctions.m_iCapacityFlags + 1);
        }
        else
        {
            WriteSigned64BitInteger(-index);
        }
    }
    else
    {
        WriteSigned64BitInteger(-1);
    }
}

struct S__GetHeap_Heap
{
    int unk;
};
struct S__GetHeap_Router
{
    int unk00;
    int unk04;
    int unk08;
    S__GetHeap_Heap* unk0c;
    S__GetHeap_Heap& heap()
    {
        return *unk0c;
    }
};
void __cdecl hkArrayUtil__reserve(S__GetHeap_Heap* mem, void* array, int numElem, int sizeElem);
void* __cdecl _fnv_zlib_memset_00ec61c0(void* dst, int value, unsigned int count);

static __forceinline S__GetHeap_Heap& S__GetHeap_GetHeap()
{
    return ((S__GetHeap_Router*)hkMemoryRouter_getInstance())->heap();
}

struct S__GetHeap_Bytes
{
    char* data;
    int size;
    int cap;

    __forceinline void GrowArrayCapacity(S__GetHeap_Heap& heap, int n)
    {
        int c = cap & 0x3fffffff;
        if (c < n)
        {
            int c2 = c + c;
            hkArrayUtil__reserve(&heap, this, (n < c2) ? c2 : n, 1);
        }
    }
    __forceinline void _setSize(S__GetHeap_Heap& heap, int n)
    {
        GrowArrayCapacity(heap, n);
        char* p = data + size;
        int diff = n - size;
        if (diff <= 0)
        {
            size = n;
            return;
        }
        _fnv_zlib_memset_00ec61c0(p, 0, diff);
        size = n;
    }
    __forceinline void SetSizeAndGrow(int n)
    {
        _setSize(S__GetHeap_GetHeap(), n);
    }
    __forceinline void trim(int n)
    {
        GrowArrayCapacity(S__GetHeap_GetHeap(), n);
        size = n;
    }
    void S__GetHeap(const unsigned char* bytes, int count);
};

// @fnv 0x00dbefc0
// src: GUESS 0x00dbefc0 (confidence: low)
void S__GetHeap_Bytes::S__GetHeap(const unsigned char* bytes, int count)
{
    int oldSize = size;
    SetSizeAndGrow((oldSize + 7) & ~7);
    int iOffset = 0;
    for (int i = 0; i < count; i++)
    {
        unsigned char b = bytes[i];
        data[iOffset + 0] = b & 1;
        b >>= 1;
        data[iOffset + 1] = b & 1;
        b >>= 1;
        data[iOffset + 2] = b & 1;
        b >>= 1;
        data[iOffset + 3] = b & 1;
        b >>= 1;
        data[iOffset + 4] = b & 1;
        b >>= 1;
        data[iOffset + 5] = b & 1;
        b >>= 1;
        data[iOffset + 6] = b & 1;
        b >>= 1;
        data[iOffset + 7] = b & 1;
        iOffset += 8;
    }
    trim(oldSize);
}

struct PackBitsToBytes_Rec
{
    unsigned char* unk00;  // data buffer
    int unk04;             // used size
    int unk08;             // capacity (low 30 bits) + flags
    void __thiscall PackBitsToBytes(unsigned char* dest);
};

void __cdecl hkArrayUtil_reserve(int mem, PackBitsToBytes_Rec* array, int numElem, int sizeElem);
void __cdecl _fnv_zlib_memset_00ec61c0_2(void* dest, int ch, int count);

// @fnv 0x00dbf0d0
void __thiscall PackBitsToBytes_Rec::PackBitsToBytes(unsigned char* dest)
{
    int oldSize = this->unk04;
    int newSize = (oldSize + 7) & 0xfffffff8;

    // make sure the buffer can hold the padded size
    {
        BSAudio* audio = hkMemoryRouter_getInstance();
        int audioD = reinterpret_cast<int>(((hkMemoryRouter*)audio)->m_temp);
        int cap = this->unk08 & 0x3fffffff;
        if (cap < newSize)
        {
            int newCap = cap + cap;
            if (newSize >= newCap)
                newCap = newSize;
            hkArrayUtil_reserve(audioD, this, newCap, 1);
        }
    }

    // zero the region that was just added
    {
        int delta = newSize - this->unk04;
        unsigned char* dst = this->unk00 + this->unk04;
        while (delta > 0)
        {
            int chunk = delta;
            _fnv_zlib_memset_00ec61c0_2(dst, 0, chunk);
            dst += chunk;
            delta -= chunk;
        }
    }

    this->unk04 = newSize;

    // pack the low bit of every byte into one byte
    for (int i = 0; i < this->unk04; i += 8)
    {
        unsigned char v = this->unk00[i + 7];
        const unsigned char* p = this->unk00 + i;
        v = (unsigned char)((v << 1) | p[6]);
        v = (unsigned char)((v << 1) | p[5]);
        v = (unsigned char)((v << 1) | p[4]);
        v = (unsigned char)((v << 1) | p[3]);
        v = (unsigned char)((v << 1) | p[2]);
        v = (unsigned char)((v << 1) | p[1]);
        v = (unsigned char)((v << 1) | p[0]);
        *dest++ = v;
    }

    // give the memory back
    {
        BSAudio* audio = hkMemoryRouter_getInstance();
        int audioD = reinterpret_cast<int>(((hkMemoryRouter*)audio)->m_temp);
        int cap = this->unk08 & 0x3fffffff;
        if (cap < oldSize)
        {
            int newCap = cap + cap;
            if (oldSize >= newCap)
                newCap = oldSize;
            hkArrayUtil_reserve(audioD, this, newCap, 1);
        }
    }
    this->unk04 = oldSize;
}

extern int g_emptyTopicInfoPrompt_01011584;
struct ConstructBinaryTagfileWriter_Flag
{
    bool b;
    ConstructBinaryTagfileWriter_Flag(bool v) : b(v)
    {}
};
struct ConstructBinaryTagfileWriter_Opt
{
    bool b;
    ConstructBinaryTagfileWriter_Opt(bool v) : b(v)
    {}
    ConstructBinaryTagfileWriter_Opt(const ConstructBinaryTagfileWriter_Opt& o) : b(o.b)
    {}
};
struct hkOArchive_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkOArchive_View(BSAudio* a1, ConstructBinaryTagfileWriter_Opt f);
};
struct hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_Str
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void __thiscall hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(int* key, int val);
};
struct hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator : hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_Str
{
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(ConstructBinaryTagfileWriter_Flag ops);
};
struct ConstructBinaryTagfileWriter_Holder : UnkHolder
{
    ConstructBinaryTagfileWriter_Holder()
    {
        a = 0;
        b = 0;
        c = -1;
        BSAudio* p = hkMemoryRouter_getInstance();
        S_Callee((UnkRet*)((hkMemoryRouter*)p)->m_heap, 0);
    }
};
struct ConstructBinaryTagfileWriter_Arr
{
    int a;
    int b;
    int c;
    ConstructBinaryTagfileWriter_Arr() : a(0), b(0), c(0x80000000)
    {}
};
struct ConstructBinaryTagfileWriter_Class : hkOArchive_View
{
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator m_10;
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator m_20;
    int m_30;
    ConstructBinaryTagfileWriter_Holder m_34;
    ConstructBinaryTagfileWriter_Arr m_40;
    ConstructBinaryTagfileWriter_Arr m_4c;
    ConstructWriterObjectTable_Class m_58;
    ConstructBinaryTagfileWriter_Class(BSAudio* a1, BSAudio* a2);
};
// @fnv 0x00dc0500
// src: GUESS 0x00dc0500 (confidence: medium)
// pdb: Writer::Writer | hkBinaryTagfileWriter.obj | retail, object-file run extension, low
// pdb params: sw, listener
ConstructBinaryTagfileWriter_Class::ConstructBinaryTagfileWriter_Class(BSAudio* pAudio, BSAudio* a2)
    : hkOArchive_View(pAudio, ConstructBinaryTagfileWriter_Opt(false)), m_10(ConstructBinaryTagfileWriter_Flag(false)), m_20(ConstructBinaryTagfileWriter_Flag(false)), m_30(0),
      m_58(a2)
{
    m_20.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(&g_emptyTopicInfoPrompt_01011584, 0);
    m_10.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(&g_emptyTopicInfoPrompt_01011584, 0);
}

inline void* operator new(size_t, void* p) throw()
{
    return p;
}

struct hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_Map
{
    int unk00;
    int unk04;
    int __thiscall GetValue(const char* name, int defValue) throw();
    void __thiscall hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char* key, int val) throw();
};

struct hkDataClass_Handle
{
    void* m_ptr;
    hkDataClass_Handle(void* p) throw()
    {
        SetField00(p);
    }
    hkDataClass_Handle() throw()
    {
        m_ptr = 0;
    }
    ~hkDataClass_Handle() throw()
    {
        DoNothingDataObjectStub();
    }

    void __thiscall SetField00(void* p) throw();
    void __thiscall DoNothingDataObjectStub() throw();
    const char* __thiscall hkDataClass_getName() const throw();
    int __thiscall GetNumOwnMembers() const throw();
    hkDataClass_Handle __thiscall SetShiftedValue() const throw();
    int __thiscall GetNumAllMembers() const throw();
    void __thiscall DispatchRecords(void* arr) const throw();
};

struct WriteHandle_Elem
{
    const char* name;
    int unk04;
    int flags;
    void* sub;
    int unk10;

    WriteHandle_Elem() throw() : name(0), unk04(0), flags(0), sub(0), unk10(0)
    {}
};

struct hkTempAlloc : hkMemoryAllocator
{
    virtual void* v04() throw();
    virtual void* v08() throw();
    virtual void* bufAlloc(int& numBytes) throw();
    virtual void bufFree(void* p, int numBytes) throw();

    template <typename T> __forceinline T* _bufAlloc(int& reqNumInOut) throw()
    {
        int n = reqNumInOut * (int)sizeof(T);
        T* p = (T*)bufAlloc(n);
        reqNumInOut = n / (int)sizeof(T);
        return p;
    }
    template <typename T> __forceinline void _bufFree(void* p, int numElem) throw()
    {
        bufFree(p, numElem * (int)sizeof(T));
    }
};

struct WriteHandle_Router
{
    int unk00, unk04, unk08;
    hkTempAlloc* unk0c;
    hkTempAlloc& heap() throw()
    {
        return *unk0c;
    }
};

template <typename T> struct WriteHandle_Array
{ // local form of hkArrayBase: 0x00dbf1a0 needs throw() sized owning construction and WriteHandle_Router heap cleanup; the shared base is non-owning.
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    __forceinline WriteHandle_Array(int n) throw() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {
        hkTempAlloc& alloc = ((WriteHandle_Router*)hkMemoryRouter_getInstance())->heap();
        T* p = n ? alloc._bufAlloc<T>(n) : 0;
        int cap = n ? n : 0x80000000;
        m_data = p;
        m_iElementCount = n;
        m_iCapacityState = cap;
        if (n > 0)
        {
            T* e = p;
            do
            {
                new (e) T();
                ++e;
            } while (--n != 0);
        }
    }

    __forceinline ~WriteHandle_Array() throw()
    {
        hkTempAlloc& alloc = ((WriteHandle_Router*)hkMemoryRouter_getInstance())->heap();
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc._bufFree<T>(m_data, m_iCapacityState & 0x3fffffff);
    }
};

struct NiD3DUtility_Writer
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_Map m_map;

    void __thiscall WriteVarint(__int64 val) throw();
    void __thiscall WriteString(const char* str) throw();
    int WriteHandle(const hkDataClass_Handle& h) throw();
};

// @fnv 0x00dbf1a0
int NiD3DUtility_Writer::WriteHandle(const hkDataClass_Handle& ahHandle) throw()
{
    if (!ahHandle.m_ptr)
    {
        return 0;
    }

    const char* name = ahHandle.hkDataClass_getName();
    int id = m_map.GetValue(name, -1);
    if (id >= 0)
    {
        return id;
    }

    int parentId = WriteHandle(ahHandle.SetShiftedValue());

    name = ahHandle.hkDataClass_getName();
    id = m_map.GetValue(name, -1);
    if (id != -1)
    {
        return id;
    }

    int iContactPointId = m_map.unk04;
    const char* curName = ahHandle.hkDataClass_getName();
    m_map.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(curName, iContactPointId);
    int count = ahHandle.GetNumAllMembers();

    WriteHandle_Array<WriteHandle_Elem> arr(count);
    ahHandle.DispatchRecords(&arr);

    WriteVarint(2);
    WriteString(ahHandle.hkDataClass_getName());
    WriteVarint(ahHandle.GetNumOwnMembers());
    WriteVarint(parentId);
    WriteVarint(count);

    for (int i = 0; i < count; ++i)
    {
        WriteHandle_Elem* elem = &arr.m_data[i];
        WriteString(elem->name);
        WriteVarint(elem->flags);
        if (elem->flags & 0x20)
        {
            WriteVarint(arr.m_data[i].unk10);
        }
        int type = elem->flags & 0xf;
        if (type == 9 || type == 8)
        {
            if (elem->sub)
            {
                WriteString(hkDataClass_Handle(elem->sub).hkDataClass_getName());
            }
            else
            {
                WriteVarint(-1LL);
            }
        }
    }

    for (int i = 0; i < count; ++i)
    {
        void* sub = arr.m_data[i].sub;
        if (sub)
        {
            WriteHandle(hkDataClass_Handle(sub));
        }
    }

    return iContactPointId;
}

class hkMemoryAllocatorDBE8;

struct hkPairKeyDBE8
{
    unsigned int m_k1;
    unsigned int m_k2;
    bool operator==(const hkPairKeyDBE8& o) const
    {
        return m_k1 == o.m_k1 && m_k2 == o.m_k2;
    }
};

struct hkPairMapElemDBE8
{
    hkPairKeyDBE8 m_key;
    unsigned int m_uiFilterValue;
};

class hkPairMapDBE8
{
  public:
    hkPairMapElemDBE8* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;

    void hkMapBase_struct_hkCppTypeInfoHash_struct_hkRttiParser_Node_const_struct_hkCppTypeInfoHash_resizeTable(hkMemoryAllocatorDBE8& alloc, int iNewCap);
    int InsertOrUpdate(hkMemoryAllocatorDBE8& alloc, hkPairKeyDBE8 key, unsigned int uiValue);
};

// Grows the map if needed, finds the slot for key via open addressing, stores uiValue, and returns 1 if the key was newly inserted.
// @fnv 0x00dbe810
int hkPairMapDBE8::InsertOrUpdate(hkMemoryAllocatorDBE8& alloc, hkPairKeyDBE8 key, unsigned int uiValue)
{
    if ((m_iCapacityFlags & 0x7fffffff) * 2 > m_iPairCount)
        hkMapBase_struct_hkCppTypeInfoHash_struct_hkRttiParser_Node_const_struct_hkCppTypeInfoHash_resizeTable(alloc, m_iPairCount * 2 + 2);

    unsigned int i = ((key.m_k1 >> 4) * 0x9e3779b1) & m_iPairCount;
    int isNewKey = 1;
    while (m_kPrimitiveElement[i].m_key.m_k1 != 0)
    {
        if (m_kPrimitiveElement[i].m_key == key)
        {
            isNewKey = 0;
            break;
        }
        i = (i + 1) & m_iPairCount;
    }
    m_iCapacityFlags += isNewKey;
    m_kPrimitiveElement[i].m_key = key;
    m_kPrimitiveElement[i].m_uiFilterValue = uiValue;
    return isNewKey;
}

struct ObjC;

struct Rec
{
    int key;
    int value;
    int enabled;
    int fourth;
    int fifth;
    Rec() : key(0), value(0), enabled(0), fourth(0), fifth(0)
    {}
};
struct Wrap
{
    void* m_p;
    __declspec(nothrow) int GetUnderlyingType() const;
    __declspec(nothrow) Pair CreateResultPair(int idx) const;
    __declspec(nothrow) Pair GetElementValueAt(int idx) const;
    __declspec(nothrow) int GetArraySize() const;
    __declspec(nothrow) void ReleaseEntryReference();
    __declspec(nothrow) void release_00dba7f0();
    __declspec(nothrow) ObjC GetElementClass() const;
    __declspec(nothrow) void DoNothingDataObjectStub();
    __declspec(nothrow) Wrap InvokeCallbackInto(int v) const;
    ~Wrap()
    {
        ReleaseEntryReference();
    }
};
struct Node50
{
    int m_00;
    int m_04;
    int m_08;
    float m_0c;
};

struct ObjC
{
    void* m_00;
    __declspec(nothrow) int GetNumMembers();
    __declspec(nothrow) void hkDataClass_getAllMemberInfo(hkArrayBase<Rec>& minfos);
    __declspec(nothrow) void DoNothingDataObjectStub();
    ~ObjC()
    {
        DoNothingDataObjectStub();
    }
};
struct __declspec(align(8)) Obj2
{
    char* m_00;
    int m_04;
    int m_08;
    __declspec(nothrow) void ConstructSizedCharArray_Class(int n);
    __declspec(nothrow) void PackBitsToBytes(void* data);
};
struct AllocV
{
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void* AllocBytes(int* psize);
    virtual void Free(void* p, unsigned int size);
};
static __forceinline Rec* allocateRecords(AllocV* allocator, int& capacity)
{
    if (capacity)
    {
        int bytes = capacity * (int)sizeof(Rec);
        Rec* data = (Rec*)allocator->AllocBytes(&bytes);
        capacity = bytes / (int)sizeof(Rec);
        return data;
    }
    return 0;
}
__forceinline void initializeRecords(hkArrayBase<Rec>& out,int n)
{
    int capacity = n;
    out.m_data = 0;
    out.m_iElementCount = 0;
    out.m_iCapacityState = (int)0x80000000;
    BSAudio* router = hkMemoryRouter_getInstance();
    AllocV* allocator = (AllocV*)((hkMemoryRouter*)router)->m_temp;
    Rec* data = allocateRecords(allocator, capacity);
    int flags = capacity ? capacity : (int)0x80000000;
    out.m_data = data;
    out.m_iElementCount = capacity;
    out.m_iCapacityState = flags;
    for (int k = 0; k < capacity; ++k)
        new (data + k) Rec;
}
extern "C" void __cdecl hkArrayUtil__reserve(void* mem, hkArrayBase<Rec>* array, int numElem, int sizeElem);
struct Host
{
    __declspec(nothrow) void WriteArray(const Wrap& arg0, int count);
    __declspec(nothrow) void hkOArchive_write8u(int v);
    __declspec(nothrow) void WriteVarint(__int64 v);
    __declspec(nothrow) void HashUInt(float f);
    __declspec(nothrow) void WriteFloatArray(void* p, int v);
    __declspec(nothrow) void WriteTagfileObject(const StringHandle& v);
    __declspec(nothrow) void WriteString(int v);
    __declspec(nothrow) void hkOArchive_writeRaw(void* p, int n);
    __declspec(nothrow) int IsTruthy(Pair* p);
};
// Dispatches on the wrapper's type value and writes values or packed member data to the host.
// @fnv 0x00dbf930
void Host::WriteArray(const Wrap& arg0, int count)
{
    long i;
    if (arg0.GetUnderlyingType() & 0x20)
    {
        for (i = 0; i < count; i++)
        {
            Wrap j = arg0.CreateResultPair(i).GetMemberArrayValue();
            int n = j.GetArraySize();
            WriteArray(j, n);
        }
        return;
    }
    switch (arg0.GetUnderlyingType())
    {
    case 0:
        return;
    case 5:
        return;
    case 1: {
        for (i = 0; i < count; i++)
        {
            hkOArchive_write8u(arg0.CreateResultPair(i).CallVirtualWithArg());
        }
    }
    break;
    case 2: {
        for (i = 0; i < count; i++)
        {
            WriteVarint((__int64)arg0.CreateResultPair(i).CallVirtualWithArg());
        }
    }
    break;
    case 3: {
        for (i = 0; i < count; i++)
        {
            float fValue = arg0.CreateResultPair(i).ApplyValue();
            HashUInt(fValue);
        }
    }
    break;
    case 4: {
        int n = count;
        int mode = 3;
        int i;
        for (i = 0; i < n; i++)
        {
            Node50* pNode = arg0.CreateResultPair(i).DispatchToVTableSlot8(4);
            if (pNode->m_0c != 0.0f)
            {
                mode = 4;
                break;
            }
        }
        WriteVarint((__int64)mode);
        for (i = 0; i < n; i++)
        {
            Node50* value = arg0.CreateResultPair(i).DispatchToVTableSlot8(4);
            WriteFloatArray(value, mode);
        }
    }
    break;
    case 6:
    case 7: {
        int t = arg0.GetUnderlyingType();
        int off = 4 * t - 12;
        for (i = 0; i < count; i++)
        {
            Node50* value = arg0.CreateResultPair(i).DispatchToVTableSlot8(off);
            WriteFloatArray(value, off);
        }
    }
    break;
    case 9: {
        Obj2 packedBits;
        int iCount = arg0.GetElementClass().GetNumMembers();
        hkArrayBase<Rec> items;
        initializeRecords(items,iCount);
        arg0.GetElementClass().hkDataClass_getAllMemberInfo(items);
        packedBits.ConstructSizedCharArray_Class(iCount);
        for (int idx = 0; idx < iCount; idx++)
        {
            Rec* r = (Rec*)((char*)items.m_data + idx * 20);

            if (r->enabled != 0)
            {
                Wrap w9 = arg0.InvokeCallbackInto(r->key);
                int buf = w9.GetArraySize();
                for (int j = 0; j < buf; j++)
                {
                    if (IsTruthy(&w9.GetElementValueAt(j)) != 0)
                    {
                        packedBits.m_00[idx] = 1;
                        break;
                    }
                    buf = w9.GetArraySize();
                }
            }
        }
        LocalhkCharArray m;
        m.m_data = 0;
        m.m_iElementCount = 0;
        m.m_iCapacityState = (int)0x80000000;
        int need = ((packedBits.m_04 + 7) & ~7) / 8;
        m.setSizeUnchecked(need);
        packedBits.PackBitsToBytes(m.m_data);
        hkOArchive_writeRaw(m.m_data, m.m_iElementCount);
        {
            BSAudio* pRouter = hkMemoryRouter_getInstance();
            AllocV* pAllocator = (AllocV*)(void*)((hkMemoryRouter*)pRouter)->m_temp;
            long cap2 = m.m_iCapacityState;
            m.m_iElementCount = 0;
            if ((cap2 & 0x80000000u) == 0)
                pAllocator->Free(m.m_data, cap2 & 0x3fffffff);
        }
        {
            for (i = 0; i < iCount; i++)
            {
                if (packedBits.m_00[i] != 0)
                {
                    Rec* r;
                    r = (Rec*)((char*)items.m_data + i * 20);

                    Wrap w9b = arg0.InvokeCallbackInto(r->key);
                    WriteArray(w9b, count);
                }
            }
        }
        {
            BSAudio* sn = hkMemoryRouter_getInstance();
            AllocV* mn = (AllocV*)(void*)((hkMemoryRouter*)sn)->m_temp;
            int cap = packedBits.m_08;
            packedBits.m_04 = 0;
            if ((cap & 0x80000000u) == 0)
                mn->Free(packedBits.m_00, cap & 0x3fffffff);
            packedBits.m_00 = 0;
            packedBits.m_08 = (int)0x80000000;
        }
        {
            BSAudio* s4 = hkMemoryRouter_getInstance();
            AllocV* mgr4 = (AllocV*)(void*)((hkMemoryRouter*)s4)->m_temp;
            long cap1 = items.m_iCapacityState;
            items.m_iElementCount = 0;
            if ((cap1 & 0x80000000u) == 0)
                mgr4->Free(items.m_data, (cap1 & 0x3fffffff) * 20);
        }
    }
    break;
    case 8: {
        for (i = 0; i < count; i++)
        {
            WriteTagfileObject(arg0.CreateResultPair(i).CreateValueInto());
        }
    }
    break;
    case 10: {
        for (i = 0; i < count; i++)
        {
            WriteString(arg0.CreateResultPair(i).GetStringValue());
        }
    }
    break;
    default:
        break;
    }
}

struct WriteNode_A;
struct WriteNode_B;

struct WriteNode_X
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

struct hkDataObject_Value_Node
{
    int QueryAndWriteResult();
    int S__Target();
    float GetRealValue();
    int DispatchToInterface(int n);
    int hkDataObject_Value_asString();
    int GetWrappedDataObject(WriteNode_B* out);
    void GetResult(WriteNode_A* out);
};

struct WriteNode_B
{
    WriteNode_X* p;
    void release_00dba7f0();
    int hkDataClass_getName();
    void DoNothingDataObjectStub();
};

struct WriteNode_A
{
    hkDataObject_Value_Node* p;
    int GetArraySize();
    int GetUnderlyingType();
    void GetElementClass(WriteNode_B* b);
    void ReleaseEntryReference();
};

struct hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_Sub
{
    int GetValue(int a, int b);
};

struct hkOArchive_Visitor
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_Sub m_sub;
    void hkOArchive_write8u(int v);
    void HashUInt(float v);
    void WriteFloatArray(int p, int n);
    void WriteVarint(__int64 v);
    void WriteString(int v);
    void WriteArray(WriteNode_A* a, int n);
    void WriteTagfileObject(int v);
    void WriteNode(hkDataObject_Value_Node* node, WriteNode_B b);
};

// Writes a node's result to the visitor's output stream, dispatching on the result type to emit varints, floats, strings, or nested values.
// @fnv 0x00dbfef0
void hkOArchive_Visitor::WriteNode(hkDataObject_Value_Node* node, WriteNode_B b)
{
    if (node->QueryAndWriteResult() & 0x20)
    {
        WriteNode_A a;
        node->GetResult(&a);
        WriteArray(&a, a.GetArraySize());
        a.ReleaseEntryReference();
        return;
    }
    if (node->QueryAndWriteResult() & 0x10)
    {
        WriteNode_A a;
        node->GetResult(&a);
        int n = a.GetArraySize();
        WriteVarint(n);
        if (a.GetUnderlyingType() == 9 && b.p->unk0C == 0)
        {
            a.GetElementClass(&b);
            int v = b.hkDataClass_getName();
            int r = m_sub.GetValue(v, 0);
            WriteVarint(r);
            b.DoNothingDataObjectStub();
        }
        WriteArray(&a, n);
        a.ReleaseEntryReference();
        return;
    }
    switch (node->QueryAndWriteResult())
    {
    case 1:
        hkOArchive_write8u(node->S__Target());
        break;
    case 2:
        WriteVarint(node->S__Target());
        break;
    case 3: {
        float f = node->GetRealValue();
        HashUInt(f);
    }
    break;
    case 4:
    case 6:
    case 7: {
        int n = node->QueryAndWriteResult() * 4 - 12;
        int p = node->DispatchToInterface(n);
        WriteFloatArray(p, n);
        break;
    }
    case 8:
    case 9:
        WriteTagfileObject(node->GetWrappedDataObject(&b));
        b.release_00dba7f0();
        break;
    case 10:
        WriteString(node->hkDataObject_Value_asString());
        break;
    }
}

struct HkNodeE980
{
    int QueryAndWriteResult();
    int S__Target();
    int hkDataObject_Value_asString();
    float GetRealValue();
    __declspec(nothrow) StringHandle GetWrappedDataObject();
    __declspec(nothrow) ObjectHandle GetResult();
};
// Evaluates a node by dispatching on its type code and returning the corresponding boolean result.
// @fnv 0x00dbe980
int __stdcall EvaluateNode(HkNodeE980* node)
{
    if (node->QueryAndWriteResult() >= 0x10)
    {
        return node->GetResult().GetArraySize();
    }
    switch (node->QueryAndWriteResult())
    {
    case 0:
        return 0;
    case 1:
    case 2:
        return node->S__Target() != 0;
    case 3:
        return node->GetRealValue() != 0.0f;
    case 4:
    case 6:
    case 7:
        return 1;
    case 8:
    case 9:
        return node->GetWrappedDataObject().hkDataObject_isNull() == 0;
    case 16:
        return node->GetResult().GetArraySize() != 0;
    case 10:
        return node->hkDataObject_Value_asString() != 0;
    }
    return 0;
}

typedef unsigned int size_t;
struct __declspec(nothrow) IHeap
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* AllocateBufferWithSize(int* pBytes);
    virtual void ReleaseBlock(void* p, int n);
};
inline __declspec(nothrow) IHeap& myAlloc()
{
    typedef BSAudio*(__cdecl * GetAudioFn)();
    GetAudioFn fn = (GetAudioFn)hkMemoryRouter_getInstance;
    hkMemoryRouter* mgr = (hkMemoryRouter*)fn();
    return *(IHeap*)mgr->m_temp;
}
struct hkDataClass
{
    void* object;
    __declspec(nothrow) hkDataClass()
    {}
    __declspec(nothrow) ~hkDataClass()
    {
        DoNothingDataObjectStub();
    }
    __declspec(nothrow) void __thiscall DoNothingDataObjectStub();
    __declspec(nothrow) int __thiscall GetNumMembers();
    __declspec(nothrow) void __thiscall hkDataClass_getAllMemberInfo(void* minfos);
};
struct MyDesc
{
    void* object;
    __declspec(nothrow) MyDesc()
    {
        object = 0;
    }
    __declspec(nothrow) ~MyDesc()
    {
        release_00dba7f0();
    }
    __declspec(nothrow) int __thiscall hkDataObject_isNull();
    __declspec(nothrow) void __thiscall release_00dba7f0();
    __declspec(nothrow) ResourceKey __thiscall GetSourcePair();
    __declspec(nothrow) hkDataClass __thiscall GetObjectValue();
    __declspec(nothrow) ResourceKey __thiscall Get_Thunk(int id);
};
struct AudioResourceState2
{
    __declspec(nothrow) MyDesc __thiscall ResolveSound(MyDesc* obj);
};
struct MyHolder
{
    __declspec(nothrow) int __thiscall FindEntryValue(ResourceKey key, int aDefault);
};
struct Entry24
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
};
struct Struct20
{
    int a;
    int b;
    int c;
    int d;
    int e;
    __forceinline __declspec(nothrow) Struct20() : a(0), b(0), c(0), d(0), e(0)
    {}
};
struct MyCharArray : ConstructSizedCharArray_Class
{
    int unk0c;
    __declspec(nothrow) MyCharArray(int n) : ConstructSizedCharArray_Class(n)
    {}
    __declspec(nothrow) void __thiscall S__GetHeap(const void* bytes, int count);
    __forceinline __declspec(nothrow) ~MyCharArray()
    {
        IHeap& heap = myAlloc();
        int cap = m_iCapacityState;
        m_iElementCount = 0;
        if ((cap & 0x80000000) == 0)
        {
            heap.ReleaseBlock(m_data, cap & 0x3fffffff);
        }
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
};
struct TempArrLocalForm
{ // local form of hkArray: 0x00dc00b0 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    char* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    __forceinline __declspec(nothrow) TempArrLocalForm(char* data, int size, int capacity)
        : m_data(data), m_iElementCount(size), m_iCapacityState(capacity | 0x80000000)
    {}

    __forceinline __declspec(nothrow) ~TempArrLocalForm()
    {
        IHeap& heap = myAlloc();
        if ((m_iCapacityState & 0x80000000) == 0)
        {
            heap.ReleaseBlock(m_data, m_iCapacityState & 0x3fffffff);
        }
    }
};
struct Array20
{ // local form of hkArrayBase: 0x00dc00b0 needs nothrow 20-byte element allocation and IHeap cleanup with reset ordering.
    Struct20* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    __forceinline __declspec(nothrow) Array20() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}

    static __forceinline __declspec(nothrow) Struct20* allocate(IHeap& heap, int& n)
    {
        if (n)
        {
            int bytes = n * 20;
            Struct20* p = (Struct20*)heap.AllocateBufferWithSize(&bytes);
            n = bytes / 20;
            return p;
        }
        return 0;
    }
    __forceinline __declspec(nothrow) Array20(int n) : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {
        IHeap& heap = myAlloc();
        Struct20* data = allocate(heap, n);
        int capacity = n ? n : 0x80000000;
        setData(data, n, capacity);
        for (int i = 0; i < n; ++i)
        {
            new (data + i) Struct20();
        }
    }

    __forceinline __declspec(nothrow) void setData(Struct20* data, int n, int capacity)
    {
        m_data = data;
        m_iElementCount = n;
        m_iCapacityState = capacity;
    }

    __forceinline __declspec(nothrow) ~Array20()
    {
        IHeap& heap = myAlloc();
        int cap = m_iCapacityState;
        m_iElementCount = 0;
        if ((cap & 0x80000000) == 0)
        {
            heap.ReleaseBlock(m_data, (cap & 0x3fffffff) * 20);
        }
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
};
struct hkOArchive_writeRaw_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    __declspec(nothrow) void __thiscall writeVec(int a, int b);
};
struct ResourceWriter : hkOArchive_writeRaw_Class
{
    int unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c;
    int m_30;
    FindEntryValue_Class m_34;
    ConstructBinaryTagfileWriter_Arr m_40;
    ConstructBinaryTagfileWriter_Arr m_4c;
    AudioResourceState2 m_58;
    int unk5c, unk60, unk64, unk68, unk6c;

    __declspec(nothrow) void __thiscall WriteVarint(__int64 val);
    __declspec(nothrow) int __thiscall WriteHandle(hkDataClass* h);
    __declspec(nothrow) void __thiscall WriteNode(ResourceKey* key, Struct20* item);

    __declspec(nothrow) void __thiscall WriteTagfileObject(MyDesc* input);
};
// Resolves a sound, writes a varint tag, handle, and per-item resource keys to the resource stream.
// @fnv 0x00dc00b0
// src: GUESS 0x00dc00b0 (confidence: medium)
void __thiscall ResourceWriter::WriteTagfileObject(MyDesc* apSoundDesc)
{
    MyDesc desc = m_58.ResolveSound(apSoundDesc);
    if (desc.hkDataObject_isNull())
    {
        WriteVarint(6);
        return;
    }

    int iEntryIndex = ((MyHolder*)&m_34)->FindEntryValue(desc.GetSourcePair(), -1);
    Entry24* kIter = &((Entry24*)m_4c.a)[iEntryIndex];
    if (kIter->unk04 >= 0)
    {
        WriteVarint(5);
        WriteVarint(kIter->unk04);
        return;
    }

    hkDataClass k = desc.GetObjectValue();
    int reqBytes = WriteHandle(&k);
    if (1 < kIter->unk0c)
    {
        WriteVarint(4);
        kIter->unk04 = m_30++;
    }
    else
    {
        WriteVarint(3);
    }
    kIter->unk00 = 1;
    WriteVarint(reqBytes);

    int c;
    c = k.GetNumMembers();
    MyCharArray charArr(c);

    int res;
    res = kIter->unk08 + (int)m_40.a;
    int count = ((charArr.m_iElementCount + 7) & ~7) / 8;
    {
        TempArrLocalForm temp((char*)res, count, count);
        writeVec((int)temp.m_data, temp.m_iElementCount);
        charArr.S__GetHeap(temp.m_data, temp.m_iElementCount);
    }

    Array20 ptr(c);

    k.hkDataClass_getAllMemberInfo(&ptr);

    for (int i = 0; c > i; ++i)
    {
        if (charArr.m_data[i])
        {
            Struct20* item = &ptr.m_data[i];
            ResourceKey z = desc.Get_Thunk(item->a);
            WriteNode(&z, item);
        }
    }
}

struct ScanKey
{
    int first, second;
    ScanKey& operator=(const ScanKey& k)
    {
        first = k.first;
        second = k.second;
        return *this;
    }
};
struct ScanClass;
struct ScanArray;
struct ScanValue;
struct ScanItem;
struct ScanObject
{
    void* object;
    __declspec(nothrow) int hkDataObject_isNull() const;
    __declspec(nothrow) ScanKey GetSourcePair() const;
    __declspec(nothrow) ScanClass GetObjectValue() const;
    __declspec(nothrow) int GetMemberIterator() const;
    __declspec(nothrow) int IsValidIterator(int iterator) const;
    __declspec(nothrow) int GetNextIterator(int iterator) const;
    __declspec(nothrow) int GetIteratorMemberName(int iterator) const;
    __declspec(nothrow) ScanValue GetIteratorValue(int iterator) const;
    __declspec(nothrow) void release_00dba7f0();
    ~ScanObject()
    {
        release_00dba7f0();
    }
};
struct ScanMember
{
    int name, flags, type, className, extra;
    ScanMember() : name(0), flags(0), type(0), className(0), extra(0)
    {}
};
struct ScanClass
{
    void* object;
    __declspec(nothrow) int GetNumMembers() const;
    __declspec(nothrow) int GetMemberIndexByName(int name) const;
    __declspec(nothrow) void GetMemberInfo(int index, ScanMember& member) const;
    __declspec(nothrow) void DoNothingDataObjectStub();
    ~ScanClass()
    {
        DoNothingDataObjectStub();
    }
};
struct ScanArray
{
    void* object;
    __declspec(nothrow) int GetArraySize() const;
    __declspec(nothrow) ScanClass GetElementClass() const;
    __declspec(nothrow) ScanArray InvokeCallbackInto(int name) const;
    __declspec(nothrow) ScanItem GetElementValueAt(int index) const;
    __declspec(nothrow) void ReleaseEntryReference();
    ~ScanArray()
    {
        ReleaseEntryReference();
    }
};
struct ScanValue
{
    void* object;
    int index;
    __declspec(nothrow) int QueryAndWriteResult() const;
    __declspec(nothrow) ScanObject GetWrappedDataObject() const;
    __declspec(nothrow) ScanArray GetResult() const;
};
struct ScanItem
{
    void* object;
    int index;
    __declspec(nothrow) ScanObject CreateValueInto() const;
};
struct ScanResources
{
    __declspec(nothrow) ScanObject AllocateStorage(const ScanObject& source);
};
struct ScanRecord
{
    int first, second, bitOffset, count;
    ScanKey key;
};
extern ScanRecord g_kDefaultScanRecord;
void __cdecl ResizeAudioStream(hkMemoryAllocator& mem, void* array, int sizeElem);
struct ScanReferences
{
    ScanRecord* data;
    int size, capacity;
    __forceinline ScanRecord& back()
    {
        return data[size - 1];
    }
    __forceinline void append(const ScanRecord& value)
    {
        hkMemoryAllocator& heap = ::audio()->temp();
        if (size == (capacity & 0x3fffffff))
            ResizeAudioStream(heap, this, sizeof(ScanRecord));
        data[size++] = value;
    }
};
struct ScanMap
{
    void* data;
    int size, capacity;
    __declspec(nothrow) int FindEntryValue(ScanKey key, int fallback) const;
    __declspec(nothrow) void InsertOrUpdate(AllocOwner* heap, ScanKey key, int value);
    __forceinline void insert(AllocOwner* heap, ScanKey key, int value)
    {
        InsertOrUpdate(heap, key, value);
    }
};
struct ScanMask : LocalhkCharArray
{
    int unk0c;
    __declspec(nothrow) void ConstructSizedCharArray_Class(int n);
    __declspec(nothrow) void PackBitsToBytes(void* destination);
    __forceinline char& memberInteresting(int index)
    {
        return m_data[index];
    }
    __forceinline ScanMask(int n)
    {
        ConstructSizedCharArray_Class(n);
    }
    __forceinline ~ScanMask()
    {
        hkTempAlloc& heap = ((WriteHandle_Router*)hkMemoryRouter_getInstance())->heap();
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000u) == 0)
            heap.bufFree(m_data, m_iCapacityState & 0x3fffffff);
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
};

struct ScanWriter
{
    AudioObject first, second, third;
    int unk30;
    ScanMap map;
    LocalhkCharArray bits;
    ScanReferences references;
    ScanResources resources;
    __declspec(nothrow) void WriteHandle(const ScanClass& type);
    __declspec(nothrow) int EvaluateNode(const ScanValue& value);
    __declspec(nothrow) void WriteReferencedObjectRecursively(const ScanObject& source, int supplemental);
};
// Resolves a ScanObject, deduplicates it in the reference map, and recursively writes its class handle, member mask, and nested values to the writer's bit buffer.
// @fnv 0x00dbf450
// src: GUESS 0x00dbf450 (confidence: medium)
void ScanWriter::WriteReferencedObjectRecursively(const ScanObject& source, int supplemental)
{
    ScanObject object = resources.AllocateStorage(source);
    if (object.hkDataObject_isNull())
        return;
    {
        int index = map.FindEntryValue(object.GetSourcePair(), -1);
        if (index != -1)
        {
            ++references.data[index].count;
            return;
        }
        if (!supplemental)
        {
            index = map.size & 0x7fffffff;
            map.insert(reinterpret_cast<AllocOwner*>(((hkMemoryRouter*)hkMemoryRouter_getInstance())->m_heap), object.GetSourcePair(), index);
            references.append(g_kDefaultScanRecord);
            ScanRecord& record = references.back();
            record.key = object.GetSourcePair();
        }
        ScanClass type = object.GetObjectValue();
        WriteHandle(type);
        ScanMask mask(type.GetNumMembers());
        for (int iterator = object.GetMemberIterator(); object.IsValidIterator(iterator);
             iterator = object.GetNextIterator(iterator))
        {
            ScanValue value = object.GetIteratorValue(iterator);
            if (EvaluateNode(value))
            {
                mask.memberInteresting(type.GetMemberIndexByName(object.GetIteratorMemberName(iterator))) = 1;
                int kind = value.QueryAndWriteResult() & 15;
                if (kind == 8 || kind == 9)
                {
                    switch (value.QueryAndWriteResult())
                    {
                    case 8:
                    case 9:
                        WriteReferencedObjectRecursively(value.GetWrappedDataObject(), 0);
                        break;
                    case 25:
                    case 41: {
                        ScanClass elementType = value.GetResult().GetElementClass();
                        WriteHandle(elementType);
                        for (int member = 0; member < elementType.GetNumMembers(); ++member)
                        {
                            ScanMember description;
                            elementType.GetMemberInfo(member, description);
                            if (description.type == 8)
                            {
                                ScanArray elements = value.GetResult().InvokeCallbackInto(description.name);
                                int count = elements.GetArraySize();
                                for (int i = 0; i < count; ++i)
                                {
                                    WriteReferencedObjectRecursively(elements.GetElementValueAt(i).CreateValueInto(), 0);
                                }
                            }
                        }
                        break;
                    }
                    case 24:
                    case 40: {
                        int count = value.GetResult().GetArraySize();
                        for (int i = 0; i < count; ++i)
                        {
                            WriteReferencedObjectRecursively(value.GetResult().GetElementValueAt(i).CreateValueInto(), 0);
                        }
                        break;
                    }
                    }
                }
            }
        }
        if (!supplemental)
        {
            references.data[index].bitOffset = bits.m_iElementCount;
            int bytes = ((mask.m_iElementCount + 7) & ~7) / 8;
            LocalhkCharArray& destination = bits;
            hkMemoryAllocator& heap = ::audio()->temp();
            int oldSize = destination.m_iElementCount;
            int newSize = oldSize + bytes;
            int capacity = destination.getCapacity();
            if (capacity < newSize)
            {
                int doubled = capacity * 2;
                hkArrayUtil__reserve(heap, &destination, newSize < doubled ? doubled : newSize, 1);
            }
            destination.m_iElementCount += bytes;
            mask.PackBitsToBytes(destination.m_data + oldSize);
        }
    }
}

struct S_Callee_Callee : UnkHolder
{
    void __thiscall hkMapBase_struct_hkCppTypeInfoHash_struct_hkRttiParser_Node_const_struct_hkCppTypeInfoHash_resizeTable(UnkRet*, int);
};
// @fnv 0x00dbedb0
// src: GUESS 0x00dbedb0 (confidence: low)
__declspec(noinline) void __thiscall UnkHolder::S_Callee(UnkRet* value, int count)
{
    int needed = count + count;
    int capacity = 8;
    while (capacity < needed)
        capacity += capacity;
    ((S_Callee_Callee*)this)->hkMapBase_struct_hkCppTypeInfoHash_struct_hkRttiParser_Node_const_struct_hkCppTypeInfoHash_resizeTable(value, capacity);
}
