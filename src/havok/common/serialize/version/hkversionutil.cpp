
// src/havok/common/serialize/version/hkversionutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/version/hkversionutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/MemoryManager.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkBool.h"
#include "../../../../../include/hkClass.h"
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

// @fnv 0x00db7a80
void EnsureInitialized_Class::EnsureInitialized()
{
    if (!m_iFourthElementInteger)
    {
        VisitObjectList(m_kPointB, m_iThirdValue);
        m_iFourthElementInteger = 1;
    }
}

hkMemoryRouter* _D1A0E0GetMemoryRouter();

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

// @fnv 0x00e049d0
// src: EXE 0x00e049d0
hkBaseObject* hkBaseObject::hkBaseObject_ScalarDeletingDestructor(int flags)
{
    Object::ConstructHavokBaseObject();

    if (flags & 1)
    {
        hkMemoryRouter* router = _D1A0E0GetMemoryRouter();
        unsigned short type = m_type;
        reinterpret_cast<hkMemoryAllocator*>(router->m_heap)->blockFree(this, type);
    }

    return this;
}

extern "C" char str_Havok710R1[];

// @fnv 0x00dc0fb0
// src: XBOX_PDB 0x00dc0fb0
void* __cdecl hkVersionUtil_getCurrentVersion()
{
    return &str_Havok710R1;
}

// These getters are absent from the shared headers; a single fastcall argument
// preserves the ECX receiver of each original zero-argument member call.
int __fastcall GetMemberSize(const hkClassMember* member);
const hkClass* __fastcall GetMemberClass(const hkClassMember* member) throw();
const char* __fastcall GetClassName(const hkClass* klass) throw();

struct hkClassMemberAccessor_View
{
    int m_00;
    int m_04;

    hkClassMemberAccessor_View(void*, int);
    bool& GetIsPointerSet(bool&);
    void* GetValue();
    hkClassMember* hkClassMemberAccessor_getClassMember();
};

extern "C" void* __cdecl hkString_memCpy(void*, const void*, unsigned int);

// @fnv 0x00dc0fc0
// src: XBOX_RETAIL_PDB 0x00dc0fc0
// pdb: hkVersionUtil::renameMember | hkVersionUtil.obj | retail, upstream name already matches, high
// pdb params: oldObj, oldName, newObj, newName
// pdb locals: newMember, oldMember
void __cdecl hkVersionUtil_renameMember(void* oldObj, int oldName, void* newObj, int newName)
{
    hkClassMemberAccessor_View obj1(oldObj, oldName);
    hkClassMemberAccessor_View obj2(newObj, newName);
    bool b;
    if (obj1.GetIsPointerSet(b) && obj2.GetIsPointerSet(b))
    {
        hkString_memCpy(obj2.GetValue(), obj1.GetValue(), GetMemberSize(obj2.hkClassMemberAccessor_getClassMember()));
    }
}

extern hkClass g_kDefaultStatisticsObject;

int __cdecl hkString_strCmp(const char* pcA, const char* pcB) throw();

class hkVersionCheckDC11
{
  public:
    int hkObjectCopier_areMembersCompatible(const hkClassMember* pkOld, const hkClassMember* pkNew) throw();
    int IsMemberCompatible(const hkClassMember* src, const hkClassMember* dst) throw();
};

// Returns 1 if the old class member is compatible with the new one by type/subtype, cstring-to-stringptr, or variant-to-pointer conversion; otherwise 0.
// @fnv 0x00dc1100
// pdb: `anonymous namespace'::PackfileObjectCopier::areMembersCompatible | hkVersionUtil.obj | retail, vtable slot, high
// pdb params: src, dst
int hkVersionCheckDC11::IsMemberCompatible(const hkClassMember* src, const hkClassMember* dst) throw()
{
    bool bTypeCompatible = (src->m_type == dst->m_type) || (src->m_type == hkClassMember::TYPE_SIMPLEARRAY &&
                                                                dst->m_type == hkClassMember::TYPE_ARRAY);
    bool bCStringToStringPtr =
        (src->m_type == hkClassMember::TYPE_CSTRING && dst->m_type == hkClassMember::TYPE_STRINGPTR);
    bool bVariantToPtr =
        (src->m_type == hkClassMember::TYPE_VARIANT && dst->m_type == hkClassMember::TYPE_POINTER &&
         dst->m_subtype == hkClassMember::TYPE_STRUCT && GetMemberClass(dst) &&
         hkString_strCmp(GetClassName(&g_kDefaultStatisticsObject), GetClassName(dst->GetClass())) == 0);
    bool bSubTypeCompatible =
        (src->m_subtype == dst->m_subtype) || (src->m_subtype == hkClassMember::TYPE_CSTRING &&
                                                     dst->m_subtype == hkClassMember::TYPE_STRINGPTR);
    bool bSubVariantToPtr =
        (src->m_subtype == hkClassMember::TYPE_VARIANT && dst->m_subtype == hkClassMember::TYPE_POINTER &&
         GetMemberClass(dst) && hkString_strCmp(GetClassName(&g_kDefaultStatisticsObject), GetClassName(dst->GetClass())) == 0);

    if (hkObjectCopier_areMembersCompatible(src, dst) || bCStringToStringPtr || bVariantToPtr ||
        (bTypeCompatible && (bSubTypeCompatible || bSubVariantToPtr)))
        return 1;
    return 0;
}

class hkMemoryAllocatorDC12;

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance();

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
extern "C" void __cdecl VisitObjectList(int apvList, int iFlags)
{
    void* const* ppvList = reinterpret_cast<void* const*>(apvList);
    ProcessObjectArray(ppvList, iFlags);
    hkVisitorDC12 kVisitor;
    hkPointerMapDC12 kDone;
    kDone.EnsureCapacity(reinterpret_cast<hkMemoryAllocatorDC12&>(hkMemoryRouter_getInstance().heap()), 0);
    for (int i = 0; ppvList[i]; i++)
        kVisitor.hkStructureLayout_computeMemberOffsetsInplace(ppvList[i], kDone, 1);
    kDone.ProcessArgument(reinterpret_cast<hkMemoryAllocatorDC12&>(hkMemoryRouter_getInstance().heap()));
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
    hkClassMember* getMember(int memberIndex) throw();
    void InvokeTarget(int i, hkBufferedStreamWriter_View* pkWriter) throw();
};

// Writes entries from pkSections whose key is not in pkSet to pvBuf via a hkBufferedStreamWriter writer.
// @fnv 0x00dc1070
// src: XBOX_RETAIL_PDB 0x00dc1070
// pdb: hkVersionUtil::copyDefaults | hkVersionUtil.obj | retail, upstream name already matches, high
// pdb params: obj, oldClass, newClass
// pdb locals: writer
void __cdecl hkVersionUtil_copyDefaults(void* obj, SetDC10* oldClass, SectionsDC10* newClass)
{
    hkBufferedStreamWriter kWriter(obj, newClass->GetObjectSize(), false);
    for (int i = 0; i < newClass->GetNumMembers(); i++)
    {
        hkClassMember* pkEntry = newClass->getMember(i);
        int key = reinterpret_cast<int>(pkEntry->m_name);
        if (!oldClass->hkClass_getMemberByName(key))
        {
            int iOffset = pkEntry->m_offset;
            kWriter.hkBufferedStreamWriter_seek(iOffset, 0);
            newClass->InvokeTarget(i, &kWriter);
        }
    }
    kWriter.hkBufferedStreamWriter_Destruct_dtor();
}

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

namespace fnvc_adapt {
extern "C" hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
}
extern "C" void __cdecl hkArrayUtil__reserve(Object_BuildIndexArrayAndDispatch_Buffer* mem, int** array, int numElem, int sizeElem);

// src: GUESS 0x00dc12c0 (confidence: low)
static __declspec(noinline) int CopySelectedObjects(Object_BuildIndexArrayAndDispatch_Params* params, int value, int flags, Object_BuildIndexArrayAndDispatch_Array* arr)
{
    arr->m_iElementCount = (int)&params + (int)&value + (int)&flags;
    return arr->m_capFlags;
}

// Builds an array containing 0..count-1, passes it to CopySelectedObjects, and returns that call's result.
// @fnv 0x00dc15a0
// src: GUESS 0x00dc15a0 (confidence: medium)
// pdb: hkVersionUtil::copyObjects | hkVersionUtil.obj | retail, object-file run extension, low
// pdb params: objectsIn, objectsOut, tracker
// pdb locals: objectIndices
int __cdecl Object_BuildIndexArrayAndDispatch(Object_BuildIndexArrayAndDispatch_Params* params, int value, int flags)
{
    Object_BuildIndexArrayAndDispatch_Array arr;
    int count = params->unk04;
    arr.m_data = 0;
    arr.m_iElementCount = 0;
    arr.m_capFlags = 0x80000000;

    hkMemoryRouter* router = fnvc_adapt::hkMemoryRouter_getInstance();
    Object_BuildIndexArrayAndDispatch_Buffer* heap = reinterpret_cast<Object_BuildIndexArrayAndDispatch_Buffer*>(router->m_temp);
    int iCurrentCap = arr.m_capFlags & 0x3fffffff;
    if (iCurrentCap < count)
    {
        int newCap = iCurrentCap + iCurrentCap;
        if (count >= newCap)
            newCap = count;
        hkArrayUtil__reserve(heap, &arr.m_data, newCap, 4);
    }

    int index = 0;
    arr.m_iElementCount = count;
    if (params->unk04 > 0)
    {
        do
        {
            arr.m_data[index] = index;
            ++index;
        } while (index < params->unk04);
    }

    int result = CopySelectedObjects(params, value, flags, &arr);

    router = fnvc_adapt::hkMemoryRouter_getInstance();
    Object_BuildIndexArrayAndDispatch_Buffer* heap2 = reinterpret_cast<Object_BuildIndexArrayAndDispatch_Buffer*>(router->m_temp);
    arr.m_iElementCount = 0;
    if ((arr.m_capFlags & 0x80000000) == 0)
    {
        heap2->vf10(arr.m_data, (arr.m_capFlags & 0x3fffffff) * 4);
    }

    return result;
}

// Four-byte layout rules copied by the object-copier constructor at 0x00e03120.
struct StructureLayoutRules
{
    char m_ucBytesInPointer;
    char m_bLittleEndian;
    char m_bReusePaddingOptimization;
    char m_bEmptyBaseClassOptimization;
};

struct hkFlagsDC10
{
    int m_kStorage;
    hkFlagsDC10(int i) : m_kStorage(i)
    {}
};

namespace hkObjectCopier_View {
class hkObjectCopier
{
  public:
    hkObjectCopier(const StructureLayoutRules& kSrc, const StructureLayoutRules& kDst, hkFlagsDC10 kFlags);
    virtual void CopyContents();
    int unk04, unk08, unk0C;
};
}

namespace ConstructPackfileObjectCopier_Class {
class PackfileObjectCopier : public hkObjectCopier_View::hkObjectCopier
{
  public:
    PackfileObjectCopier(const StructureLayoutRules& layoutIn, const StructureLayoutRules& layoutOut);
    virtual void CopyContents();
};

// @fnv 0x00dc1040
// src: GUESS 0x00dc1040 (confidence: high)
// pdb: `anonymous namespace'::PackfileObjectCopier::PackfileObjectCopier | hkVersionUtil.obj | retail, object-file gap fill, high
// pdb params: layoutIn, layoutOut
PackfileObjectCopier::PackfileObjectCopier(const StructureLayoutRules& layoutIn, const StructureLayoutRules& layoutOut)
    : hkObjectCopier_View::hkObjectCopier(layoutIn, layoutOut, 0)
{}
}
