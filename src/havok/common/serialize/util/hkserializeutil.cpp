#include "../../../../../include/hkArray.h"

// src/havok/common/serialize/util/hkserializeutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/util/hkserializeutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/Pair.h"
#include "../../../../../include/hkStringPtr.h"

void __cdecl SaveTagfileWithDefaults(int a, int b, int c);

// @fnv 0x00d48640
// src: GUESS 0x00d48640 (confidence: low)
void __cdecl ForwardWithOptionEnabled(int a, int b)
{
    SaveTagfileWithDefaults(a, b, 1);
}

extern "C" void __cdecl hkSerializeUtil_saveTagfile(int, int, int, int, int);

// @fnv 0x00d48660
// src: GUESS 0x00d48660 (confidence: medium)
void __cdecl SaveTagfileWithDefaults_00d48660(int a, int b, int c)
{
    hkSerializeUtil_saveTagfile(a, b, c, 1, 0);
}

extern int hkBaseObject_vtable;
extern int hkIstream_vtable;

struct hkIstream
{
    void* vtbl;
    int a;
    hkReferencedObject* b;
    void hkIstream_Destruct();
};

// @fnv 0x00dcc160
// src: XBOX_RETAIL_PDB 0x00dcc160
// pdb: hkIstream::~hkIstream | hkIStream.obj | retail, call graph, medium
void hkIstream::hkIstream_Destruct()
{
    hkReferencedObject* old = b;
    vtbl = &hkIstream_vtable;
    if (old)
        old->removeReference();
    vtbl = &hkBaseObject_vtable;
}

struct hkBinaryPackfileWriter_storage
{
    void* vtbl;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
};
struct hkBinaryPackfileWriter_View
{
    void hkBinaryPackfileWriter();
    void hkPackfileWriter_setContents(int, int, int);
    int ProcessPoly(int, int);
    void DestroyBinaryPackfileWriter();
};
struct GlobalDispatch
{
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int Dispatch(int, int, int, int, int);
};
extern GlobalDispatch* g_pSerializeLoader;
// @fnv 0x00d484a0
// src: XBOX_RETAIL_PDB 0x00d484a0
// pdb: hkSerializeUtil::savePackfile | hkSerializeUtil.obj | retail, upstream name already matches, high
// pdb params: object, klass, writer, options, binary, userListener
// pdb locals: pw
int __cdecl hkSerializeUtil_savePackfile(int object, int klass, int writer, int options, int binary, int userListener)
{
    if (writer)
    {
        if (binary)
        {
            hkBinaryPackfileWriter_storage msgStorage;
            hkBinaryPackfileWriter_View* shell = (hkBinaryPackfileWriter_View*)&msgStorage;
            shell->hkBinaryPackfileWriter();
            shell->hkPackfileWriter_setContents(object, klass, userListener);
            int result = shell->ProcessPoly(writer, options);
            shell->DestroyBinaryPackfileWriter();
            return result;
        }
        return g_pSerializeLoader->Dispatch(object, klass, writer, options, userListener);
    }
    return 1;
}

extern void* hkSerializeUtil_load(void* streamIn, int errorOut, int classReg);

struct CtorBox
{
    CtorBox* hkIstream_ctor(void* fname);
    void hkIstream_Destruct();

    void* f0;
    int f4;
    void* b;
};

// Constructs a CtorBox from a1, calls load on its b field with a2 and a3, destroys the box, and returns the result.
// @fnv 0x00d48ec0
// src: XBOX_RETAIL_PDB 0x00d48ec0
// pdb: hkSerializeUtil::load | hkSerializeUtil.obj | retail, object-file gap fill, high
// pdb params: streamIn, errorOut, classReg
// pdb locals: details, world, assertBuf, ostr
void* __cdecl load_00d48ec0(void* filename, int resultOut, int classReg)
{
    CtorBox obj;
    CtorBox* p = obj.hkIstream_ctor(filename);
    void* res = hkSerializeUtil_load(p->b, resultOut, classReg);
    obj.hkIstream_Destruct();
    return res;
}

namespace fnv_load {
void* __cdecl hkString_memSet(void* destination, int value, int size);
int __cdecl hkString_memCmp(const void* left, const void* right, int size);
int __cdecl hkString_strCmp(const char* left, const char* right);
const char* __cdecl hkVersionUtil_getCurrentVersion();
int __cdecl hkNativePackfileUtils_load(void* packfileData, int dataSize, int userRegistry);
int __cdecl hkSerializeUtil_load(void* streamIn, int errorOut, int classReg);
extern int g_kHostLayoutRules;
struct Header180
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    char unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    Header180()
    {
        hkString_memSet(this, -1, 64);
        unk00 = 0x57e0e057;
        unk04 = 0x10c0c010;
        unk28 = 0;
    }
};
struct Object180
{
    void* unk00;
    int unk04;
    void* unk08;
    Object180* __thiscall hkIstream_Construct(void* mem, int memSize);
    void __thiscall hkIstream_Destruct();
};
// @fnv 0x00d48f00
// src: XBOX_RETAIL_PDB 0x00d48f00
// pdb: hkSerializeUtil::load | hkSerializeUtil.obj | retail, object-file gap fill, high
// pdb params: streamIn, errorOut, classReg
// pdb locals: details, world, assertBuf, ostr
int __cdecl load_00d48f00(Header180* buf, int buflen, int resultOut, int classReg)
{
    Header180 defaultHeader;
    if (buf->unk00 == defaultHeader.unk00 && buf->unk04 == defaultHeader.unk04 &&
        hkString_memCmp(&buf->unk10, &g_kHostLayoutRules, 4) == 0 && hkString_strCmp(&buf->unk28, hkVersionUtil_getCurrentVersion()) == 0)
        return hkNativePackfileUtils_load(buf, buflen, 0);
    Object180 wrapper;
    Object180* result = wrapper.hkIstream_Construct(buf, buflen);
    void* payload = result->unk08;
    int value = hkSerializeUtil_load(payload, resultOut, classReg);
    wrapper.hkIstream_Destruct();
    return value;
}
}  // namespace fnv_load

struct detectFormat_Lock
{
    int unk0;
    int unk4;
    detectFormat_Lock() throw();
    ~detectFormat_Lock() throw();
};
struct detectFormat_Result
{
    int m_uiFilterValue;
    detectFormat_Result(int v) : m_uiFilterValue(v)
    {}
};
void hkSerializeUtil_detectFormat(void* reader, int* details) throw();
// @fnv 0x00d49310
// src: XBOX_RETAIL_PDB 0x00d49310
// pdb: hkSerializeUtil::detectFormat | hkSerializeUtil.obj | retail, object-file gap fill, high
// pdb params: reader, details
// pdb locals: buf, packfileActual, assertBuf, ostr, header, classVersionString
detectFormat_Result detectFormat(void* reader)
{
    detectFormat_Lock lock;
    int res;
    hkSerializeUtil_detectFormat(reader, &res);
    return detectFormat_Result(res);
}

int hkString_strCmp(const char* a, const char* b);

static inline int StringCompare(const char* a, const char* b)
{
    if (a)
    {
        if (b)
            return hkString_strCmp(a, b);
        return 1;
    }
    return b ? -1 : 0;
}

// The unused EDX argument keeps the original ECX string / stack text calling convention.
// @fnv 0x00d49350
// pdb: hkStringPtr::operator== | hkSerializeUtil.obj | retail, call graph (shared callers), high
// pdb params: cptr
int __fastcall StringEquals(const hkStringPtr* text, void*, const char* aString)
{
    return StringCompare(reinterpret_cast<const char*>(reinterpret_cast<std::size_t>(text->m_stringAndFlag) & ~std::size_t(1)), aString) == 0;
}

struct hkVersionPatchManager
{
    char m_00;
    char m_01;
    char m_02;
    char m_03;
    bool* MatchesTag(bool* out, const char* tag);
};

// Compares the four bytes m_00..m_03 against the first four bytes of tag, stores the result in out and returns out.
// @fnv 0x00d493a0
// src: XBOX_DEBUG_PDB 0x00d493a0
// pdb: hkVersionPatchManager::getPatchIndex | hkSerializeUtil.obj | debug, object-file gap fill, medium
// pdb params: uid
bool* hkVersionPatchManager::MatchesTag(bool* pbResult, const char* tag)
{
    bool r;
    if (m_00 == tag[0] && m_01 == tag[1] && m_02 == tag[2] && m_03 == tag[3])
    {
        r = true;
    }
    else
    {
        r = false;
    }
    *pbResult = r;
    return pbResult;
}

struct D493E0Object;

struct D493E0Ref
{
    D493E0Ref(D493E0Object* p);

    D493E0Object* m_pRetainedObject;
};

struct D493E0Registry
{
    D493E0Object* find(const void* object, int klass) const;
};

struct D493E0Loader
{
    int unk00;
    int unk04;
    int unk08;
    D493E0Registry* m_registry;

    D493E0Ref FindObject(const void* key, int flags) const;
};

// Looks up key in m_registry when key is non-null and returns a D493E0Ref wrapping the found object, otherwise a null D493E0Ref.
// @fnv 0x00d493e0
// pdb: `anonymous namespace'::ForwardingPackfileListerer::wrapObject | hkSerializeUtil.obj | debug, object-file gap fill, medium
// pdb params: object, klass
D493E0Ref D493E0Loader::FindObject(const void* key, int flags) const
{
    if (key)
        return D493E0Ref(m_registry->find(key, flags));
    return D493E0Ref(0);
}

struct Vt4Obj
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c();
    virtual void* unk10(void* apArg);
};

struct GlobalObj
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c();
    virtual Vt4Obj* unk10();
};

struct Obj5
{
    void* hkDataClass_getName();
    void DoNothingDataObjectStub();
};

struct Obj2
{
    void GetObjectValue(Obj5* apOut);
    int hkDataObject_isNull();
    void DoNothingDataObjectStub();
    void GetSourcePair(Pair* apOut);
};

struct Obj1
{
    void hkDataObject_ctor(Obj2* o);
};

struct PairVt
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c(void** apFirst, void** apSecond);
};

extern int g_pkBuiltinTypeRegistryN;

struct ProcessPair_Class
{
    int unk00;
    int unk04;
    PairVt* m_08;

    Obj1* ProcessPair(Obj1* apArg1, Obj2* apArg2);
    void unk20(Obj1* apA, void* apB, void* apC);
};

// @fnv 0x00d49420
// pdb: `anonymous namespace'::ForwardingPackfileListerer::addDataObjectCallback | hkSerializeUtil.obj | retail, vtable slot, high
// pdb params: object
// pdb locals: dataClass, classPtr, h, objPtr
Obj1* ProcessPair_Class::ProcessPair(Obj1* apArg1, Obj2* apArg2)
{
    if (m_08 != 0)
    {
        if (apArg2->hkDataObject_isNull() == 0)
        {
            Obj5 local28;
            int pairStorage[sizeof(Pair) / sizeof(int)];
            Pair& pair = *reinterpret_cast<Pair*>(pairStorage);
            apArg2->GetObjectValue(&local28);
            Vt4Obj* v = reinterpret_cast<GlobalObj*>(g_pkBuiltinTypeRegistryN)->unk10();
            void** pVtableSlot = *(void***)v + 4;
            void* arg = local28.hkDataClass_getName();
            void* pSecond = reinterpret_cast<void*(__thiscall*)(void*, void*)>(*pVtableSlot)(v, arg);
            apArg2->GetSourcePair(&pair);
            void* first = reinterpret_cast<void*>(pair.a);
            if (pair.b != 0)
            {
                pSecond = reinterpret_cast<void*>(pair.b);
            }
            void* second = pSecond;
            m_08->unk0c(&first, &second);
            if (first == reinterpret_cast<void*>(pair.a) && second == pSecond)
            {
                local28.DoNothingDataObjectStub();
            }
            else
            {
                unk20(apArg1, first, second);
                local28.DoNothingDataObjectStub();
                return apArg1;
            }
        }
    }
    apArg1->hkDataObject_ctor(apArg2);
    return apArg1;
}

extern volatile int g_pVersionPatchManager;

// src: XBOX_RETAIL_PDB 0x00d48950
static __declspec(noinline) int anonymous_namespace_checkTagfileWorld(int world, int errorOut, int versionManager, int classReg)
{
    int* pb = &versionManager;
    if (world)
    {
        return errorOut;
    }
    return *pb + classReg;
}

struct Holder_cls
{
    int unk00;
    void release_00dba7f0();
};

struct Pending_cls
{
    int unk00;
    int unk04;
    void ConstructBinaryTagfileReader_Class();
    void hkBinaryTagfileReader_load(Holder_cls* h, int a, int b);
};

struct Owner_cls
{
    int hkVersionPatchManager_applyPatches(int worldToUpdate, int finalClassesReg);
};

// Initialises a Pending_cls and Holder_cls, then returns 1 if a condition on edi_in fails, otherwise calls Owner_cls::applyPatches.
// @fnv 0x00d48a90
// src: GUESS 0x00d48a90 (confidence: high)
// pdb: `anonymous namespace'::loadBinaryTagfileIntoWorld | hkSerializeUtil.obj | retail, call graph, high
// pdb params: streamIn, world, errorOut, classReg
// pdb locals: reader
static __declspec(noinline) int anonymous_namespace_loadBinaryTagfileIntoWorld(int streamIn, int world, int errorOut, int classReg)
{
    Pending_cls p;
    Holder_cls h;

    p.ConstructBinaryTagfileReader_Class();
    p.hkBinaryTagfileReader_load(&h, streamIn, world);
    h.release_00dba7f0();

    if (errorOut != 0)
    {
        if (anonymous_namespace_checkTagfileWorld(errorOut, world, g_pVersionPatchManager, classReg) == 0)
        {
            return 1;
        }
    }
    return ((Owner_cls*)g_pVersionPatchManager)->hkVersionPatchManager_applyPatches(world, classReg);
}

int __cdecl LoadBinaryTagfileIntoWorld_Entry(int a1)
{
    return anonymous_namespace_loadBinaryTagfileIntoWorld(a1, 0, 0, 0);
}

struct hkSerializeUtil_Bool
{
    char m_cBooleanValue;
    hkSerializeUtil_Bool()
    {}
};

struct hkSerializeUtil_Stream
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual hkSerializeUtil_Bool IsStreamValid() const;
};

struct hkSerializeUtil_Result
{
    int m_iResultCode;
    hkStringPtr m_message;
};

struct hkSerializeUtil_Lock
{
    int unk00;
    int unk04;
    hkSerializeUtil_Lock() throw();
    ~hkSerializeUtil_Lock() throw();
};

struct hkSerializeUtil_Ref
{
    int unk00;
    hkSerializeUtil_Ref(const hkSerializeUtil_Ref&) throw();
    ~hkSerializeUtil_Ref() throw();
};

struct hkSerializeUtil_Format
{
    int m_type;
    int attach(struct hkSerializeUtil_Stream* s, struct hkSerializeUtil_Result* out);
};

struct hkDataWorldDict_Reader
{
    int unk00;
    int unk04;
    int unk08;
    hkDataWorldDict_Reader() throw();
    ~hkDataWorldDict_Reader() throw();
    hkSerializeUtil_Ref ForwardToReceiver();
    void prepare();
    int open(hkSerializeUtil_Stream* s);
    void close();
};

struct hkSerializeUtil_Service
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int getLoadOptions();
    virtual int getDefaultOptions();
};

extern const char str_StreamPointerIsNull[];
extern const char str_StreamIsNotOk[];
extern const char str_UnableToDetectFormatFromStream[];

int load_Finish(int opts);
void hkSerializeUtil_detectFormat(void* reader, int* details) throw();
int __cdecl hkDataObjectUtil_toResourceWithRegistry(const hkSerializeUtil_Ref& r, int classReg);

// src: XBOX_RETAIL_PDB 0x00d48a90
static __declspec(noinline) int anonymous_namespace_loadBinaryTagfileIntoWorld(hkSerializeUtil_Stream* streamIn, hkDataWorldDict_Reader* world, hkSerializeUtil_Result* errorOut)
{
    world->prepare();
    if (world->open(streamIn) == 0)
    {
        if (errorOut != 0)
        {
            errorOut->m_iResultCode = 3;
            errorOut->m_message = str_UnableToDetectFormatFromStream;
        }
        world->close();
        return 1;
    }
    return 0;
}

// src: XBOX_RETAIL_PDB 0x00d48760
static __declspec(noinline) int anonymous_namespace_loadPackfile(hkSerializeUtil_Stream* streamIn, hkSerializeUtil_Format* details, hkSerializeUtil_Result* errorOut,
                                             int typeReg)
{
    if (details->m_type < 2)
    {
        return 0;
    }
    if (errorOut != 0)
    {
        errorOut->m_iResultCode = 0;
    }
    if (streamIn == 0)
    {
        return 0;
    }
    if (details->attach(streamIn, errorOut) == 0)
    {
        return 0;
    }
    return load_Finish(typeReg);
}

// Validates the stream, resolves load options, and dispatches to a format-specific loader based on the detected stream type.
// @fnv 0x00d48d30
// src: XBOX_RETAIL_PDB 0x00d48d30
// pdb: hkSerializeUtil::load | hkSerializeUtil.obj | retail, string-set bridge, high
// pdb params: streamIn, errorOut, classReg
// pdb locals: details, world, assertBuf, ostr
int __cdecl hkSerializeUtil_load(hkSerializeUtil_Stream* streamIn, hkSerializeUtil_Result* errorOut, int classReg) throw()
{
    if (streamIn == 0)
    {
        if (errorOut != 0)
        {
            errorOut->m_iResultCode = 1;
            errorOut->m_message = str_StreamPointerIsNull;
        }
        return 0;
    }
    if (!streamIn->IsStreamValid().m_cBooleanValue)
    {
        if (errorOut != 0)
        {
            errorOut->m_iResultCode = 1;
            errorOut->m_message = str_StreamIsNotOk;
        }
        return 0;
    }
    if (classReg == 0)
    {
        classReg = reinterpret_cast<hkSerializeUtil_Service*>(g_pkBuiltinTypeRegistryN)->getDefaultOptions();
    }
    hkSerializeUtil_Lock lock;
    hkSerializeUtil_Format format;
    hkSerializeUtil_detectFormat(streamIn, &format.m_type);
    switch (format.m_type)
    {
    case 2:
    case 3:
        return anonymous_namespace_loadPackfile(streamIn, &format, errorOut,
                            reinterpret_cast<hkSerializeUtil_Service*>(g_pkBuiltinTypeRegistryN)->getLoadOptions());
    case 4: {
        hkDataWorldDict_Reader reader;
        if (anonymous_namespace_loadBinaryTagfileIntoWorld(streamIn, &reader, errorOut) == 0)
        {
            return hkDataObjectUtil_toResourceWithRegistry(reader.ForwardToReceiver(), classReg);
        }
        return 0;
    }
    }
    if (errorOut != 0)
    {
        errorOut->m_iResultCode = 2;
        errorOut->m_message = str_UnableToDetectFormatFromStream;
    }
    return 0;
}

struct LoadStreamIntoBuffer_Arr
{
    char* m_data;
    int m_iElementCount;
    unsigned int m_capFlags;
};

struct LoadStreamIntoBuffer_Alloc
{
    int unk00;
};

struct LoadStreamIntoBuffer_Sys
{
    int unk00;
    int unk04;
    int unk08;
    LoadStreamIntoBuffer_Alloc* heap;
    LoadStreamIntoBuffer_Alloc& getHeap()
    {
        return *heap;
    }
};

extern "C" LoadStreamIntoBuffer_Sys* __cdecl hkMemoryRouter_getInstance();
extern "C" void __cdecl hkArrayUtil__reserve(LoadStreamIntoBuffer_Alloc* mem, LoadStreamIntoBuffer_Arr* array, int numElem, int sizeElem);

struct LoadStreamIntoBuffer_Class
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(int a, int b);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual unsigned char& v9(unsigned char& f);
    virtual void v10(int a, int b);
    virtual int v11();
};

// Reads data into arr from obj, growing the buffer via reserve when the requested size exceeds the current capacity.
// @fnv 0x00d48680
// src: GUESS 0x00d48680 (confidence: high)
// pdb: `anonymous namespace'::loadStreamIntoBuffer | hkSerializeUtil.obj | retail, call graph, high
// pdb params: stream, buf
static __declspec(noinline) void anonymous_namespace_loadStreamIntoBuffer(LoadStreamIntoBuffer_Class* stream, LoadStreamIntoBuffer_Arr* buf)
{
    unsigned char flag;
    if (stream->v9(flag))
    {
        stream->v10(0, 2);
        int iNeeded = stream->v11();
        LoadStreamIntoBuffer_Alloc& heap = hkMemoryRouter_getInstance()->getHeap();
        unsigned int cap = buf->m_capFlags & 0x3fffffff;
        if ((int)cap < iNeeded)
        {
            int grow = (int)(cap * 2);
            if (iNeeded >= grow)
            {
                grow = iNeeded;
            }
            hkArrayUtil__reserve(&heap, buf, grow, 1);
        }
        buf->m_iElementCount = iNeeded;
        stream->v10(0, 0);
        stream->v4((int)buf->m_data, buf->m_iElementCount);
        return;
    }

    int r;
    do
    {
        int iNeeded = buf->m_iElementCount + 0x20000;
        LoadStreamIntoBuffer_Alloc& heap = hkMemoryRouter_getInstance()->getHeap();
        unsigned int cap = buf->m_capFlags & 0x3fffffff;
        if ((int)cap < iNeeded)
        {
            int grow = (int)(cap * 2);
            if (iNeeded < grow)
            {
                iNeeded = grow;
            }
            hkArrayUtil__reserve(&heap, buf, iNeeded, 1);
        }
        char* d = buf->m_data;
        int iSize = buf->m_iElementCount;
        r = stream->v4((int)(d + iSize), 0x20000);
        buf->m_iElementCount += r;
    } while (r > 0);
}

void __cdecl LoadStreamIntoBuffer_Entry(LoadStreamIntoBuffer_Class* obj, LoadStreamIntoBuffer_Arr* arr)
{
    anonymous_namespace_loadStreamIntoBuffer(obj, arr);
}

struct HashPolicy
{
};
struct StringMapState
{
    void* entries;
    int count;
    int mask;
    HashPolicy policy;
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(HashPolicy) throw();
    void FreeBuffer() throw();
    StringMapState() throw()
    {
        hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(HashPolicy());
    }
    void clear() throw()
    {
        FreeBuffer();
    }
};
extern void* hkTypeInfoRegistry_vtable[];
struct RegistryBase
{
    void** dispatch;
    unsigned short allocationSize;
    unsigned short references;
    RegistryBase() throw() : references(1)
    {
        dispatch = hkTypeInfoRegistry_vtable;
    }
};
struct TypeRegistry : RegistryBase
{
    StringMapState types;
    int finish;
    TypeRegistry(int flag) throw() : finish(flag)
    {}
    void clear() throw()
    {
        types.clear();
    }
    void hkTypeInfoRegistry_merge(const TypeRegistry&) throw();
};
struct RuntimeClass;
struct ClassRegistry
{
    virtual void v0() throw();
    virtual void v1() throw();
    virtual void v2() throw();
    virtual void v3() throw();
    virtual const RuntimeClass* find(const char*) const throw();
};
struct Resource : hkReferencedObject
{
    virtual void v3() throw();
    virtual void v4() throw();
    virtual void v5() throw();
    virtual void* contents(const char*, const TypeRegistry*) const throw();
    virtual const char* name() const throw();
};
struct ResourceRef
{
    Resource* ptr;
    ResourceRef() throw() : ptr(0)
    {}
    void clear() throw()
    {
        if (ptr)
            ptr->removeReference();
        ptr = 0;
    }
    Resource* operator->() const
    {
        return ptr;
    }
    void take(Resource* p) throw()
    {
        if (ptr && ptr != p)
            ptr->removeReference();
        ptr = p;
    }
};
struct ObjectImpl
{
    virtual ~ObjectImpl() throw();
    unsigned short allocationSize;
    unsigned short references;
    int externalRefs;
};
struct RootObject
{
    ObjectImpl* impl;
    void hkDataObject_hkDataObject(ObjectImpl*) throw();
    __declspec(noinline) void release_00dba7f0() throw();
    RootObject(ObjectImpl* p) throw()
    {
        hkDataObject_hkDataObject(p);
    }
    void clear() throw()
    {
        release_00dba7f0();
    }
};
// src: GUESS 0x00dba7f0 (confidence: low)
__declspec(noinline) void RootObject::release_00dba7f0() throw()
{
    if (impl)
    {
        --impl->references;
        if (--impl->externalRefs == 0)
            delete impl;
    }
}
struct NativeWorld
{
    void* dispatch;
    unsigned short allocationSize;
    unsigned short references;
    const ClassRegistry* classes;
    void* vtableRegistry;
    void* mapEntries;
    int mapCount;
    int mapMask;
    HashPolicy mapPolicy;
    void* rootPointer;
    const RuntimeClass* rootClass;
    void hkDataWorldNative_ctor() throw();
    void hkDataWorldNative_Destruct() throw();
    void hkDataWorldNative_setClassRegistry(const ClassRegistry*) throw();
    ObjectImpl* SetNativeDataObjectFromPair(void*, const RuntimeClass&) const throw();
    NativeWorld() throw()
    {
        hkDataWorldNative_ctor();
    }
    void clear() throw()
    {
        hkDataWorldNative_Destruct();
    }
};
struct ObjectResource;
extern "C" ObjectResource* __cdecl hkDataObjectUtil_toObjectWithRegistry(const RootObject&, const ClassRegistry*, const TypeRegistry*) throw();
struct LoadFormat
{
    int type;
    hkStringPtr version;
    unsigned int layout;
};
struct LoadError
{
    int status;
    hkStringPtr message;
};
struct LoadStream;
struct LoadBuffer
{
    char* data;
    int size;
    unsigned int capacity;
};
struct LoadAllocator
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void freeBlock(void*, int) throw();
};
struct LoadMemory
{
    int unk00;
    int unk04;
    int unk08;
    LoadAllocator* heap;
};
extern "C" int __cdecl hkString_memCmp(const void*, const void*, int) throw();
extern "C" const char* __cdecl hkVersionUtil_getCurrentVersion() throw();
extern "C" Resource* __cdecl hkNativePackfileUtils_load(const void*, int, const TypeRegistry*) throw();
extern unsigned int g_kHostLayoutRules;
extern const char str_WrongPlatformForPackfile[];
void __cdecl Object_ReadIntoGrowingBuffer(LoadStream&, LoadBuffer&) throw();
struct DeprecatedLoader
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Resource* load(LoadStream&, const LoadFormat&, LoadError*) throw();
};
// src: GUESS 0x00d48760 (confidence: low)
static __declspec(noinline) __declspec(nothrow) Resource* LoadPackfile(LoadStream& input, const LoadFormat& format,
                                                                       LoadError* error,
                                                                       const TypeRegistry& types) throw()
{
    if (format.type == 2)
    {
        if (hkString_memCmp(&format.layout, &g_kHostLayoutRules, 4) == 0)
        {
            if (StringEquals(&format.version, 0, hkVersionUtil_getCurrentVersion()))
            {
                LoadBuffer buffer;
                buffer.data = 0;
                buffer.size = 0;
                buffer.capacity = 0x80000000;
                Object_ReadIntoGrowingBuffer(input, buffer);
                Resource* result = hkNativePackfileUtils_load(buffer.data, buffer.size, &types);
                LoadMemory* memory = (LoadMemory*)hkMemoryRouter_getInstance();
                buffer.size = 0;
                if ((int)buffer.capacity >= 0)
                    memory->heap->freeBlock(buffer.data, buffer.capacity & 0x3fffffff);
                return result;
            }
        }
        else
        {
            if (error)
            {
                error->status = 3;
                error->message = str_WrongPlatformForPackfile;
            }
            return 0;
        }
    }
    return ((DeprecatedLoader*)g_pSerializeLoader)->load(input, format, error);
}

// Loads a resource via LoadPackfile, resolves its class in classes, and constructs an ObjectResource from the parsed data.
// @fnv 0x00d48840
// src: XBOX_RETAIL_PDB 0x00d48840
// pdb: `anonymous namespace'::loadNewPackfileOnHeap | hkSerializeUtil.obj | retail, object-file gap fill, high
// pdb params: streamIn, details, errorOut, classReg, typeReg
// pdb locals: world, noFinish, contents
static __declspec(noinline) ObjectResource* anonymous_namespace_loadNewPackfileOnHeap(LoadStream* streamIn, LoadFormat& details, LoadError* errorOut,
                                                         const ClassRegistry* classReg, const TypeRegistry* typeReg)
{
    TypeRegistry unfinished(0);
    unfinished.hkTypeInfoRegistry_merge(*typeReg);
    ResourceRef resource;
    resource.take((Resource*)anonymous_namespace_loadPackfile((hkSerializeUtil_Stream*)streamIn, (hkSerializeUtil_Format*)&details,
                                          (hkSerializeUtil_Result*)errorOut, (int)&unfinished));
    NativeWorld data;
    data.hkDataWorldNative_setClassRegistry(classReg);
    const RuntimeClass* rootClass = classReg->find(resource->name());
    if (rootClass)
    {
        RootObject root(data.SetNativeDataObjectFromPair(resource->contents(0, typeReg), *rootClass));
        ObjectResource* result = hkDataObjectUtil_toObjectWithRegistry(root, classReg, typeReg);
        root.clear();
        data.clear();
        resource.clear();
        unfinished.clear();
        return result;
    }
    data.clear();
    resource.clear();
    unfinished.clear();
    return 0;
}
LoadStream* volatile inputSource;
LoadFormat* volatile formatSource;
LoadError* volatile errorSource;
const ClassRegistry* volatile classSource;
const TypeRegistry* volatile typeSource;
ObjectResource* volatile outputSink;
void CallHeapLoader()
{
    outputSink = anonymous_namespace_loadNewPackfileOnHeap(inputSource, *formatSource, errorSource, classSource, typeSource);
}

extern const char str_UnableToVersionDataOfClassVersion0x[];

struct CheckTagfileWorld_Item
{
    virtual void v00();
    virtual void v04();
    virtual void* GetIteratorKey();
    virtual int GetNumOwnMembers();
};
typedef hkArrayBase<CheckTagfileWorld_Item*> CheckTagfileWorld_ItemArray;
struct CheckTagfileWorld_Root
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void getItems(CheckTagfileWorld_ItemArray& items);
};
struct CheckTagfileWorld_Entry
{
    int GetDescribedVersion();
};
struct CheckTagfileWorld_Lookup
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual CheckTagfileWorld_Entry* find(void* key);
};
struct CheckTagfileWorld_Set
{
    int hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault(__int64 id, int a, int b);
};
struct hkVersionPatchManager_Target
{
    char pad00[0x18];
    CheckTagfileWorld_Set m_set;
    void hkVersionPatchManager_recomputePatchDependencies();
    __int64 hkVersionPatchManager_getUid(void* key, int version);
};
struct CheckTagfileWorld_Result
{
    int m_pMoppCode;
    hkStringPtr m_message;
};
struct CheckTagfileWorld_Heap
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void ReturnMemory(void* p, int numBytes);
};
struct CheckTagfileWorld_Sys
{
    int unk00, unk04, unk08, unk0c;
    CheckTagfileWorld_Heap* m_pStreamAllocator;
    CheckTagfileWorld_Heap& heap()
    {
        return *m_pStreamAllocator;
    }
};

// For each root item, checks lookup and adds it to target's set when versions differ; returns 0 with result code 4 on failure, otherwise 1.
// @fnv 0x00d48950
// src: GUESS 0x00d48950 (confidence: high)
// pdb: `anonymous namespace'::checkTagfileWorld | hkSerializeUtil.obj | retail, unique string literal, high
// pdb params: world, errorOut, versionManager, classReg
// pdb locals: classes, assertBuf, ostr
static __declspec(noinline) int anonymous_namespace_checkTagfileWorld(CheckTagfileWorld_Result* world, hkVersionPatchManager_Target* errorOut,
                                             CheckTagfileWorld_Lookup* versionManager, CheckTagfileWorld_Root* classReg)
{
    errorOut->hkVersionPatchManager_recomputePatchDependencies();
    CheckTagfileWorld_ItemArray items;
    items.m_data = 0;
    items.m_iElementCount = 0;
    items.m_iCapacityState = 0x80000000;
    classReg->getItems(items);
    for (int iIndex = 0; iIndex < items.m_iElementCount; iIndex++)
    {
        void* key = items.m_data[iIndex]->GetIteratorKey();
        int version = items.m_data[iIndex]->GetNumOwnMembers();
        CheckTagfileWorld_Entry* entry = versionManager->find(key);
        int iCurrentVersion = entry ? entry->GetDescribedVersion() : -1;
        if (entry && iCurrentVersion == version)
            continue;
        __int64 id = errorOut->hkVersionPatchManager_getUid(key, version);
        if (errorOut->m_set.hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_getWithDefault(id, -1, -1) == -1)
        {
            world->m_pMoppCode = 4;
            world->m_message.PrintFormatted_00cb0c70(str_UnableToVersionDataOfClassVersion0x, key, version);
            CheckTagfileWorld_Heap& heap = *((CheckTagfileWorld_Sys*)hkMemoryRouter_getInstance())->m_pStreamAllocator;
            items.m_iElementCount = 0;
            if ((items.m_iCapacityState & 0x80000000) == 0)
                heap.ReturnMemory(items.m_data, (items.m_iCapacityState & 0x3fffffff) * 4);
            return 0;
        }
    }
    CheckTagfileWorld_Heap& heap = ((CheckTagfileWorld_Sys*)hkMemoryRouter_getInstance())->heap();
    items.m_iElementCount = 0;
    if ((items.m_iCapacityState & 0x80000000) == 0)
        heap.ReturnMemory(items.m_data, (items.m_iCapacityState & 0x3fffffff) * 4);
    return 1;
}

CheckTagfileWorld_Result* volatile CheckTagfileWorld_result;
hkVersionPatchManager_Target* volatile CheckTagfileWorld_target;
CheckTagfileWorld_Lookup* volatile CheckTagfileWorld_lookup;
CheckTagfileWorld_Root* volatile CheckTagfileWorld_root;
volatile int CheckTagfileWorld_out;
void CheckTagfileWorld_Caller()
{
    CheckTagfileWorld_out = anonymous_namespace_checkTagfileWorld(CheckTagfileWorld_result, CheckTagfileWorld_target, CheckTagfileWorld_lookup, CheckTagfileWorld_root);
}
