
// src/havok/common/base/debugutil/statisticscollector/util/hkstatisticscollectorutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/debugutil/statisticscollector/util/hkstatisticscollectorutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkBool.h"
#include "../../../../../../../include/hkClass.h"
#include "../../../../../../../include/hkClassMember.h"
#include "../../../../../../../include/hkStringPtr.h"

// These getters are absent from the shared headers. Their ECX argument uses
// the same register convention as the original zero-argument member calls.
int __fastcall GetObjectSize(const hkClass* klass);
const hkClass* __fastcall GetParent(const hkClass* klass);
int __fastcall GetCArraySize(const hkClassMember* member);

inline hkClassMember::Type hkClassMember::getType() const
{
    return static_cast<Type>(m_type);
}

extern "C" int __cdecl hkString_strLen(const char* s);

class Hasher
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual int Hash(const char* s, int len);
};

struct Audio
{
    char pad[0x10];
    Hasher* hasher;
    Hasher& GetHasher()
    {
        return *hasher;
    }
};

extern "C" Audio* __cdecl hkMemoryRouter_getInstance();

class Handler
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void Emit(int kind, int a, const char* s, int len, int hash);
};

// If s is non-null, computes its length plus one, hashes it via the audio hasher, and emits it through h with kind 1 and *a.
// @fnv 0x00cf5fe0
// src: XBOX_RETAIL_PDB 0x00cf5fe0
// pdb: hkStatisticsCollectorUtil::_addCstring | hkStatisticsCollectorUtil.obj | retail, call graph, high
// pdb params: mem, string, collector
extern "C" void __cdecl hkStatisticsCollectorUtil__addCstring(int* mem, const char* string, Handler* collector)
{
    if (string)
    {
        int len = hkString_strLen(string) + 1;
        int hash = hkMemoryRouter_getInstance()->GetHasher().Hash(string, len);
        collector->Emit(1, *mem, string, len, hash);
    }
}

struct Destination
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void WriteDirect(void*, unsigned int, int);
    virtual void WriteFormatted(const hkClass*, void*, unsigned int, int);
};
// @fnv 0x00cf6030
// src: XBOX_RETAIL_PDB 0x00cf6030
// pdb: hkStatisticsCollectorUtil::_addObject | hkStatisticsCollectorUtil.obj | retail, call graph (shared callers), high
// pdb params: fieldName, obj, cls, collector
void __cdecl hkStatisticsCollectorUtil__addObject(void* fieldName, unsigned int obj, const hkClass* cls, Destination* collector)
{
    unsigned int originalSize = obj;
    if (originalSize)
    {
        if (cls->GetLastNodeFlag())
            collector->WriteDirect(fieldName, originalSize, 0);
        else
            collector->WriteFormatted(cls, fieldName, originalSize, 0);
    }
}

namespace fnv_addArrayData {
struct hkStatisticsCollectorUtil_Allocator
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0C();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1C();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void* vfn_2C(void* p, int numBytes);
};
struct hkStatisticsCollectorUtil_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    hkStatisticsCollectorUtil_Allocator* unk10;
    hkStatisticsCollectorUtil_Allocator* heap()
    {
        return unk10;
    }
};
hkStatisticsCollectorUtil_Router* hkMemoryRouter_getInstance();

struct hkStatisticsCollectorUtil_Listener
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0C();
    virtual void vfn_10();
    virtual void vfn_14(int type, int a, void* p, int numBytes, void* result);
};

// @fnv 0x00cf6080
// src: XBOX_RETAIL_PDB 0x00cf6080
// pdb: hkStatisticsCollectorUtil::_addArrayData | hkStatisticsCollectorUtil.obj | retail, upstream name already matches, high
// pdb params: fieldName, data, size, capacity, objSize, collector
void hkStatisticsCollectorUtil__addArrayData(int fieldName, void* data, int size, int capacity, int objSize, hkStatisticsCollectorUtil_Listener* collector)
{
    void* result = hkMemoryRouter_getInstance()->heap()->vfn_2C(data, capacity * objSize);
    collector->vfn_14(3, fieldName, data, size * objSize, result);
}
}  // namespace fnv_addArrayData

struct TypeInfo
{
    unsigned char m_ucKind;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
    int unk04;
    short m_sValue;
};

TypeInfo* __cdecl hkClassMember_getClassMemberTypeProperties(int aiType);

// Reads the type from apThing, looks up its TypeInfo, and returns m_sValue if positive, else the result of GetObjectSize for kind 0x19, otherwise -1.
// @fnv 0x00cf61c0
// src: XBOX_RETAIL_PDB 0x00cf61c0
// pdb: hkStatisticsCollectorUtil::_getArrayElementSize | hkStatisticsCollectorUtil.obj | retail, call graph, high
// pdb params: mem
__declspec(noinline) int __cdecl hkStatisticsCollectorUtil__getArrayElementSize(const hkClassMember* mem)
{
    unsigned char ucType = mem->m_subtype;
    if (ucType == 0)
        return -1;

    TypeInfo* pInfo = hkClassMember_getClassMemberTypeProperties(ucType);
    short sValue = pInfo->m_sValue;
    if (sValue > 0)
        return sValue;

    if (pInfo->m_ucKind == 0x19)
        return GetObjectSize(mem->GetClass());

    return -1;
}

__declspec(nothrow) hkBool __cdecl hkStatisticsCollectorUtil_isMemberSimple(const hkClassMember* s);

// Calls GetNumDeclaredMembers_00d46f70 for a count, then GetFlagByState on each shape from GetDeclaredMember_00d46f80, returning false on the first failure and true otherwise.
// @fnv 0x00cf6330
// src: XBOX_RETAIL_PDB 0x00cf6330
// pdb: hkStatisticsCollectorUtil::_isClassSimple | hkStatisticsCollectorUtil.obj | retail, upstream name already matches, high
// pdb params: cls
hkBool __cdecl hkStatisticsCollectorUtil__isClassSimple(const hkClass* cls)
{
    int n = cls->GetNumDeclaredMembers();
    for (int i = 0; i < n; i++)
    {
        if (!hkStatisticsCollectorUtil_isMemberSimple(&cls->GetDeclaredMember(i)))
            return false;
    }
    return true;
}

// addObjectContents - 69 bytes at 0x00cf60d0
//
// The function forwards to one of two virtual slots of its last argument,
// choosing between them on the flag byte that the walker writes through the
// pointer it is handed.  The walker returns the very pointer it was given, so
// the test reads the byte through the returned pointer.


struct FNV_C60d0_Sink
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void* a0, void* a1, int flag);
    virtual void v4(const hkClass* a0, void* a1, void* a2, int flag);
};

// @fnv 0x00cf60d0
// src: XBOX_RETAIL_PDB 0x00cf60d0
// pdb: hkStatisticsCollectorUtil::_addObjectContents | hkStatisticsCollectorUtil.obj | retail, upstream name already matches, high
// pdb params: fieldName, obj, cls, collector
extern "C" void __cdecl hkStatisticsCollectorUtil__addObjectContents(void* fieldName, void* obj, const hkClass* cls, FNV_C60d0_Sink* collector)
{
    void* p = obj;
    if (p)
    {
        if (cls->GetLastNodeFlag())
        {
            collector->v3(fieldName, p, 1);
        }
        else
        {
            collector->v4(cls, fieldName, p, 1);
        }
    }
}

void* __cdecl hkStatisticsCollectorUtil__addObjectContents(void* fieldName, const void* obj, const void* cls, const void* collector);

// @fnv 0x00cf6120
void* __cdecl CallWithNullContext(const void* a, const void* b, const void* c)
{
    return hkStatisticsCollectorUtil__addObjectContents(0, a, b, c);
}

struct SpawnedObject
{
    int CalleeA(int aiArg);
};

void __cdecl addObjectContents(int fieldName, int obj, int cls, int collector);

// Calls CalleeA on the object at aiSecond with aiFirst; if it returns nonzero, passes 0, aiFirst, the result and aiSecond to addObjectContents.
// @fnv 0x00cf6140
void __cdecl CallObjectMethodAndDispatch(int aiFirst, int aiSecond)
{
    SpawnedObject* pObj = (SpawnedObject*)aiSecond;
    int result = pObj->CalleeA(aiFirst);
    if (result != 0)
    {
        addObjectContents(0, aiFirst, result, aiSecond);
    }
}

extern hkClass g_kDefaultStatisticsObject;

// @fnv 0x00cf6170
// src: XBOX_RETAIL_PDB 0x00cf6170
// pdb: hkStatisticsCollectorUtil::hasContents | hkStatisticsCollectorUtil.obj | retail, upstream name already matches, high
// pdb params: clsIn
unsigned char* hkStatisticsCollectorUtil_hasContents(unsigned char* result, const hkClass* object)
{
    if (object != 0)
    {
        do
        {
            if (object == &g_kDefaultStatisticsObject)
                break;

            if (object->GetNumDeclaredMembers() > 0)
            {
                *result = 1;
                return result;
            }

            object = GetParent(object);
        } while (object != 0);
    }

    *result = 0;
    return result;
}

unsigned char* hkStatisticsCollectorUtil__isClassSimple(const hkClass** cls, const hkClass* node);

// @fnv 0x00cf6380
// src: XBOX_RETAIL_PDB 0x00cf6380
// pdb: hkStatisticsCollectorUtil::isClassSimple | hkStatisticsCollectorUtil.obj | retail, upstream name already matches, high
// pdb params: cls
unsigned char* hkStatisticsCollectorUtil_isClassSimple(unsigned char* pResult, const hkClass* pStartNode)
{
    const hkClass* cur = pStartNode;
    do
    {
        unsigned char* flag = hkStatisticsCollectorUtil__isClassSimple(&pStartNode, cur);
        if (*flag == 0)
        {
            *pResult = 0;
            return pResult;
        }
        cur = GetParent(cur);
    } while (cur != 0);
    *pResult = 1;
    return pResult;
}

hkBool __cdecl hkStatisticsCollectorUtil_isClassSimple(const hkClass& pClassInfo);

struct CF63C0Writer
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void writeObjectWithVtable(void* context, const void* object, bool recurse);
    virtual void WriteObjectWithClass(const hkClass& pClassInfo, void* context, const void* object, bool recurse);
};

// @fnv 0x00cf63c0
// src: XBOX_RETAIL_PDB 0x00cf63c0
// pdb: hkStatisticsCollectorUtil::_addHomogeneousArrayContents | hkStatisticsCollectorUtil.obj | retail, object-file gap fill, high
// pdb params: fieldName, cls, data, size, collector
void __cdecl hkStatisticsCollectorUtil__addHomogeneousArrayContents(void* fieldName, const hkClass& cls, const void* data, int count,
                              CF63C0Writer& collector)
{
    if (count)
    {
        if (!hkStatisticsCollectorUtil_isClassSimple(cls))
        {
            const char* cur = static_cast<const char*>(data);
            int size = GetObjectSize(&cls);
            if (cls.GetLastNodeFlag())
            {
                for (int i = 0; i < count; i++)
                {
                    collector.writeObjectWithVtable(fieldName, cur, true);
                    cur += size;
                }
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    collector.WriteObjectWithClass(cls, fieldName, cur, true);
                    cur += size;
                }
            }
        }
    }
}

void __cdecl hkStatisticsCollectorUtil_addClassContents(void* obj, const hkClass* cls, void* collector);

// If a1 is non-null, walks the linked list starting at a2, calling WriteReflectedMembers(a1, p, a3) for each node.
// @fnv 0x00cf6920
// src: XBOX_RETAIL_PDB 0x00cf6920
// pdb: hkStatisticsCollectorUtil::addClassContentsAll | hkStatisticsCollectorUtil.obj | retail, call graph, high
// pdb params: obj, cls, collector
void __cdecl hkStatisticsCollectorUtil_addClassContentsAll(void* obj, const hkClass* cls, void* collector)
{
    if (obj == 0)
        return;
    const hkClass* p = cls;
    do
    {
        hkStatisticsCollectorUtil_addClassContents(obj, p, collector);
        p = GetParent(p);
    } while (p != 0);
}

// Candidate for GetFlagByState  (0x00cf62b0, 80 bytes)
//
// The original:
//   mov ecx,[esp+8]            ; the object
//   mov ax,word [ecx+0x10]     ; a 16-bit flag field
//   shr ax,9 / test al,1 / jne  -> set *out = 1
//   movzx eax,byte [ecx+0xc]   ; a byte "type" field
//   dec eax / cmp eax,0x20 / ja -> set *out = 0
//   movzx edx,byte [eax+map] / jmp [edx*4+jt]   (33-case two level switch)
//   ... 3 clusters: *out=1, *out=0, and one that calls a helper.
//
// The helper at 0x00d86910 is a __thiscall member that returns the dword at
// this+4; it must be a real call (not inlined) so that `this` stays in ECX.

extern "C" void __cdecl isMemberSimple_next(unsigned char* out, const hkClass* node);

// @fnv 0x00cf62b0
// src: XBOX_RETAIL_PDB 0x00cf62b0
// pdb: hkStatisticsCollectorUtil::isMemberSimple | hkStatisticsCollectorUtil.obj | retail, object-file gap fill, high
// pdb params: mem
unsigned char* hkStatisticsCollectorUtil_isMemberSimple(unsigned char* pucOut, const hkClassMember* pObj)
{
    bool bFlagSet = ((pObj->m_flags >> 9) & 1) != 0;
    if (bFlagSet)
    {
        *pucOut = 1;
        return pucOut;
    }

    unsigned int uiStateIndex = (unsigned int)pObj->m_type - 1;
    switch (uiStateIndex)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 20:
    case 23:
    case 29:
    case 30:
    case 31:
        *pucOut = 1;
        return pucOut;

    case 18:
    case 19:
    case 21:
    case 22:
    case 25:
    case 26:
    case 27:
    case 28:
    case 32:
        *pucOut = 0;
        return pucOut;

    case 24:
        isMemberSimple_next(pucOut, pObj->GetClass());
        return pucOut;

    default:
        *pucOut = 0;
        return pucOut;
    }
}

struct Writer64;

struct Pair64
{
    void* data;
    int count;
};
struct Homogeneous64
{
    const hkClass* pClassInfo;
    void* data;
    int count;
};
struct Variant64
{
    void* object;
    const hkClass* pClassInfo;
};
struct Array64
{
    void* data;
    int count;
    int capacity;
};
struct Access64
{
    void* data;
    const hkClassMember* member;
    Access64(void*, const hkClassMember*);
    char** hkClassMemberAccessor_asCstring(int);
    const char* hkClassMemberAccessor_asStringPtr(int);
    Pair64* hkClassMemberAccessor_asSimpleArray(int);
    Homogeneous64* hkClassMemberAccessor_asHomogeneousArray(int);
};
struct Writer64
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void Begin(const char*);
    virtual void End();
    int unk04, unk08, unk0c;
    unsigned char includeStorage;
    void hkStatisticsCollector_addStringPtr(const char*, const char*);
};
int __cdecl MemberSize64(const hkClassMember*);
void __cdecl hkStatisticsCollectorUtil__addCstring(const hkClassMember*, const char*, Writer64*);
void __cdecl hkStatisticsCollectorUtil__addArrayData(const char*, void*, int, int, int, Writer64*);
void __cdecl hkStatisticsCollectorUtil__addArrayContents(const hkClassMember*, void*, int, Writer64*);
void __cdecl hkStatisticsCollectorUtil__addHomogeneousArrayContents(const char*, const hkClass*, void*, int, Writer64*);
void __cdecl hkStatisticsCollectorUtil__addObject(const char*, void*, const hkClass*, Writer64*);
void __cdecl hkStatisticsCollectorUtil__addObjectContents(const char*, void*, const hkClass*, Writer64*);
int __cdecl hkStatisticsCollectorUtil__getArrayElementSize(const hkClassMember*);

// @fnv 0x00cf6580
// src: XBOX_RETAIL_PDB 0x00cf6580
// pdb: hkStatisticsCollectorUtil::addClassContents | hkStatisticsCollectorUtil.obj | retail, call graph, high
// pdb params: obj, cls, collector
// pdb locals: accessor, assertBuf, ostr, array
void __cdecl hkStatisticsCollectorUtil_addClassContents(void* obj, const hkClass* cls, Writer64* collector)
{
    if (!obj)
        return;
    int count = cls->GetNumDeclaredMembers();
    for (int i = 0; i < count; ++i)
    {
        const hkClassMember* m = &cls->GetDeclaredMember(i);
        if (((unsigned char)(m->m_flags >> 9) & 1) != 0)
            continue;
        switch (m->m_type)
        {
        case 29: {
            Access64 value(obj, m);
            int n = GetCArraySize(m);
            if (n <= 1)
                hkStatisticsCollectorUtil__addCstring(m, *value.hkClassMemberAccessor_asCstring(0), collector);
            else
                for (int j = 0; j < n; ++j)
                    hkStatisticsCollectorUtil__addCstring(m, *value.hkClassMemberAccessor_asCstring(j), collector);
            break;
        }
        case 33: {
            Access64 value(obj, m);
            int n = GetCArraySize(m);
            if (n <= 1)
            {
                const char* name = m->m_name;
                collector->hkStatisticsCollector_addStringPtr(name, value.hkClassMemberAccessor_asStringPtr(0));
            }
            else
                for (int j = 0; j < n; ++j)
                {
                    const char* name = m->m_name;
                    collector->hkStatisticsCollector_addStringPtr(name, value.hkClassMemberAccessor_asStringPtr(j));
                }
            break;
        }
        case 22: {
            Array64* a = (Array64*)((char*)obj + m->m_offset);
            if ((a->capacity & 0x80000000u) && !collector->includeStorage)
                break;
            int length = a->count;
            int capacity = a->capacity & 0x3fffffff;
            int size = hkStatisticsCollectorUtil__getArrayElementSize(m);
            if (size < 0)
                break;
            bool pointers = m->m_subtype == 20;
            const char* name;
            if (pointers)
            {
                collector->Begin(m->m_name);
                name = "array";
            }
            else
                name = m->m_name;
            hkStatisticsCollectorUtil__addArrayData(name, a->data, length, capacity, size, collector);
            hkStatisticsCollectorUtil__addArrayContents(m, a->data, length, collector);
            if (pointers)
                collector->End();
            break;
        }
        case 26: {
            Access64 value(obj, m);
            Pair64 a = *value.hkClassMemberAccessor_asSimpleArray(0);
            void* data = a.data;
            int length = a.count;
            int size = hkStatisticsCollectorUtil__getArrayElementSize(m);
            if (size < 0)
                break;
            collector->Begin(m->m_name);
            hkStatisticsCollectorUtil__addArrayData(m->m_name, data, length, length, size, collector);
            hkStatisticsCollectorUtil__addArrayContents(m, data, length, collector);
            collector->End();
            break;
        }
        case 27: {
            Access64 value(obj, m);
            Homogeneous64 a = *value.hkClassMemberAccessor_asHomogeneousArray(0);
            const hkClass* itemClass = a.pClassInfo;
            void* data = a.data;
            int length = a.count;
            if (length > 0 && itemClass && data)
            {
                collector->Begin(m->m_name);
                const char* name = m->m_name;
                hkStatisticsCollectorUtil__addArrayData(name, data, length, length, GetObjectSize(itemClass), collector);
                hkStatisticsCollectorUtil__addHomogeneousArrayContents(m->m_name, itemClass, data, length, collector);
                collector->End();
            }
            break;
        }
        case 20:
            if (m->m_subtype == 25)
            {
                void* data = *(void**)((char*)obj + m->m_offset);
                const char* name = m->m_name;
                hkStatisticsCollectorUtil__addObject(name, data, m->GetClass(), collector);
            }
            break;
        case 28: {
            Variant64* a = (Variant64*)((char*)obj + m->m_offset);
            if (a->object && a->pClassInfo)
                hkStatisticsCollectorUtil__addObject(m->m_name, a->object, a->pClassInfo, collector);
            break;
        }
        case 25: {
            const char* name = m->m_name;
            void* data = (char*)obj + m->m_offset;
            hkStatisticsCollectorUtil__addObjectContents(name, data, m->GetClass(), collector);
            break;
        }
        }
    }
}


struct StringArrayAccessor
{
    void* m_pTargetObject;
    const hkClassMember* m_kMemberDescriptor;

    StringArrayAccessor(const void* obj, const hkClassMember* mem);
    const char*& GetStringPointerAt(int index);
    hkStringPtr& GetStringPtr(int index);
};

int __cdecl hkString_strCmp(const char* a, const char* b);

// Finds the declared member named "name" in pClassInfo and returns its string value, or "unnamed" when the pointer is null.
// @fnv 0x00cf6210
// src: XBOX_RETAIL_PDB 0x00cf6210
// pdb: _findObjectName | hkStatisticsCollectorUtil.obj | retail, upstream name already matches, high
// pdb params: object, klass
// pdb locals: accessor
static __declspec(noinline) const char* _findObjectName(const void* object, const hkClass& klass)
{
    const int n = klass.GetNumDeclaredMembers();
    for (int i = 0; i < n; i++)
    {
        const hkClassMember& member = klass.GetDeclaredMember(i);
        const char* name = member.m_name;
        if (hkString_strCmp(name, "name") != 0)
            continue;
        StringArrayAccessor accessor(object, &member);
        switch (member.getType())
        {
        case 0x1d: {
            const char* s = accessor.GetStringPointerAt(0);
            if (&klass)
                return s ? s : "unnamed";
            return s ? s : "unnamed";
        }
        case 0x21: {
            const char* s = (const char*)((unsigned int)accessor.GetStringPtr(0).m_stringAndFlag & ~1u);
            return s ? s : "unnamed";
        }
        }
    }
    return 0;
}

const void* volatile g_obj;
const hkClass* volatile g_klass;
const char* volatile g_out;
void findObjectName()
{
    g_out = _findObjectName(g_obj, *g_klass);
}

extern const char str_Name[];
extern const char str_Unnamed[];
int __cdecl hkString_strCmp(const char*, const char*);
struct TaggedString64
{
    unsigned int bits;
};
// src: HAVOK_LIB 0x00cf6210
static __declspec(noinline) const char* _findObjectName(const hkClass* pClassInfo, void* klass)
{
    if (!pClassInfo)
        return 0;
    int count = pClassInfo->GetNumDeclaredMembers();
    for (int i = 0; i < count; ++i)
    {
        const hkClassMember* m = &pClassInfo->GetDeclaredMember(i);
        if (hkString_strCmp(m->m_name, str_Name) == 0)
        {
            Access64 access(klass, m);
            switch (m->m_type)
            {
            case 0x21: {
                TaggedString64* slot = (TaggedString64*)access.hkClassMemberAccessor_asStringPtr(0);
                const char* name = (const char*)(slot->bits & ~1u);
                return name ? name : str_Unnamed;
            }
            case 0x1d: {
                const char* name = *access.hkClassMemberAccessor_asCstring(0);
                return name ? name : str_Unnamed;
            }
            }
        }
    }
    return 0;
}

// Processes each element according to member subtype, calling the corresponding writer or helper for recognized subtypes.
// @fnv 0x00cf6460
// src: XBOX_RETAIL_PDB 0x00cf6460
// pdb: hkStatisticsCollectorUtil::_addArrayContents | hkStatisticsCollectorUtil.obj | retail, upstream name already matches, high
// pdb params: mem, data, size, collector
void __cdecl hkStatisticsCollectorUtil__addArrayContents(const hkClassMember* mem, void* data, int size, Writer64* collector)
{
    if (size <= 0)
        return;
    switch (mem->m_subtype)
    {
    case 0x14: {
        const hkClass* meta = mem->GetClass();
        if (!meta)
            return;
        for (int i = 0; i < size; ++i)
        {
            const char* name = _findObjectName(meta, ((void**)data)[i]);
            if (!name)
                name = mem->m_name;
            hkStatisticsCollectorUtil__addObject(name, ((void**)data)[i], meta, collector);
        }
        return;
    }
    case 0x19: {
        const hkClass* meta = mem->GetClass();
        if (!meta)
            return;
        hkStatisticsCollectorUtil__addHomogeneousArrayContents(mem->m_name, meta, data, size, collector);
        return;
    }
    case 0x1d:
        for (int i = 0; i < size; ++i)
            hkStatisticsCollectorUtil__addCstring(mem, ((const char**)data)[i], collector);
        return;
    case 0x21: {
        for (int i = 0; i < size; ++i)
            collector->hkStatisticsCollector_addStringPtr(mem->m_name, (const char*)((const char**)data + i));
        return;
    }
    }
}
