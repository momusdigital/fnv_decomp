
// src/havok/common/serialize/version/hkversionutil_ehsc_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/serialize/version/hkversionutil.cpp
#include "../../../../../include/MemoryManager.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkBool.h"
#include "../../../../../include/hkClassMember.h"

extern "C" void __cdecl VisitObjectList(int, int);
struct FUN_00db7a80_Class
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
    void SetVirtualTable_00e03160();
};
struct FUN_00e049d0_Class : Object
{
    unsigned int m_auiShapeKeys;
    unsigned short m_type;

    FUN_00e049d0_Class* FUN_00e049d0(int flags);
};
extern "C" char str_010cf830[];
void* __cdecl hkVersionUtil_getCurrentVersion();
struct FUN_00d86980_Class
{
    int hkClassMember_getSizeInBytes();
};
struct hkClassMemberAccessor_View // src: XBOX_RETAIL_PDB 0x82a79320 (old: FUN_00d871a0)
{
    int m_00;
    int m_04;

    hkClassMemberAccessor_View(void*, int);
    bool& hkClassMemberAccessor_isOk(bool&);
    void* GetValue();
    FUN_00d86980_Class* hkClassMemberAccessor_getClassMember();
};
extern "C" void* __cdecl hkString_memCpy(void*, const void*, unsigned int);
void __cdecl hkVersionUtil_renameMember(void* oldObj, int oldName, void* newObj, int newName);
struct FUN_00d46d40_s
{
    const char* hkClass_getName() const throw();
};
class hkClass_View7 : public FUN_00d46d40_s // src: XBOX_RETAIL_PDB 0x82a2fd40 (old: GlobalObjectO2_00d472a0)
{
  public:
    int m_00;
};
extern hkClass_View7 hkReferencedObjectClass; // src: XBOX_RETAIL_PDB 0x830fedf0 (old: g_01268748)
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
class hkBufferedStreamWriter_View11 // src: XBOX_RETAIL_PDB 0x82a0c970 (old: FUN_00d27520)
{
  public:
    void FUN_00d27520_dtor() throw();
    int unk00;
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    int m_offset;
    char* m_buf;
    int m_curSize;
    int m_iCapacity;
    char m_overflowed;
};
class hkBufferedStreamWriter_View2 : public hkBufferedStreamWriter_View11 // src: EXE 0x010ce448 (old: FUN_00d274c0)
{
  public:
    hkBufferedStreamWriter_View2(void* pvMem, int m_uiSizeAndFlags, hkBool bMemoryIsString) throw();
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
    int hkClass_getObjectSize() throw();
    int hkClass_getNumMembers() throw();
    EntryDC10* getMember(int i) throw();
    void InvokeTarget(int i, hkBufferedStreamWriter_View11* pkWriter) throw();
};
void __cdecl hkVersionUtil_copyDefaults(void* obj, SetDC10* oldClass, SectionsDC10* newClass);
struct S00dc15a0_Buffer
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int* indices, unsigned int size);
};
struct S00dc15a0_Params
{
    void* unk00;
    int unk04;
};
struct S00dc15a0_Array
{
    int* m_data;
    int m_iElementCount;
    int m_capFlags;
};
extern "C" void __cdecl hkArrayUtil__reserve(S00dc15a0_Buffer* mem, int** array, int numElem, int sizeElem);
// src: GUESS 0x00dc12c0 (confidence: low)
static int copySomeObjects(S00dc15a0_Params* params, int value, int flags, S00dc15a0_Array* arr)
{
    arr->m_iElementCount = (int)&params + (int)&value + (int)&flags;
    return arr->m_capFlags;
}
int __cdecl Object_BuildIndexArrayAndDispatch(S00dc15a0_Params* params, int value, int flags);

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
    void hkOstream_Constructor_2(ByteBuffer*);
    void FUN_00cc00e0();
    ~ByteBufferWriter()
    {
        FUN_00cc00e0();
    }
};
struct CopyOption
{
    int value;
    void hkStructureLayout_Constructor(const int*);
};
extern int hkStructureLayout_HostLayoutRules; // src: XBOX_RETAIL_PDB 0x8303c3a0 (old: DAT_011b7b88)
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
    void hkRelocationInfo_Destructor();
    ~Relocations()
    {
        hkRelocationInfo_Destructor();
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
    void FUN_00dc1040(CopyOption*, CopyOption*);
    int hkObjectCopier_copyObject(void*, int, int, int, Relocations*);
    ~CopyWriter()
    {
        SetVirtualTable_00e03160();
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
// src: XBOX_RETAIL_PDB 0x82abd500
// pdb: `anonymous namespace'::copySomeObjects | hkVersionUtil.obj | retail, object-file run extension, low
// pdb params: objectsIn, objectsOut, objectIndices, tracker
// pdb locals: buffer, out, relocations, overrides, copier
static char* copySomeObjects(IndexArray* indices, ObjectInput objectInput, OffsetInput offsetInput,
                                               CopyListener* listener)
{
    ByteBuffer buffer;
    buffer.data = 0;
    buffer.size = 0;
    buffer.capacity = (int)0x80000000u;
    ByteBufferWriter stream;
    stream.hkOstream_Constructor_2(&buffer);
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
    map.EnsureCapacity(reinterpret_cast<CopyAllocator*>(mapRouter->m_heap), 0);
    int i;
    for (i = 0; i < indices->size; ++i)
    {
        int index = indices->data[i];
        ObjectEntry* object = &objectInput.p->data[index];
        CopyOption first;
        first.hkStructureLayout_Constructor(&hkStructureLayout_HostLayoutRules);
        CopyOption second;
        second.hkStructureLayout_Constructor(&hkStructureLayout_HostLayoutRules);
        CopyWriter writer;
        writer.FUN_00dc1040(&second, &first);
        int type = offsetInput.p->data[index].type;
        offsetInput.p->data[index].offset = buffer.size;
        int entryOffset = buffer.size;
        void* entryObject = object->object;
        hkMemoryRouter* entryRouter = (&hkMemoryRouter::getInstance());
        map.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(reinterpret_cast<CopyAllocator*>(entryRouter->m_heap), entryObject, entryOffset);
        writer.hkObjectCopier_copyObject(object->object, object->type, (int)stream.writer, type, &fixups);
    }
    int size = buffer.size;
    if (size)
    {
        hkMemoryRouter* allocationRouter = (&hkMemoryRouter::getInstance());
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
    return copySomeObjects(get_indices(), a, b, c.p);
}

inline ByteBuffer::~ByteBuffer()
{
    CopyAllocator* allocator = reinterpret_cast<CopyAllocator*>((&hkMemoryRouter::getInstance())->m_heap);
    size = 0;
    if ((capacity & (int)0x80000000u) == 0)
        allocator->release(data, capacity & 0x3fffffff);
}
