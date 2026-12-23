
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/serialize/packfile/hkpackfilewriter.cpp

#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkClass.h"
#include "../../../../../include/hkClassEnum.h"
#include "../../../../../include/hkError.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkOstream.h"
#include "../../../../../include/hkReferencedObject.h"



__forceinline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap());
}

template <class T, class Allocator>
__forceinline hkArray<T, Allocator>::~hkArray()
{
    hkMemoryAllocator& kAlloc = Allocator().get(this);
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        kAlloc.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

extern "C" void __cdecl hkString_snprintf(void*, void*, const char*, int, int, int, const char*);

// Calls Vsnprintf with a and b and a formatted Havok version string (7.1.0-r1).
// @fnv 0x00dbda20
// src: XBOX_PDB 0x00dbda20
void __cdecl hkPackfileWriter_getCurrentVersion(void* a, void* b)
{
    hkString_snprintf(a, b, "Havok-%i.%i.%i-%s", 7, 1, 0, "r1");
}

struct hkPackfileWriter_View4 // src: XBOX_RETAIL_PDB 0x82ab90a8 (old: FUN_00dbdd40_s)
{
    int __thiscall hkPackfileWriter_sectionTagToIndex(int sectionTag);
};
struct hkCachedHashMap_View8 // src: XBOX_RETAIL_PDB 0x82a79748 (old: FUN_00d874d0_s)
{
    void __thiscall hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char*, int);
};
struct hkPackfileWriter_View6 // src: XBOX_RETAIL_PDB 0x82ab9348 (old: FUN_00dbdf30_s)
{
    int m_kPointA;
    int m_kPointB;
    void __thiscall hkPackfileWriter_setSectionForClass(int k, int sectionTag);
};
// @fnv 0x00dbdf30
// src: HAVOK_SRC 0x00dbdf30
// pdb: hkPackfileWriter::setSectionForClass | hkPackfileWriter.obj | retail, upstream name already matches, high
// pdb params: k, sectionTag
void __thiscall hkPackfileWriter_View6::hkPackfileWriter_setSectionForClass(int k, int sectionTag)
{
    int idx = ((hkPackfileWriter_View4*)this)->hkPackfileWriter_sectionTagToIndex(sectionTag);
    const char* name = ((const hkClass*)(void*)k)->getName();
    ((hkCachedHashMap_View8*)((char*)this + 0xa8))->hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(name, idx);
}

struct DepthLimit
{
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(void*, void*, int);
};
struct hkPackfileWriter_View3 // src: XBOX_RETAIL_PDB 0x82ab8e38 (old: FUN_00dbdae0)
{
    char m[0x2c];
    DepthLimit m_dl;
    void addExport(void* object, int id);
};
// Gets the memory router's stream allocator and forwards it with a and b to m_dl.FUN_00cb1870.
// @fnv 0x00dbdae0
// src: XBOX_RETAIL_PDB 0x82ab8e38
// pdb: hkPackfileWriter::addExport | hkPackfileWriter.obj | retail, vtable slot, high
// pdb params: object, id
// pdb locals: assertBuf, ostr
void hkPackfileWriter_View3::addExport(void* object, int id)
{
    void* r = (&hkMemoryRouter::getInstance())->m_heap;
    m_dl.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(r, object, id);
}

namespace fnv_00dbdf00 {
struct DepthLimit
{
    void __thiscall hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(void*, void*, int);
};

struct hkPackfileWriter_View5 // src: XBOX_RETAIL_PDB 0x82ab9300 (old: FUN_00dbdf00_s)
{
    void __thiscall hkPackfileWriter_setSectionForPointer(void*, int);
};

// Calls GetOrAddString with b, then passes the result and a to FUN_00cb1870 on the DepthLimit at this+0x9c using the memory router's stream allocator.
// @fnv 0x00dbdf00
// src: HAVOK_SRC 0x00dbdf00
// pdb: hkPackfileWriter::setSectionForPointer | hkPackfileWriter.obj | retail, upstream name already matches, high
// pdb params: ptr, sectionTag
void hkPackfileWriter_View5::hkPackfileWriter_setSectionForPointer(void* ptr, int sectionTag)
{
    int result = reinterpret_cast<hkPackfileWriter_View4*>(this)->hkPackfileWriter_sectionTagToIndex(sectionTag);
    hkMemoryRouter* router = (&hkMemoryRouter::getInstance());

    reinterpret_cast<DepthLimit*>(reinterpret_cast<char*>(this) + 0x9c)->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(router->m_heap, ptr, result);
}
}  // namespace fnv_00dbdf00

struct hkPackfileWriter_View9;

struct hkBinaryPackfileWriter_View3 // src: XBOX_RETAIL_PDB 0x82ab73f0 (old: FUN_00dbc6e0_s)
{
    virtual void hkPackfileWriter_Destructor();
};

struct hkPackfileWriter_View9 : public hkBinaryPackfileWriter_View3 // src: XBOX_RETAIL_PDB 0x82ab9dc8 (old: FUN_00dbe760_s)
{
    unsigned short m_uiFilterValue;

    hkPackfileWriter_View9* __thiscall ScalarDeletingDestructor(int a);
};

// @fnv 0x00dbe760
// src: XBOX_RETAIL_PDB 0x82ab9dc8
// pdb: hkPackfileWriter::`scalar deleting destructor' | hkPackfileWriter.obj | retail, vtable slot, high
hkPackfileWriter_View9* __thiscall hkPackfileWriter_View9::ScalarDeletingDestructor(int aiFlags)
{
    hkBinaryPackfileWriter_View3::hkPackfileWriter_Destructor();

    if (aiFlags & 1)
    {
        hkMemoryRouter* router = (&hkMemoryRouter::getInstance());
        reinterpret_cast<hkMemoryAllocator*>(router->m_heap)->blockFree(this, m_uiFilterValue);
    }

    return this;
}

struct FUN_00cb1930_s
{
    int LookupHashEntry(const void* key, int defaultValue);
};
struct TrackedElement
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    int state;
    unsigned int unk14;
};
struct hkPackfileWriter_View2 // src: XBOX_RETAIL_PDB 0x82ab8da8 (old: FUN_00dbda80_s)
{
    void* m00;
    void* m04;
    TrackedElement* entries;
    void* m0c;
    void* m10;
    FUN_00cb1930_s entryIndex;
    unsigned int unk18;
    unsigned int unk1c;
    DepthLimit firstDepth;
    void hkPackfileWriter_addImport(void* object, int id);
};
// @fnv 0x00dbda80
// src: HAVOK_SRC 0x00dbda80
// pdb: hkPackfileWriter::addImport | hkPackfileWriter.obj | retail, upstream name already matches, high
// pdb params: object, id
void hkPackfileWriter_View2::hkPackfileWriter_addImport(void* object, int id)
{
    int index = entryIndex.LookupHashEntry(object, -1);
    if (index >= 0)
        entries[index].state = -2;

    hkMemoryRouter* router = (&hkMemoryRouter::getInstance());
    ((DepthLimit*)&entryIndex)->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(router->m_heap, object, -2);

    hkMemoryRouter* router2 = (&hkMemoryRouter::getInstance());
    firstDepth.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(router2->m_heap, object, id);
}

extern int hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)

struct FUN_00dbdb10_buf
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
};

struct hkStructureLayout_View // src: XBOX_RETAIL_PDB 0x82abd9e8 (confidence: medium) (old: FUN_00dc1670_Obj)
{
    void hkStructureLayout_hkStructureLayout();
};

struct hkPlatformObjectWriter_View7 // src: XBOX_RETAIL_PDB 0x82b0a2a0 (old: FUN_00e02bb0_Obj)
{
    void hkPlatformObjectWriter_hkPlatformObjectWriter(void* layout);
};

struct FUN_00e02ef0_Obj
{
    void FUN_00e02ef0();
};

struct hkPlatformObjectWriter_View6 // src: XBOX_RETAIL_PDB 0x82b0a128 (old: FUN_00e02a80_Obj)
{
    void hkPlatformObjectWriter_writeObject(void* writer, void* dataIn, void* klass, void* reloc);
};

struct hkPlatformObjectWriter_View8 // src: XBOX_RETAIL_PDB 0x82b0a3d0 (old: FUN_00e02c70_Obj)
{
    void hkPlatformObjectWriter_Destructor();
};

// @fnv 0x00dbdb10
// src: XBOX_PDB 0x00dbdb10
// pdb: chasePointers | hkPackfileWriter.obj | retail, upstream name already matches, high
// pdb params: pointer, klass, reloc
// pdb locals: layout, stream, writer
void __cdecl chasePointers(void* pointer, void* klass, void* reloc)
{
    FUN_00dbdb10_buf buf;

    reinterpret_cast<hkStructureLayout_View*>(&buf.unk00)->hkStructureLayout_hkStructureLayout();
    reinterpret_cast<hkPlatformObjectWriter_View7*>(&buf.unk14)->hkPlatformObjectWriter_hkPlatformObjectWriter(&buf);
    reinterpret_cast<FUN_00e02ef0_Obj*>(&buf.unk04)->FUN_00e02ef0();
    reinterpret_cast<hkPlatformObjectWriter_View6*>(&buf.unk14)->hkPlatformObjectWriter_writeObject(&buf.unk04, pointer, klass, reloc);
    buf.unk04 = (int)&hkBaseObject_vftable;
    reinterpret_cast<hkPlatformObjectWriter_View8*>(&buf.unk14)->hkPlatformObjectWriter_Destructor();
}

extern "C" void __cdecl hkPackfileWriter_sectionTagToIndex(void);

// @fnv 0x00dbdef0
// src: HAVOK_SRC 0x00dbdef0
void __cdecl hkPackfileWriter_addSection()
{
    hkPackfileWriter_sectionTagToIndex();
}

struct DbFirst
{
    char* __thiscall GetLastNodeFlag(void* out);
};

struct DbSecond
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual unsigned int vf10(unsigned int value);
};

// Calls first->GetLastNodeFlag; if its first character is nonzero, returns second->vf10(arg) or 0; otherwise returns the first pointer.
// @fnv 0x00dbd9f0
// src: XBOX_PDB 0x00dbd9f0
// pdb: getExactClass | hkPackfileWriter.obj | retail, upstream name already matches, high
// pdb params: instance, base, reg
static __declspec(noinline) unsigned int getExactClass(DbFirst* instance, DbSecond* base, unsigned int reg)
{
    bool bFlag;
    char* result = instance->GetLastNodeFlag(&bFlag);

    if (*result != 0)
    {
        if (base != 0)
            return base->vf10(reg);
        return 0;
    }
    return (unsigned int)instance;
}

DbFirst* volatile g_dbd_first;
DbSecond* volatile g_dbd_second;
unsigned int volatile g_dbd_arg;
unsigned int volatile g_dbd_sink;

void dbd9f0_probe_caller(void)
{
    g_dbd_sink = getExactClass((DbFirst*)g_dbd_first, (DbSecond*)g_dbd_second, g_dbd_arg);
}

int __cdecl hkStrCmpDB7(const char* pcA, const char* pcB) throw();
extern hkError* g_pkErrorDB7;
struct hkPointerMapDB7
{
    int FindValueForKey(const void* pvKey, int iDefault) const throw();
    void insert(hkMemoryAllocator& kAlloc, const void* pvKey, int iValue) throw();
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;
};
struct hkStringMapDB7
{
    void* FindValueForKey(const char* pcKey, void* pvDefault) const throw();
    void insert(const char* key, void* val) throw();
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;
    int m_hashFunc;
};
// RegisterObject is the writer method at 0x00dbdb70; retain its layout because include/hkPackfileWriter.h is unavailable.
// pdb: class hkPackfileWriter, size 0xd4 (here 0x64), bases: hkReferencedObject, 17 members
class hkPackfileWriter
{
  public:
    int notDuplicateMetaData(void* pointer, const hkClass* klass) throw();
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    hkPointerMapDB7 m_kObjectIndexMap;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    hkStringMapDB7 m_kObjectNameMap;
    hkStringMapDB7 m_kClassLookupMap;
    hkPointerMapDB7 m_kClassMap;
};

// For hkClass and hkClassEnum objects, indexes new names and maps duplicates to existing entries; returns 0 for duplicates and 1 otherwise.
// @fnv 0x00dbdb70
// src: XBOX_RETAIL_PDB 0x00dbdb70
// pdb: hkPackfileWriter::notDuplicateMetaData | hkPackfileWriter.obj | retail, string-set bridge, high
// pdb params: pointer, klass
// pdb locals: assertBuf, ostr
int hkPackfileWriter::notDuplicateMetaData(void* pointer, const hkClass* klass) throw()
{
    if (hkStrCmpDB7(klass->getName(), "hkClass") == 0)
    {
        const hkClass* pkNewClass = (const hkClass*)pointer;
        const char* pcName = pkNewClass->getName();
        const hkClass* pkOldClass = (const hkClass*)m_kObjectNameMap.FindValueForKey(pcName, 0);
        if (pkOldClass)
        {
            if (pkNewClass->CalculateDatabaseSignature(0) != pkOldClass->CalculateDatabaseSignature(0))
            {
                unsigned int assertBuf[128];
                hkOstream ostr(assertBuf, sizeof(assertBuf));
                ostr
                    << "Conflicting metadata found for class " << pkNewClass->getName()
                    << ". Perhaps you have called setContents on data which has not been updated to the current version.";
                if (g_pkErrorDB7->message(3, 0x2518721c, (const char*)assertBuf, ".\\Packfile\\hkPackfileWriter.cpp",
                                          178))
                    __debugbreak();
            }
            int iIndex = m_kObjectIndexMap.FindValueForKey(pkOldClass, -1);
            m_kObjectIndexMap.insert(reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap()), pkNewClass, iIndex);
            m_kClassMap.insert(reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap()), pkNewClass, (int)pkOldClass);
            return 0;
        }
        const char* pcNewName = pkNewClass->getName();
        m_kObjectNameMap.insert(pcNewName, (void*)pkNewClass);
    }
    else if (hkStrCmpDB7(klass->getName(), "hkClassEnum") == 0)
    {
        const hkClassEnum* pkNewEnum = (const hkClassEnum*)pointer;
        const char* pcName = pkNewEnum->m_name;
        const hkClassEnum* pkOldEnum = (const hkClassEnum*)m_kClassLookupMap.FindValueForKey(pcName, 0);
        if (pkOldEnum)
        {
            int iIndex = m_kObjectIndexMap.FindValueForKey(pkOldEnum, -1);
            m_kObjectIndexMap.insert(reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap()), pkNewEnum, iIndex);
            m_kClassMap.insert(reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap()), pkNewEnum, (int)pkOldEnum);
            return 0;
        }
        m_kClassLookupMap.insert(pkNewEnum->m_name, (void*)pkNewEnum);
    }
    return 1;
}

template <int SIZE> __forceinline void memCpyOneAlignedXdbdd40(void* dst, const void* src)
{
    const unsigned int* s = (const unsigned int*)src;
    unsigned int* d = (unsigned int*)dst;
    int i = 0;
    do
    {
        d[i] = s[i];
    } while (++i < SIZE / 4);
}

void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

template <class T>
__forceinline void hkArrayBase<T>::_pushBack(hkMemoryAllocator& alloc, const T& e)
{
    if (m_iElementCount == getCapacity())
        ResizeAudioStream(&alloc, this, sizeof(T));
    memCpyOneAlignedXdbdd40<sizeof(T)>(m_data + m_iElementCount, &e);
    m_iElementCount++;
}

extern "C" char* __cdecl hkString_strDup_2(const char* str);

class hkCachedHashMap_View13 // src: XBOX_RETAIL_PDB 0x82a79748 (old: hkStringMapXdbdd40)
{
  public:
    int hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_get(const char* key, int* out);
    void hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(const char* key, int val);
};

class hkPackfileWriter_View14 // src: XBOX_RETAIL_PDB 0x82ab90a8 (old: hkStringPoolXdbdd40)
{
  public:
    int unk00[25];
    hkArray<char*> m_pStringFunctions;
    hkCachedHashMap_View13 m_map;

    int hkPackfileWriter_sectionTagToIndex(const char* sectionTag);
};

// Looks up str in m_map, returning the existing index; otherwise copies str, stores it in m_pStringFunctions, registers it in m_map, and returns the new index.
// @fnv 0x00dbdd40
// src: XBOX_RETAIL_PDB 0x00dbdd40
// pdb: hkPackfileWriter::sectionTagToIndex | hkPackfileWriter.obj | retail, call graph, high
// pdb params: sectionTag
// pdb locals: key
int hkPackfileWriter_View14::hkPackfileWriter_sectionTagToIndex(const char* sectionTag)
{
    int index;
    if (m_map.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_get(sectionTag, &index) == 0)
        return index;
    char* copy = hkString_strDup_2(sectionTag);
    int newIndex = m_pStringFunctions.m_iElementCount;
    m_map.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_insert(copy, newIndex);
    m_pStringFunctions.pushBack(copy);
    return newIndex;
}

struct hkPackfileWriter_View12 // src: XBOX_RETAIL_PDB 0x82ab9158 (old: S00dbde40_Base)
{
    int __thiscall hkPackfileWriter_findSectionFor(int pointer, int klass, int sectionTag);
};

struct S00dbde40_Entry
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct S00dbde40_Arr
{
    void* m_data;
    int m_iElementCount;
    unsigned int m_capFlags;
};

struct hkPackfileWriter_View13 : public hkPackfileWriter_View12 // src: XBOX_RETAIL_PDB 0x82ab91f8 (old: S00dbde40_Obj)
{
    int unk00;
    int unk04;
    S00dbde40_Arr arr;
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

    void __thiscall hkPackfileWriter_addPendingWrite(int pointer, int klass, int pointerIn, int klassIn, int sectionTag);
};

void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);
extern char hkClassClass; // src: XBOX_RETAIL_PDB 0x83102e10 (old: DAT_0126cae8)

// Calls FUN_00dbddc0, builds an S00dbde40_Entry, appends it to arr, and increments unk98 or unk94 depending on b.
// @fnv 0x00dbde40
// src: XBOX_PDB 0x00dbde40
// pdb: hkPackfileWriter::addPendingWrite | hkPackfileWriter.obj | retail, upstream name already matches, high
// pdb params: pointer, klass, pointerIn, klassIn, sectionTag
// pdb locals: data
void hkPackfileWriter_View13::hkPackfileWriter_addPendingWrite(int pointer, int klass, int pointerIn, int klassIn, int sectionTag)
{
    int result = this->hkPackfileWriter_findSectionFor(pointerIn, klassIn, sectionTag);
    S00dbde40_Entry tmp;
    tmp.unk00 = pointer;
    tmp.unk04 = klass;
    tmp.unk08 = pointerIn;
    tmp.unk0C = klassIn;
    tmp.unk10 = result;
    tmp.unk14 = -1;

    S00dbde40_Arr& arr = this->arr;
    hkMemoryRouter* router = (&hkMemoryRouter::getInstance());

    if (arr.m_iElementCount == (int)(arr.m_capFlags & 0x3fffffff))
    {
        ResizeAudioStream(router->m_heap, &arr, 0x18);
    }

    S00dbde40_Entry* pSlot = (S00dbde40_Entry*)((char*)arr.m_data + arr.m_iElementCount * 24);

    if (pSlot != 0)
    {
        *pSlot = tmp;
    }

    ++arr.m_iElementCount;
    this->unk98 += (klass == (int)&hkClassClass);
    this->unk94 += (klass != (int)&hkClassClass);
}

void __cdecl hkDeallocateDF6(hkMemoryAllocator& kAlloc, void* pvData) throw();

struct hkMapDF6
{
    ~hkMapDF6() throw();
    void ClearAndRelease(hkMemoryAllocator& kAlloc) throw();
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;
};
struct hkPointerMapDF6
{
    ~hkPointerMapDF6() throw()
    {
        m_map.ClearAndRelease(reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap()));
    }
    hkMapDF6 m_map;
};
struct hkStringMapDF6
{
    ~hkStringMapDF6() throw();
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;
    int m_hashFunc;
};
struct SectionDF6
{
    int m_aiData00;
    int m_aiData04;
    int m_aiData08;
    int m_aiData0C;
    int m_aiData10;
    int m_aiData14;
};
// Packfile exports store two pointers; Pair.h instead describes integer group/index and Ref values.
struct PackfileExportPair
{
    void* m_pvFirst;
    void* m_pvSecond;
};
struct SectionTableDF6
{
    hkArray<PackfileExportPair> m_entries;
    hkPointerMapDF6 m_uiEdgeIndex;
};
// Retained writer layout: include/hkPackfileWriter.h is not available.
class hkPackfileWriter_View7 : public hkReferencedObject // src: EXE 0x010d6708 (old: FUN_00dbdf60)
{
  public:
    virtual ~hkPackfileWriter_View7() throw();
    hkArray<SectionDF6> m_sections;
    hkPointerMapDF6 m_kObjectNameMap;
    hkPointerMapDF6 m_kObjectIndexMap;
    hkPointerMapDF6 m_kClassMap;
    hkStringMapDF6 m_kClassNameMap;
    hkStringMapDF6 m_classNames;
    hkPointerMapDF6 m_kObjectMap;
    hkArray<void*> m_pendingObjects;
    hkStringMapDF6 m_kImports;
    hkArray<PackfileExportPair> m_kExports;
    int m_iContentsSection;
    int m_iDataSection;
    void* m_pvContents;
    void* m_pvContentsClass;
    hkPointerMapDF6 m_objectsWritten;
    hkStringMapDF6 m_classesWritten;
    SectionTableDF6 m_kSectionTable;
};

// Frees each object pointer stored in m_pendingObjects via the global memory router allocator.
// @fnv 0x00dbdf60
// src: XBOX_RETAIL_PDB 0x82ab9388
// pdb: hkPackfileWriter::~hkPackfileWriter | hkPackfileWriter.obj | retail, object-file gap fill, high
hkPackfileWriter_View7::~hkPackfileWriter_View7() throw()
{
    for (int i = 0; i < m_pendingObjects.m_iElementCount; i++)
    {
        void* pvObject = m_pendingObjects.m_data[i];
        hkDeallocateDF6(reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap()), pvObject);
    }
}

struct hkPointerMapE4D
{
    hkPointerMapE4D() : m_kPrimitiveElement(0), m_iCapacityFlags(0), m_iPairCount(-1)
    {
        init(reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap()), 0);
    }
    void init(hkMemoryAllocator& kAlloc, int iNumElements);
    void insert(hkMemoryAllocator& kAlloc, const void* pvKey, int iValue);
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;
};
struct hkStringMapE4D
{
    hkStringMapE4D(hkContainerHeapAllocator ops);
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;
    int m_hashFunc;
};
struct hkPackfileSectionTableE4D
{
    hkPackfileSectionTableE4D();
};

extern hkClass g_kClassAE4D;
extern hkClass g_kClassBE4D;
extern hkClass g_kClassCE4D;
// Retained writer layout: include/hkPackfileWriter.h is not available.
class hkPackfileWriter_View8 : public hkReferencedObject // src: EXE 0x010d6708 (old: FUN_00dbe4d0)
{
  public:
    hkPackfileWriter_View8() throw();
    virtual ~hkPackfileWriter_View8();
    hkArray<void*> m_sections;
    hkPointerMapE4D m_kObjectNameMap;
    hkPointerMapE4D m_kObjectIndexMap;
    hkPointerMapE4D m_kClassMap;
    hkStringMapE4D m_kClassNameMap;
    hkStringMapE4D m_classNames;
    hkPointerMapE4D m_kObjectMap;
    hkArray<void*> m_pendingObjects;
    hkStringMapE4D m_kImports;
    hkArray<void*> m_kExports;
    int m_iContentsSection;
    int m_iDataSection;
    void* m_pvContents;
    void* m_pvContentsClass;
    hkPointerMapE4D m_objectsWritten;
    hkStringMapE4D m_classesWritten;
    hkPackfileSectionTableE4D m_kSectionTable;
};

// Constructs the object, initialising string maps with a container heap allocator and inserting three class pointers into m_kObjectNameMap with value -1.
// @fnv 0x00dbe4d0
// src: XBOX_RETAIL_PDB 0x82ab99b8
// pdb: hkPackfileWriter::hkPackfileWriter | hkPackfileWriter.obj | retail, object-file gap fill, high
hkPackfileWriter_View8::hkPackfileWriter_View8() throw()
    : m_kClassNameMap(hkContainerHeapAllocator()), m_classNames(hkContainerHeapAllocator()),
      m_kImports(hkContainerHeapAllocator()), m_iContentsSection(-1), m_iDataSection(-1), m_pvContents(0),
      m_pvContentsClass(0), m_classesWritten(hkContainerHeapAllocator())
{
    m_kObjectNameMap.insert(reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap()), &g_kClassAE4D, -1);
    m_kObjectNameMap.insert(reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap()), &g_kClassBE4D, -1);
    m_kObjectNameMap.insert(reinterpret_cast<hkMemoryAllocator&>((&hkMemoryRouter::getInstance())->heap()), &g_kClassCE4D, -1);
}

struct Mgr
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* vf5();
};
extern Mgr* hkSingleton_s_instance_5; // src: XBOX_RETAIL_PDB 0x830ff1a0 (old: DAT_01268b08)
struct Cls
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void vf3(void* a, void* b, void* r, void* c);
    void hkPackfileWriter_setContents(void* object, void* klass, void* addListen);
};
// Invokes vf3 on the object, passing a, b, the result of hkSingleton_s_instance_5->vf5(), and c.
// @fnv 0x00dbda50
// src: HAVOK_SRC 0x00dbda50
// pdb: hkPackfileWriter::setContents | hkPackfileWriter.obj | retail, upstream name already matches, high
// pdb params: object, klass, addListen
void Cls::hkPackfileWriter_setContents(void* object, void* klass, void* addListen)
{
    vf3(object, klass, hkSingleton_s_instance_5->vf5(), addListen);
}

struct hkPackfileWriter_View10 // src: XBOX_RETAIL_PDB 0x82ab90a8 (old: S00dbddc0_Base)
{
    int __thiscall hkPackfileWriter_sectionTagToIndex(int sectionTag);
};

struct S00dbddc0_Sub9C
{
    int unk00;
    int unk04;
    int unk08;
    int __thiscall LookupHashEntry(int a, int b);
};

struct S00dbddc0_SubA8
{
    int __thiscall GetValue(int a, int b);
};

struct S00dbddc0_Node
{
    int __thiscall hkClass_getName();
    S00dbddc0_Node* __thiscall CellMopp_GetParent();
};

struct hkPackfileWriter_View11 : public hkPackfileWriter_View10 // src: XBOX_RETAIL_PDB 0x82ab9158 (old: S00dbddc0_cls)
{
    int unk00;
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
    S00dbddc0_Sub9C m_sub9c;
    S00dbddc0_SubA8 m_suba8;

    int __thiscall hkPackfileWriter_findSectionFor(int pointer, S00dbddc0_Node* klass, int sectionTag);
};

// Looks up a hash entry for a1, then walks the node chain a2 calling GetValue on each key, returning the first hit or calling GetOrAddString(a3).
// @fnv 0x00dbddc0
// src: XBOX_PDB 0x00dbddc0
// pdb: hkPackfileWriter::findSectionFor | hkPackfileWriter.obj | retail, upstream name already matches, high
// pdb params: pointer, klass, sectionTag
// pdb locals: assertBuf, ostr
int hkPackfileWriter_View11::hkPackfileWriter_findSectionFor(int pointer, S00dbddc0_Node* klass, int sectionTag)
{
    int r = m_sub9c.LookupHashEntry(pointer, -1);
    if (r != -1)
    {
        return r;
    }
    S00dbddc0_Node* n = klass;
    int iKey = n->hkClass_getName();
    r = m_suba8.GetValue(iKey, -1);
    if (r != -1)
    {
        return r;
    }
    do
    {
        n = n->CellMopp_GetParent();
        if (n == 0)
        {
            return hkPackfileWriter_sectionTagToIndex(sectionTag);
        }
        iKey = n->hkClass_getName();
        r = m_suba8.GetValue(iKey, -1);
    } while (r == -1);
    return r;
}

namespace fnv_00dbe680 {
struct S00dbe680_Tbl
{
    int __thiscall LookupHashEntry(int a, int b);
};

struct S00dbe680_Ret
{
    bool b;
    S00dbe680_Ret();
};

struct S00dbe680_A2
{
    S00dbe680_Ret __thiscall GetLastNodeFlag();
};

struct S00dbe680_A3
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* v4(int a1);
};

struct S00dbe680_Glob
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual S00dbe680_A3* v5();
};

extern S00dbe680_Glob* hkSingleton_s_instance_5; // src: XBOX_RETAIL_PDB 0x830ff1a0 (old: DAT_01268b08)
extern void* hkPackfileWriter_SECTION_TAG_DATA; // src: XBOX_RETAIL_PDB 0x8303c300 (old: DAT_011b7ae8)

struct hkPackfileWriter_View // src: XBOX_RETAIL_PDB 0x82ab95b8 (old: Class_00dbe680)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    S00dbe680_Tbl m_hashTable;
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
    int m_8c;
    int m_90;

    void hkPackfileWriter_addObject(int pointerIn, void* klassIn, S00dbe680_A3* classRegistry, int addListener, void* sectionTag);
    void hkPackfileWriter_setContentsWithRegistry(int pointer, S00dbe680_A2* klass, S00dbe680_A3* classRegistry, int addListener);
};

// src: XBOX_PDB 0x00dbe150
__declspec(noinline) void hkPackfileWriter_View::hkPackfileWriter_addObject(int pointerIn, void* klassIn, S00dbe680_A3* classRegistry, int addListener, void* sectionTag)
{
    unk00 = pointerIn;
    unk04 = addListener;
}

// Resolves a target pointer from a3 or a global, adjusts it via v4 or a2, calls FUN_00dbe150, and stores hash lookups in m_8c and m_90.
// @fnv 0x00dbe680
// src: HAVOK_SRC 0x00dbe680
// pdb: hkPackfileWriter::setContentsWithRegistry | hkPackfileWriter.obj | retail, upstream name already matches, high
// pdb params: pointer, klass, classRegistry, addListener
// pdb locals: assertBuf, ostr
void hkPackfileWriter_View::hkPackfileWriter_setContentsWithRegistry(int pointer, S00dbe680_A2* klass, S00dbe680_A3* classRegistry, int addListener)
{
    void* target = classRegistry ? (void*)classRegistry : (void*)hkSingleton_s_instance_5->v5();
    if (klass->GetLastNodeFlag().b)
    {
        target = ((S00dbe680_A3*)target)->v4(pointer);
    }
    else
    {
        target = klass;
    }
    hkPackfileWriter_addObject(pointer, target, classRegistry, addListener, hkPackfileWriter_SECTION_TAG_DATA);
    m_8c = m_hashTable.LookupHashEntry(pointer, -1);
    m_90 = m_hashTable.LookupHashEntry((int)target, -1);
}
}  // namespace fnv_00dbe680

struct hkMapBase_View // src: XBOX_RETAIL_PDB 0x82985248 (old: FUN_00cb18f0_t)
{
    int unk00;
    int unk04;
    int unk08;
    int __thiscall FindSlot(int key);
    void __thiscall hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(void* alloc, int key, int value);
    int __thiscall LookupHashEntry(int key, int def);
    __forceinline void insert(void* key, int value)
    {
        hkMemoryRouter* sg = (&hkMemoryRouter::getInstance());
        hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(sg->m_heap, (int)key, value);
    }
};
struct MapB8E150
{
    int unk00;
    int unk04;
    int unk08;
    hkMapBase_View indices;
    int __thiscall AllocateSlot();
    __declspec(noinline) void __thiscall hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(void* a, int* b);
};
// Fixup links store a pointer key and pointer-encoded index; they do not use Pair.h's Ref operations.
struct FixupLinkPair
{
    void* key;
    void* value;
};
struct PairListE150
{
    FixupLinkPair* m_data;
    int m_uiItemCount;
    int m_pRayCursor;
};
struct Arg4ObjE150
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void* a, void* b);
};
struct EntryE150
{
    int unk00;
    void* m04;
    void* m08;
    int m0c;
};
struct BufObjE150
{
    int unk00;
    int unk04;
    int unk08;
    EntryE150* m_data;
    int m_uiItemCount;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    void __thiscall hkRelocationInfo_Constructor();
    void __thiscall hkRelocationInfo_Destructor();
};
extern hkError* hkSingleton_s_instance_2; // src: XBOX_RETAIL_PDB 0x830feb14 (old: DAT_01268360)
extern int hkPackfileWriter_SECTION_TAG_TYPES; // src: XBOX_RETAIL_PDB 0x8303c304 (old: DAT_011b7aec)
extern const char DAT_010d6734;
extern const char DAT_010d6760;
extern const char DAT_010d67a8;
extern const char DAT_010d67e0;
extern const char DAT_010d664c;
struct ErrBufE150
{
    int f000;
    int f001;
    int f002;
    int f003;
    int f004;
    int f005;
    int f006;
    int f007;
    int f008;
    int f009;
    int f010;
    int f011;
    int f012;
    int f013;
    int f014;
    int f015;
    int f016;
    int f017;
    int f018;
    int f019;
    int f020;
    int f021;
    int f022;
    int f023;
    int f024;
    int f025;
    int f026;
    int f027;
    int f028;
    int f029;
    int f030;
    int f031;
    int f032;
    int f033;
    int f034;
    int f035;
    int f036;
    int f037;
    int f038;
    int f039;
    int f040;
    int f041;
    int f042;
    int f043;
    int f044;
    int f045;
    int f046;
    int f047;
    int f048;
    int f049;
    int f050;
    int f051;
    int f052;
    int f053;
    int f054;
    int f055;
    int f056;
    int f057;
    int f058;
    int f059;
    int f060;
    int f061;
    int f062;
    int f063;
    int f064;
    int f065;
    int f066;
    int f067;
    int f068;
    int f069;
    int f070;
    int f071;
    int f072;
    int f073;
    int f074;
    int f075;
    int f076;
    int f077;
    int f078;
    int f079;
    int f080;
    int f081;
    int f082;
    int f083;
    int f084;
    int f085;
    int f086;
    int f087;
    int f088;
    int f089;
    int f090;
    int f091;
    int f092;
    int f093;
    int f094;
    int f095;
    int f096;
    int f097;
    int f098;
    int f099;
    int f100;
    int f101;
    int f102;
    int f103;
    int f104;
    int f105;
    int f106;
    int f107;
    int f108;
    int f109;
    int f110;
    int f111;
    int f112;
    int f113;
    int f114;
    int f115;
    int f116;
    int f117;
    int f118;
    int f119;
    int f120;
    int f121;
    int f122;
    int f123;
    int f124;
    int f125;
    int f126;
    int f127;
};

struct OwnerE150
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    hkMapBase_View map14;
    int u20;
    int u24;
    int u28;
    int u2c;
    int u30;
    int u34;
    int u38;
    int u3c;
    int u40;
    int u44;
    int u48;
    int u4c;
    int u50;
    int u54;
    hkMapBase_View map58;
    int u64;
    int u68;
    int u6c;
    int u70;
    int u74;
    int u78;
    int u7c;
    PairListE150 list80;
    int u8c;
    int u90;
    int u94;
    int u98;
    hkMapBase_View map9c;
    int ua8;
    int uac;
    int ub0;
    int ub4;
    MapB8E150 mapb8;
    int __thiscall notDuplicateMetaData(void* pointer, void* klass);
    void __thiscall hkPackfileWriter_addPendingWrite(void* pointer, void* klass, void* pointerIn, void* klassIn, void* sectionTag);
    void __thiscall hkPackfileWriter_addObject(void* pointerIn, void* klassIn, void* classRegistry, void* addListener, void* sectionTag);
};

// Processes a1 and a2 using map14, may recurse through buffered entries, and logs a message when FUN_00dbd9f0 returns null.
// @fnv 0x00dbe150
// src: XBOX_PDB 0x00dbe150
// pdb: hkPackfileWriter::addObject | hkPackfileWriter.obj | retail, string-set bridge, high
// pdb params: pointerIn, klassIn, classRegistry, addListener, sectionTag
// pdb locals: pointer, klass, assertBuf, ostr, relocs, pwi, v
void __thiscall OwnerE150::hkPackfileWriter_addObject(void* pointerIn, void* klassIn, void* classRegistry, void* addListener, void* sectionTag)
{
    hkMapBase_View* pMap = &map14;
    if (pMap->FindSlot((int)pointerIn) <= pMap->unk08)
    {
        return;
    }
    void* result = (void*)getExactClass((DbFirst*)klassIn, (DbSecond*)classRegistry, (unsigned int)pointerIn);
    if (result)
    {
        void* pResolvedKey = pointerIn;
        void* pResolvedValue = result;
        if (addListener)
        {
            ((Arg4ObjE150*)addListener)->v3(&pResolvedKey, &pResolvedValue);
        }
        if (pResolvedKey)
        {
            if (!notDuplicateMetaData(pResolvedKey, pResolvedValue))
            {
                return;
            }
            if (pointerIn != pResolvedKey)
            {
                if (pMap->FindSlot((int)pResolvedKey) <= pMap->unk08)
                {
                    return;
                }
            }
            pMap->insert(pointerIn, unk0c);
            if (pResolvedKey != pointerIn)
            {
                pMap->insert(pResolvedKey, unk0c);
                map58.insert(pResolvedKey, (int)pointerIn);
            }
            hkPackfileWriter_addPendingWrite(pResolvedKey, pResolvedValue, pointerIn, klassIn, sectionTag);
            BufObjE150 buf;
            buf.hkRelocationInfo_Constructor();
            chasePointers(pResolvedKey, pResolvedValue, &buf);
            int idx = 0;
            if (buf.m_uiItemCount > 0)
            {
                int iOffset = 0;
                do
                {
                    EntryE150* e = (EntryE150*)((char*)buf.m_data + iOffset);
                    void* k2 = e->m08;
                    void* k1 = e->m04;
                    if (k2 && k1)
                    {
                        if (e->m0c)
                        {
                            hkMapBase_View* map9cp = &map9c;
                            if (map9cp->FindSlot((int)k1) > map9cp->unk08)
                            {
                                int code = ((hkPackfileWriter_View4*)this)->hkPackfileWriter_sectionTagToIndex((int)sectionTag);
                                int iValue = map9cp->LookupHashEntry((int)pResolvedKey, code);
                                map9cp->insert(k1, iValue);
                            }
                        }
                        hkPackfileWriter_addObject(k1, k2, classRegistry, addListener, sectionTag);
                        if (pResolvedKey != k1)
                        {
                            int tmp = pMap->LookupHashEntry((int)k1, -1);
                            if (tmp != -1)
                            {
                                mapb8.hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(pResolvedKey, &tmp);
                            }
                        }
                    }
                    idx++;
                    iOffset += 0x10;
                } while (idx < buf.m_uiItemCount);
            }
            hkPackfileWriter_addObject(pResolvedValue, (void*)&hkClassClass, classRegistry, addListener, (void*)hkPackfileWriter_SECTION_TAG_TYPES);
            buf.hkRelocationInfo_Destructor();
        }
        else
        {
            pMap->insert(pointerIn, -1);
        }
    }
    else
    {
        ErrBufE150 errorBuffer;
        unsigned int streamStorage[sizeof(hkOstream) / sizeof(unsigned int)];
        hkOstream& stream = *reinterpret_cast<hkOstream*>(streamStorage);
        stream.hkErrStream_Constructor((char*)&errorBuffer, 0x200);
        stream.ProcessAndReturnValue_00cc01c0(&DAT_010d6734)
            .ProcessAndReturnValue_00cc01c0(((const hkClass*)klassIn)->getName())
            .ProcessAndReturnValue_00cc01c0(&DAT_010d6760)
            .ProcessAndReturnValue_00cc01c0(&DAT_010d67a8)
            .ProcessAndReturnValue_00cc01c0(&DAT_010d67e0);
        hkSingleton_s_instance_2->message(1, (int)0xabbaabba, (const char*)&errorBuffer, &DAT_010d664c, 0x121);
        stream.FUN_00cc00e0();
        pMap->insert(pointerIn, -1);
        PairListE150* exports = &list80;
        hkMemoryRouter* sg2 = (&hkMemoryRouter::getInstance());
        if (exports->m_uiItemCount == (exports->m_pRayCursor & 0x3fffffff))
        {
            ResizeAudioStream(sg2->m_heap, exports, 8);
        }
        FixupLinkPair* p = &exports->m_data[exports->m_uiItemCount];
        p->key = pointerIn;
        p->value = klassIn;
        exports->m_uiItemCount++;
    }
}

// src: XBOX_PDB 0x00dc9ec0
__declspec(noinline) void __thiscall MapB8E150::hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(void* a, int* b)
{
    int oldIndex = indices.LookupHashEntry((int)a, -1);
    int index = AllocateSlot();
    FixupLinkPair* entries = (FixupLinkPair*)unk00;
    entries[index].key = (void*)*b;
    entries[index].value = (void*)oldIndex;
    indices.insert(a, index);
}
