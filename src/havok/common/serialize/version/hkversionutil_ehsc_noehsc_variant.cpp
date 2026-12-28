
// src/havok/common/serialize/version/hkversionutil_ehsc_noehsc_variant.cpp - flag-variant unit created 2026-10-28 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /EHs-c- /Gy (unit src/havok/common/serialize/version/hkversionutil.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/havok/common/serialize/version/hkversionutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/version/hkversionutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../../../../include/MemoryManager.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkBool.h"
#include "../../../../../include/hkClassMember.h"

extern "C" void __cdecl VisitObjectList(int, int);
struct EnsureInitialized_Class
{
    int __pad0;
    int __pad1;
    int __pad2;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    void EnsureInitialized();
};
struct Object
{
    void ConstructHavokBaseObject();
};
struct hkBaseObject : Object
{
    unsigned int m_auiShapeKeys;
    unsigned short m_type;

    hkBaseObject* hkBaseObject_ScalarDeletingDestructor(int flags);
};
extern "C" char str_Havok710R1[];
void* __cdecl hkVersionUtil_getCurrentVersion();
struct hkClassMember_View
{
    int getSizeInBytes();
};
struct hkClassMemberAccessor_View
{
    int m_00;
    int m_04;

    hkClassMemberAccessor_View(void*, int);
    bool& GetIsPointerSet(bool&);
    void* GetValue();
    hkClassMember_View* hkClassMemberAccessor_getClassMember();
};
extern "C" void* __cdecl hkString_memCpy(void*, const void*, unsigned int);
void __cdecl hkVersionUtil_renameMember(void* oldObj, int oldName, void* newObj, int newName);
struct hkClass_View
{
    const char* getName_00d46d40() const throw();
};
class hkClass_GlobalObjectO2 : public hkClass_View
{
  public:
    int m_00;
};
extern hkClass_GlobalObjectO2 g_kDefaultStatisticsObject;
int __cdecl hkString_strCmp(const char* pcA, const char* pcB) throw();
class hkVersionCheckDC11
{
  public:
    int hkObjectCopier_areMembersCompatible(const hkClassMember* pkOld, const hkClassMember* pkNew) throw();
    int IsMemberCompatible(const hkClassMember* src, const hkClassMember* dst) throw();
};
class hkMemoryAllocatorDC12;
void __cdecl ProcessObjectArray(void* const* ppvList, int iFlags) throw();
class hkPointerMapDC12
{
  public:
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;

    hkPointerMapDC12() : m_kPrimitiveElement(0), m_iCapacityFlags(0), m_iPairCount(-1)
    {}
    ~hkPointerMapDC12() throw()
    {
        Object_DoNothing();
    }

    void EnsureCapacity(hkMemoryAllocatorDC12& kAlloc, int iNumElems) throw();
    void ProcessArgument(hkMemoryAllocatorDC12& kAlloc) throw();
    void Object_DoNothing() throw();
};
class hkVisitorDC12
{
  public:
    int unk00;

    hkVisitorDC12() throw()
    {
        hkStructureLayout_hkStructureLayout();
    }
    void hkStructureLayout_hkStructureLayout() throw();
    void hkStructureLayout_computeMemberOffsetsInplace(void* klass, hkPointerMapDC12& classesDone, int recurse) throw();
};
// @fnv 0x00dc1230
// pdb: hkVersionUtil::recomputeClassMemberOffsets | hkVersionUtil.obj | retail, object-file run extension, low
// pdb params: classes, classVersion
// pdb locals: layout, classesDone
extern "C" void __cdecl VisitObjectList(int iList, int iFlags)
{
    void* const* ppvList = reinterpret_cast<void* const*>(iList);
    ProcessObjectArray(ppvList, iFlags);
    hkVisitorDC12 kVisitor;
    hkPointerMapDC12 kDone;
    kDone.EnsureCapacity(*reinterpret_cast<hkMemoryAllocatorDC12*>((&hkMemoryRouter::getInstance())->m_heap), 0);
    for (int i = 0; ppvList[i]; i++)
        kVisitor.hkStructureLayout_computeMemberOffsetsInplace(ppvList[i], kDone, 1);
    kDone.ProcessArgument(*reinterpret_cast<hkMemoryAllocatorDC12*>((&hkMemoryRouter::getInstance())->m_heap));
}
class hkBufferedStreamWriter_View
{
  public:
    void hkBufferedStreamWriter_Destruct_dtor() throw();
    int unk00;
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    int m_offset;
    char* m_buf;
    int m_curSize;
    int m_iCapacity;
    char m_overflowed;
};
class hkBufferedStreamWriter : public hkBufferedStreamWriter_View
{
  public:
    hkBufferedStreamWriter(void* pvMem, int m_uiSizeAndFlags, hkBool bMemoryIsString) throw();
    int hkBufferedStreamWriter_seek(int relOffset, int whence) throw();
};
struct EntryDC10
{
    int m_key;
    int unk04;
    int unk08;
    int unk0C;
    unsigned short unk10;
    unsigned short m_offset;
};
class SetDC10
{
  public:
    int hkClass_getMemberByName(int key) throw();
};
class SectionsDC10
{
  public:
    int GetObjectSize() throw();
    int GetNumMembers() throw();
    EntryDC10* getMember(int i) throw();
    void InvokeTarget(int i, hkBufferedStreamWriter_View* pkWriter) throw();
};
void __cdecl hkVersionUtil_copyDefaults(void* obj, SetDC10* oldClass, SectionsDC10* newClass);
struct Object_BuildIndexArrayAndDispatch_Buffer
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int* indices, unsigned int size);
};
struct Object_BuildIndexArrayAndDispatch_Params
{
    void* unk00;
    int unk04;
};
struct Object_BuildIndexArrayAndDispatch_Array
{
    int* m_data;
    int m_iElementCount;
    int m_capFlags;
};
extern "C" void __cdecl hkArrayUtil__reserve(Object_BuildIndexArrayAndDispatch_Buffer* mem, int** array, int numElem, int sizeElem);
// src: GUESS 0x00dc12c0 (confidence: low)
static __declspec(noinline) int CopySelectedObjects(Object_BuildIndexArrayAndDispatch_Params* params, int value, int flags, Object_BuildIndexArrayAndDispatch_Array* arr)
{
    arr->m_iElementCount = (int)&params + (int)&value + (int)&flags;
    return arr->m_capFlags;
}
int __cdecl Object_BuildIndexArrayAndDispatch(Object_BuildIndexArrayAndDispatch_Params* params, int value, int flags);

extern "C" void _ReadWriteBarrier();
struct ByteBuffer
{
    ~ByteBuffer();
    char* data;
    int size;
    int capacity;
};
struct IndexArray
{
    int* data;
    int size;
    int capacity;
};
struct ObjectEntry
{
    void* object;
    int type;
};
struct ObjectArray
{
    ObjectEntry* data;
    int size;
    int capacity;
};
struct OffsetEntry
{
    int offset;
    int type;
};
struct OffsetArray
{
    OffsetEntry* data;
    int size;
    int capacity;
};
struct CopyAllocator
{
    virtual void slot0() = 0;
    virtual char* allocate(int size) = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void release(void* data, int size) = 0;
};
struct MapEntry
{
    void* object;
    int offset;
};
struct OffsetMap
{
    void* entries;
    int size;
    int capacity;
    void EnsureCapacity(CopyAllocator*, int);
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(CopyAllocator*, void*, int);
    void ProcessArgument(CopyAllocator*);
    void Object_DoNothing();
    ~OffsetMap()
    {
        ProcessArgument(reinterpret_cast<CopyAllocator*>((&hkMemoryRouter::getInstance())->m_heap));
        Object_DoNothing();
    }
};
struct ByteBufferWriter
{
    void* vtable;
    unsigned short flags;
    unsigned short references;
    void* writer;
    void hkOstream_Class(ByteBuffer*);
    void hkOstream_View();
    ~ByteBufferWriter()
    {
        hkOstream_View();
    }
};
struct CopyOption
{
    int value;
    void ConstructStructureLayout_Class(const int*);
};
extern int g_kHostLayoutRules;
struct Relocation
{
    int offset;
    int target;
};
struct Import
{
    int offset;
    void* name;
    int field08;
    int field0c;
};
struct Relocations
{
    Relocation* local;
    int localCount;
    int localCapacity;
    Import* imports;
    int importCount;
    int importCapacity;
    void* exports;
    int exportCount;
    int exportCapacity;
    void* global;
    int globalCount;
    int globalCapacity;
    void* extra;
    void hkRelocationInfo();
    ~Relocations()
    {
        hkRelocationInfo();
    }
};
struct CopyWriter : Object
{
    void* vtable;
    int field04;
    int field08;
    int field0c;
    int position;
    int options;
    void ConstructPackfileObjectCopier_Class(CopyOption*, CopyOption*);
    int hkObjectCopier_copyObject(void*, int, int, int, Relocations*);
    ~CopyWriter()
    {
        ConstructHavokBaseObject();
    }
};
struct CopyListener
{
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void AddMemoryChunk(char*, int, int) = 0;
    virtual void addImport(void*, char*) = 0;
};

struct ObjectInput
{
    ObjectArray* p;
    ObjectInput(ObjectArray* q) : p(q)
    {}
};
struct OffsetInput
{
    OffsetArray* p;
    OffsetInput(OffsetArray* q) : p(q)
    {}
};
struct ListenerInput
{
    CopyListener* p;
    ListenerInput(CopyListener* q) : p(q)
    {}
};
// @fnv 0x00dc12c0
// src: GUESS 0x00dc12c0 (confidence: medium)
// pdb: `anonymous namespace'::copySomeObjects | hkVersionUtil.obj | retail, object-file run extension, low
// pdb params: objectsIn, objectsOut, objectIndices, tracker
// pdb locals: buffer, out, relocations, overrides, copier
static __declspec(noinline) char* CopySelectedObjects(IndexArray* indices, ObjectInput objectInput, OffsetInput offsetInput,
                                               CopyListener* listener)
{
    ByteBuffer buffer;
    buffer.data = 0;
    buffer.size = 0;
    buffer.capacity = (int)0x80000000u;
    ByteBufferWriter stream;
    stream.hkOstream_Class(&buffer);
    Relocations fixups;
    fixups.local = 0;
    fixups.localCount = 0;
    fixups.localCapacity = (int)0x80000000u;
    fixups.imports = 0;
    fixups.importCount = 0;
    fixups.importCapacity = (int)0x80000000u;
    fixups.exports = 0;
    fixups.exportCount = 0;
    fixups.exportCapacity = (int)0x80000000u;
    fixups.global = 0;
    fixups.globalCount = 0;
    fixups.globalCapacity = (int)0x80000000u;
    fixups.extra = 0;
    OffsetMap map;
    map.entries = 0;
    map.size = 0;
    map.capacity = -1;
    hkMemoryRouter* mapRouter = (&hkMemoryRouter::getInstance());
    _ReadWriteBarrier();
    map.EnsureCapacity(reinterpret_cast<CopyAllocator*>(mapRouter->m_heap), 0);
    int i;
    for (i = 0; i < indices->size; ++i)
    {
        int index = indices->data[i];
        ObjectEntry* object = &objectInput.p->data[index];
        CopyOption first;
        first.ConstructStructureLayout_Class(&g_kHostLayoutRules);
        CopyOption second;
        second.ConstructStructureLayout_Class(&g_kHostLayoutRules);
        CopyWriter writer;
        writer.ConstructPackfileObjectCopier_Class(&second, &first);
        int type = offsetInput.p->data[index].type;
        offsetInput.p->data[index].offset = buffer.size;
        int entryOffset = buffer.size;
        void* entryObject = object->object;
        hkMemoryRouter* entryRouter = (&hkMemoryRouter::getInstance());
        _ReadWriteBarrier();
        map.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(reinterpret_cast<CopyAllocator*>(entryRouter->m_heap), entryObject, entryOffset);
        writer.hkObjectCopier_copyObject(object->object, object->type, (int)stream.writer, type, &fixups);
    }
    int size = buffer.size;
    if (size)
    {
        hkMemoryRouter* allocationRouter = (&hkMemoryRouter::getInstance());
        _ReadWriteBarrier();
        char* result = reinterpret_cast<CopyAllocator*>(allocationRouter->m_heap)->allocate(size);
        listener->AddMemoryChunk(result, buffer.size, 5);
        hkString_memCpy(result, buffer.data, buffer.size);
        for (i = 0; i < indices->size; ++i)
        {
            offsetInput.p->data[indices->data[i]].offset += (int)result;
        }
        for (i = 0; i < fixups.localCount; ++i)
        {
            Relocation* relocation = &fixups.local[i];
            *reinterpret_cast<char**>(result + relocation->offset) = result + relocation->target;
        }
        for (i = 0; i < fixups.importCount; ++i)
        {
            listener->addImport(fixups.imports[i].name, result + fixups.imports[i].offset);
        }
        return result;
    }
    return 0;
}

extern "C" IndexArray* get_indices();
char* invoke_copy(ObjectInput a, OffsetInput b, ListenerInput c)
{
    return CopySelectedObjects(get_indices(), a, b, c.p);
}

inline ByteBuffer::~ByteBuffer()
{
    CopyAllocator* allocator = reinterpret_cast<CopyAllocator*>((&hkMemoryRouter::getInstance())->m_heap);
    size = 0;
    if ((capacity & (int)0x80000000u) == 0)
        allocator->release(data, capacity & 0x3fffffff);
}
