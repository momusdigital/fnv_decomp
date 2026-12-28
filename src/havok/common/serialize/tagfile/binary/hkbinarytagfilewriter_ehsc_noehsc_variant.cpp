#include "../../../../../../include/hkArrayBase.h"
#include "../../../../../../include/Pair.h"
#include "../../../../../../include/BSAudio.h"
#include "../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../include/hkCharArray.h"

// src/havok/common/serialize/tagfile/binary/hkbinarytagfilewriter_ehsc_noehsc_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /EHs-c- /Gy (unit src/havok/common/serialize/tagfile/binary/hkbinarytagfilewriter.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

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
int __stdcall IsTruthy(Value* value);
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
inline hkMemoryRouter* audio()
{
    return (hkMemoryRouter*)hkMemoryRouter_getInstance();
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
int __stdcall WriteAudioObject(int obj, CallbackTarget* stream, int userListener);
struct Obj
{
    void __thiscall hkOArchive_write8u(unsigned char);
    void __thiscall WriteVarint(__int64);
};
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
struct PackBitsToBytes_Rec
{
    unsigned char* unk00;  // data buffer
    int unk04;             // used size
    int unk08;             // capacity (low 30 bits) + flags
    void __thiscall PackBitsToBytes(unsigned char* dest);
};
void __cdecl hkArrayUtil_reserve(int mem, PackBitsToBytes_Rec* array, int numElem, int sizeElem);
void __cdecl _fnv_zlib_memset_00ec61c0_2(void* dest, int ch, int count);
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
{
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
    AllocV* allocator = (AllocV*)&((hkMemoryRouter*)router)->temp();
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

struct ObjImpl;
struct ObjHandle
{
    ObjImpl* p0;
    ObjImpl* p1;
};
struct DataObj
{
    ObjImpl* m_pClassImpl;
    DataObj(ObjImpl* impl);
    DataObj(const DataObj& o);
    ~DataObj();
    int GetObjectKind() const;
    ObjHandle GetObjectHandle() const;
    bool IsStreamValid(const DataObj& src) const;
    static void* operator new(unsigned int n);
};
struct DataWorld
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual DataObj CopyContents(const DataObj& src);
};
struct BlockAlloc
{
    virtual void v00();
    virtual void* AllocateMemoryBlock(int numBytes);
};
struct ContainerHeap;
struct MemRouter
{
    int unk00, unk04, unk08;
    ContainerHeap* m_pStreamAllocator;
    BlockAlloc* m_block;
    ContainerHeap& heap()
    {
        return *m_pStreamAllocator;
    }
    BlockAlloc& block()
    {
        return *m_block;
    }
};
__forceinline MemRouter& router()
{
    return *(MemRouter*)hkMemoryRouter_getInstance();
}
void __cdecl ResizeAudioStream(ContainerHeap& mem, void* array, int sizeElem);
struct HandleMap
{
    int m_kPrimitiveElement, m_iCapacityFlags, m_iPairCount;
    int FindValueForKey(ObjHandle key, int def) const;
    void insert(BlockAlloc& a, ObjImpl* key0, ObjImpl* key1, int val);
    __forceinline void insert(ObjHandle key, int val)
    {
        insert(router().block(), key.p0, key.p1, val);
    }
};
template <typename T> __forceinline void constructWithCopy(T* p, int n, const T& t)
{
    for (int i = 0; i < n; i++)
        p[i] = t;
}
template <typename T> struct PtrArrayLocalForm
{ // local form of hkArray: 0x00dbedd0 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    int GetLogicalSize() const
    {
        return m_iElementCount;
    }
    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }
    T& operator[](int i)
    {
        return m_data[i];
    }
    __forceinline void AddBack(const T& t)
    {
        ContainerHeap& h = router().heap();
        if (m_iElementCount == getCapacity())
            ResizeAudioStream(h, this, sizeof(T));
        constructWithCopy(m_data + m_iElementCount++, 1, t);
    }
};
__forceinline void* DataObj::operator new(unsigned int n)
{
    return router().block().AllocateMemoryBlock(n);
}
struct ObjCloner
{
    DataWorld* m_pOwningWorld;
    HandleMap m_kHandleMap;
    PtrArrayLocalForm<DataObj*> m_objs;
    DataObj AllocateStorage(const DataObj& src);
};
// @fnv 0x00dbedd0
// src: GUESS 0x00dbedd0 (confidence: low)
DataObj ObjCloner::AllocateStorage(const DataObj& src)
{
    if (m_pOwningWorld && !src.GetObjectKind())
    {
        ObjHandle h = src.GetObjectHandle();
        int idx = m_kHandleMap.FindValueForKey(h, -1);
        if (idx == -1)
        {
            DataObj dst = m_pOwningWorld->CopyContents(src);
            if (dst.IsStreamValid(src))
            {
                m_kHandleMap.insert(h, m_objs.GetLogicalSize());
                m_objs.AddBack(new DataObj(dst));
                return dst;
            }
        }
        else
        {
            return DataObj(m_objs[idx]->m_pClassImpl);
        }
    }
    return src;
}
