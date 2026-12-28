#include "../../../../../../include/Pair.h"
#include "../../../../../../include/hkOstream.h"
#include "../../../../../../include/hkHomogeneousArray.h"
#include "../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../include/hkClass.h"
#include "../../../../../../include/hkClassMember.h"
#include "../../../../../../include/hkBool.h"
#include "../../../../../../include/hkVariant.h"
#include "../../../../../../include/hkVtableClassRegistry.h"
#include "../../../../../../include/hkError.h"
#include "../../../../../../include/hkReferencedObject.h"
#include "../../../../../../include/Index.h"
#include "../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../include/hkDataArrayNative.h"
#include "../../../../../../include/hkDataClassNative.h"
#include "../../../../../../include/hkHalf.h"

inline Pair::Pair() throw()
{}

inline hkClassMember::Type hkClassMember::getType() const
{
    return static_cast<Type>(m_type);
}

template <typename AllocatorType>
inline AllocatorType& GetRouterHeap(hkMemoryRouter& router)
{
    return *reinterpret_cast<AllocatorType*>(router.m_heap);
}

// src/havok/common/serialize/data/native/hkdataobjectnative.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/data/native/hkdataobjectnative.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// @fnv 0x00dbb610
// src: HAVOK_LIB 0x00dbb610
void __stdcall hkDataWorldNative_getType(int* p)
{
    *p = 0;
}

struct setClassRegistry_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    hkReferencedObject* m_8;
    void hkDataWorldNative_setClassRegistry(hkReferencedObject* r);
};

// @fnv 0x00dbb490
// src: XBOX_RETAIL_PDB 0x00dbb490
// pdb: hkDataWorldNative::setClassRegistry | hkDataObjectNative.obj | retail, object-file gap fill, high
// pdb params: r
void setClassRegistry_Class::hkDataWorldNative_setClassRegistry(hkReferencedObject* r)
{
    if (r)
        r->addReference();
    if (m_8)
        m_8->removeReference();
    m_8 = r;
}

namespace fnv_setVtableRegistry {
struct setVtableRegistry_Class
{
    int m_uiStandInValue;
    int m_iValueAfterStandIn;
    int m_pAuxiliaryObject;
    hkReferencedObject* m_pObject;
    void hkDataWorldNative_setVtableRegistry(hkReferencedObject* vt);
};
// @fnv 0x00dbb4c0
// src: XBOX_RETAIL_PDB 0x00dbb4c0
// pdb: hkDataWorldNative::setVtableRegistry | hkDataObjectNative.obj | retail, object-file gap fill, high
// pdb params: vt
void setVtableRegistry_Class::hkDataWorldNative_setVtableRegistry(hkReferencedObject* vt)
{
    if (vt)
        vt->addReference();
    if (m_pObject)
        m_pObject->removeReference();
    m_pObject = vt;
}
}  // namespace fnv_setVtableRegistry

struct isValid_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    void* m_10;
    int __thiscall hkDataObjectNative_isValid(int it);
};

struct GetNumMembers_Class
{
    int __thiscall GetNumMembers();
};

// @fnv 0x00dbbb20
// src: XBOX_RETAIL_PDB 0x00dbbb20
// pdb: hkDataObjectNative::isValid | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: it
int __thiscall isValid_Class::hkDataObjectNative_isValid(int it)
{
    return (it < ((GetNumMembers_Class*)m_10)->GetNumMembers()) ? 1 : 0;
}

// @fnv 0x00dbbc50
// src: HAVOK_LIB 0x00dbbc50
int __thiscall hkDataArrayNative::asVec(int a)
{
    return m_address + a * m_elementStride;
}

// @fnv 0x00dbbc60
// src: XBOX_DEBUG_PDB 0x00dbbc60
// pdb: hkDataArrayNative::asString | hkDataObjectNative.obj | debug, upstream name already matches, high
// pdb params: index
// pdb locals: assertBuf, ostr
int __thiscall hkDataArrayNative::asString(int index)
{
    switch (m_nativeType)
    {
    case 0x1d:
        return *(int*)((char*)m_address + m_elementStride * index);
    case 0x21:
        return (*(int*)((char*)m_address + m_elementStride * index)) & 0xfffffffe;
    default:
        return 0;
    }
}

// @fnv 0x00d873b0
// src: GUESS 0x00d873b0 (confidence: high)
__declspec(noinline) Pair::Pair(int aiFirst, int aiSecond)
{
    a = aiFirst;
    b = aiSecond;
}

// @fnv 0x00dbb920
const char* hkDataClassNative::getName() const
{
    return m_0C->getName();
}

namespace fnv_getParent {

struct CellMopp
{
    hkClass* CellMopp_GetParent();
};

struct hkDataClassNative_VirtualClass
{
    virtual void getParent_0() = 0;
    virtual void getParent_1() = 0;
    virtual void getParent_2() = 0;
    virtual void getParent_3() = 0;
    virtual void getParent_4() = 0;
    virtual void getParent_5() = 0;
    virtual void getParent_6() = 0;
    virtual void getParent_7() = 0;
    virtual void getParent_8() = 0;
    virtual hkDataClassImpl* getParent_9(char const* name) = 0;
};

}  // namespace fnv_getParent

// @fnv 0x00dbb940
// src: XBOX_RETAIL_PDB 0x00dbb940
// pdb: hkDataClassNative::getParent | hkDataObjectNative.obj | retail, upstream name already matches, high
hkDataClassImpl* hkDataClassNative::getParent() const
{
    hkClass* parent = reinterpret_cast<fnv_getParent::CellMopp*>(m_0C)->CellMopp_GetParent();

    if (parent)
    {
        return reinterpret_cast<fnv_getParent::hkDataClassNative_VirtualClass*>(m_10)->getParent_9(parent->getName());
    }
    else
    {
        return 0;
    }
}

// @fnv 0x00dbb9d0
int hkDataClassNative::getNumDeclaredMembers() const
{
    return m_0C->GetNumDeclaredMembers();
}

namespace fnv_getClass {

struct hkDataObjectNative_Manager
{
    virtual void getClass_0() = 0;
    virtual void getClass_1() = 0;
    virtual void getClass_2() = 0;
    virtual void getClass_3() = 0;
    virtual void getClass_4() = 0;
    virtual void getClass_5() = 0;
    virtual void getClass_6() = 0;
    virtual void getClass_7() = 0;
    virtual void getClass_8() = 0;
    virtual hkClass* GetVariantValue(char const* name) = 0;
};

struct getClass_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    hkClass* m_10;
    hkDataObjectNative_Manager* m_14;

    hkClass* __thiscall GetNamedClass();
};

// If m_10 is set, looks up its name through m_14 and returns the resulting hkClass; otherwise returns 0.
// @fnv 0x00dbba80
// src: XBOX_RETAIL_PDB 0x00dbba80
// pdb: hkDataObjectNative::getClass | hkDataObjectNative.obj | retail, vtable slot, high
hkClass* __thiscall getClass_Class::GetNamedClass()
{
    if (m_10)
        return m_14->GetVariantValue(m_10->getName());

    return 0;
}
}  // namespace fnv_getClass

namespace fnv_getClass_00dbbc20 {
// Slots 0..9 dispatch data-world class lookup; this is not an hkClass layout.
struct DataWorldClassLookup
{
    virtual int hkDataArrayNative_getClass_1();
    virtual int hkDataArrayNative_getClass_2();
    virtual int hkDataArrayNative_getClass_3();
    virtual int hkDataArrayNative_getClass_4();
    virtual int hkDataArrayNative_getClass_5();
    virtual int hkDataArrayNative_getClass_6();
    virtual int hkDataArrayNative_getClass_7();
    virtual int hkDataArrayNative_getClass_8();
    virtual int getClass_9();
    virtual int getClass_10(char const* name);

};

struct hkDataArrayNative_View : DataWorldClassLookup
{
    int m_04;
    int m_08;
    DataWorldClassLookup* m_0C;
    void* m_10;
    int m_14;
    int m_18;
    int m_1C;
    hkClass* m_20;

    int hkDataArrayNative_getClass();
};

// If m_20 is set, returns the result of calling getClass_10 on m_0C with m_20's name; otherwise returns 0.
// @fnv 0x00dbbc20
// src: XBOX_RETAIL_PDB 0x00dbbc20
// pdb: hkDataArrayNative::getClass | hkDataObjectNative.obj | retail, upstream name already matches, high
int hkDataArrayNative_View::hkDataArrayNative_getClass()
{
    if (m_20)
        return m_0C->getClass_10(m_20->getName());

    return 0;
}
}  // namespace fnv_getClass_00dbbc20

// Reads the element at index from the array data pointer and returns it as an int, interpreting it according to the element type in m_18.
// @fnv 0x00dbbcf0
// src: XBOX_DEBUG_PDB 0x00dbbcf0
// pdb: hkDataArrayNative::asInt | hkDataObjectNative.obj | debug, vtable slot, medium
// pdb params: index
int hkDataArrayNative::GetElementAsInt(int index)
{
    int* p = (int*)(m_address + m_elementStride * index);
    switch (m_nativeType - 1)
    {
    case 0:
        return *(signed char*)p;
    case 1:
        return *(signed char*)p;
    case 2:
        return *(signed char*)p;
    case 3:
        return *(unsigned char*)p;
    case 4:
        return *(signed short*)p;
    case 5:
        return *(unsigned short*)p;
    case 6:
        return *(int*)p;
    case 7:
        return *(int*)p;
    case 8:
        return *(int*)p;
    case 9:
        return *(int*)p;
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
        return 0;
    case 29:
        return *(int*)p;
    default:
        return 0;
    }
}

// @fnv 0x00dbbd70
__int64 __thiscall hkDataArrayNative::GetEntry64(int aiIndex)
{
    return *reinterpret_cast<__int64*>(m_address + m_elementStride * aiIndex);
}

// Retrieves the shape at index a from the container m_0c and passes it with b to GetMemberInfo.
// @fnv 0x00dbbfa0
// src: XBOX_RETAIL_PDB 0x00dbbfa0
// pdb: hkDataClassNative::getDeclaredMemberInfo | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: i, info
void hkDataClassNative::getDeclaredMemberInfo(int i, hkDataClassMemberInfo& info) const
{
    fillMemberInfo(reinterpret_cast<const Shape*>(&m_0c->GetDeclaredMember(i)), info);
}

struct hkClass_View
{
    const Shape* __thiscall getMember(int memberIndex) const;
};

// @fnv 0x00dbbfd0
// src: XBOX_RETAIL_PDB 0x00dbbfd0
// pdb: hkDataClassNative::getMemberInfo | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: i, info
void hkDataClassNative::getMemberInfo(int i, hkDataClassMemberInfo& info) const
{
    fillMemberInfo(reinterpret_cast<hkClass_View*>(m_0c)->getMember(i), info);
}

hkMemoryRouter* _D1A0E0GetMemoryRouter();

struct ScalarDeletingDestructor_Class
{
    int m_00;
    unsigned short m_04;

    void __thiscall hkDataWorldNative_Destruct();

    ScalarDeletingDestructor_Class* __thiscall ScalarDeletingDestructor(int flags);
};

ScalarDeletingDestructor_Class* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(int flags)
{
    this->hkDataWorldNative_Destruct();

    if (flags & 1)
    {
        hkMemoryRouter* router = _D1A0E0GetMemoryRouter();
        reinterpret_cast<hkMemoryAllocator*>(router->m_heap)->blockFree(this, this->m_04);
    }

    return this;
}

struct GetDescribedVersion_Class
{
    int __thiscall getDescribedVersion() const;
};

// @fnv 0x00dbb930
int hkDataClassNative::getVersion() const
{
    return reinterpret_cast<const GetDescribedVersion_Class*>(m_0C)->getDescribedVersion();
}

struct FindIndexByName_Class
{
    int __thiscall FindIndexByName(const char* name) const;
};

// @fnv 0x00dbb9e0
int hkDataClassNative::getDeclaredMemberIndexByName(const char* name) const
{
    return reinterpret_cast<FindIndexByName_Class*>(m_0C)->FindIndexByName(name);
}

// @fnv 0x00dbb9f0
int hkDataClassNative::getNumMembers() const
{
    return reinterpret_cast<GetNumMembers_Class*>(m_0C)->GetNumMembers();
}

struct ClassMemberLookup
{
    int __thiscall FindMemberIndexByName(const char* name) const;
};

// @fnv 0x00dbba00
int hkDataClassNative::getMemberIndexByName(const char* param_1) const
{

    ClassMemberLookup* target = reinterpret_cast<ClassMemberLookup*>(m_0C);
    return target->FindMemberIndexByName(param_1);
}

// @fnv 0x00dbba40
// src: XBOX_DEBUG_PDB 0x00dbba40
// pdb: hkDataArrayImpl::asInt64 | hkDataObjectNative.obj | debug, vtable slot, medium
// pdb params: index
__int64 __stdcall asInt64(int)
{
    return 0;
}

// @fnv 0x00dc9520
// src: GUESS 0x00dc9520 (confidence: medium)
int __stdcall ReturnNextIndex(unsigned int arg0)
{
    return (int)(arg0 + 1u);
}

// @fnv 0x00dbb120
// src: GUESS 0x00dbb120 (confidence: low)
int __stdcall ReturnNullDataObject(int arg0)
{
    return 0;
}

// @fnv 0x00dbb130
// src: XBOX_DEBUG_PDB 0x00dbb130
// pdb: hkDataWorldNative::newArray | hkDataObjectNative.obj | debug, vtable slot, medium
// pdb params: _obj, minfo
int __stdcall Hkdataobjectnative_ReturnZero(int a, int b)
{
    return 0;
}

struct hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_Result
{
    unsigned char value;
};
struct hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_View
{
    void __thiscall hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_Result);
};
struct hkDataWorldNative_Global
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual hkReferencedObject* vf10();
    virtual hkReferencedObject* vf14();
};
extern hkDataWorldNative_Global* g_pkBuiltinTypeRegistryN;
extern int hkDataWorldNative_vtable[];
struct hkDataWorldNative_View
{
    int m_00;
    unsigned short m_04, m_06;
    hkReferencedObject* m_08;
    hkReferencedObject* m_0C;
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_View m_10;
    int m_14, m_18, m_1C, m_20, m_24;
    hkDataWorldNative_View* __thiscall hkDataWorldNative_ctor();
};
// Initializes the object's fields, resets m_10, and stores referenced objects obtained from g_pkBuiltinTypeRegistryN's vf14 and vf10.
// @fnv 0x00dbb360
// src: XBOX_RETAIL_PDB 0x00dbb360
// pdb: hkDataWorldNative::hkDataWorldNative | hkDataObjectNative.obj | retail, object-file gap fill, high
hkDataWorldNative_View* __thiscall hkDataWorldNative_View::hkDataWorldNative_ctor()
{
    hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_Result result;
    m_06 = 1;
    result.value = 0;
    m_00 = (int)hkDataWorldNative_vtable;
    *reinterpret_cast<hkReferencedObject* volatile*>(&m_08) = 0;
    *reinterpret_cast<hkReferencedObject* volatile*>(&m_0C) = 0;
    m_10.hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator(result);
    m_24 = 0;
    m_20 = 0;
    hkReferencedObject* p = g_pkBuiltinTypeRegistryN->vf14();
    if (p)
        p->addReference();
    if (m_0C)
        m_0C->removeReference();
    m_0C = p;
    p = g_pkBuiltinTypeRegistryN->vf10();
    if (p)
        p->addReference();
    if (m_08)
        m_08->removeReference();
    m_08 = p;
    return this;
}

namespace hkRouterDBB5 {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();
}

class hkRefObjDBB5
{
  public:
    virtual ~hkRefObjDBB5() throw();
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkRefObjDBB5() throw()
    {
        m_sReferenceCount = 0;
    }

    static void* operator new(unsigned int nbytes)
    {
        hkRefObjDBB5* b = static_cast<hkRefObjDBB5*>(GetRouterHeap<hkMemoryAllocator>(hkRouterDBB5::hkMemoryRouter_getInstance()).blockAlloc(nbytes));
        b->m_usMemSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    static void operator delete(void* p);
};


class hkStringFnDBB5
{
  public:
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual int strLen(const char* s);
};

struct hkNameDescDBB5
{
    const char* m_name;
    int m_len;
};

class hkLibDBB5;

// Native object reference state at 0x08; this is the 12-byte object-implementation base.
class NativeObjectReferenceBase : public hkRefObjDBB5
{
  public:
    int m_08;

    NativeObjectReferenceBase() throw() : m_08(0)
    {}
    virtual ~NativeObjectReferenceBase() throw();
};

class hkNodeDBB5 : public NativeObjectReferenceBase
{
  public:
    Pair m_name;
    hkLibDBB5* m_pOwnerObject;

    hkNodeDBB5() throw()
    {}
    virtual ~hkNodeDBB5() throw();
};

class hkNodeRefDBB5
{
  public:
    void hkDataObject_hkDataObject(hkNodeDBB5* node) throw();
    hkNodeDBB5* m_node;
};

class hkLibDBB5
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkStringFnDBB5* m_pStringFunctions;

    hkNodeRefDBB5 CreateNode(const hkNameDescDBB5& handle);
};

// @fnv 0x00dbb5a0
// src: XBOX_RETAIL_PDB 0x00dbb5a0
// pdb: hkDataWorldNative::findObject | hkDataObjectNative.obj | retail, vtable slot, high
// pdb params: handle
hkNodeRefDBB5 hkLibDBB5::CreateNode(const hkNameDescDBB5& handle)
{
    hkNodeDBB5* node = new hkNodeDBB5();
    int len = handle.m_len;
    if (!len)
        len = m_pStringFunctions->strLen(handle.m_name);
    node->m_name.Pair::Pair(reinterpret_cast<int>(handle.m_name), len);
    node->m_pOwnerObject = this;
    hkNodeRefDBB5 r;
    r.hkDataObject_hkDataObject(node);
    return r;
}

extern hkError* s_instance_01268360;


// Class registry lookup uses slot 4; the data-world lookup uses slot 9.
class ClassRegistryDispatch
{
  public:
    virtual void V0() throw();
    virtual void V1() throw();
    virtual void V2() throw();
    virtual void V3() throw();
    virtual void* GetClassFromName(const char* pcName) throw();
};

// World state stores registry pointers at 0x08/0x0c and native contents at 0x20.
class NativeWorldContents
{
  public:
    int m_iUnk00;
    int m_iUnk04;
    ClassRegistryDispatch* m_pkWorld;
    hkVtableClassRegistry* m_pkVtableRegistry;
    int m_aiUnk10[4];
    void* m_pvObject;
    void* m_pkClass;

    ClassRegistryDispatch* getWorld() const
    {
        return m_pkWorld;
    }
    void hkDataWorldNative_setContents(void* object, hkClass& klass);
};

// Stores pvObject and resolves its class through the world/vtable registry, reporting an error and clearing pvObject if the class is not registered.
// @fnv 0x00dbb730
// src: XBOX_RETAIL_PDB 0x00dbb730
// pdb: hkDataWorldNative::setContents | hkDataObjectNative.obj | retail, string-set bridge, high
// pdb params: object, klass
// pdb locals: assertBuf, ostr
void NativeWorldContents::hkDataWorldNative_setContents(void* object, hkClass& klass)
{
    m_pvObject = object;
    void* pvClass;
    if (klass.GetLastNodeFlag().m_cBooleanValue)
    {
        ClassRegistryDispatch* pkWorld = m_pkWorld;
        const hkClass* pkClass = m_pkVtableRegistry->GetClassFromVirtualInstance(object);
        pvClass = !pkClass ? 0 : pkWorld->GetClassFromName(pkClass->getName());
    }
    else
        pvClass = getWorld()->GetClassFromName(klass.getName());
    m_pkClass = pvClass;
    if (!m_pkClass)
    {
        unsigned int auiReportBuf[0x80];
        unsigned int streamStorage[sizeof(hkOstream) / sizeof(unsigned int)];
        hkOstream& kReportStream = *reinterpret_cast<hkOstream*>(streamStorage);
        kReportStream.hkErrStream_View(auiReportBuf, sizeof(auiReportBuf));
        kReportStream.Append("Cannot set contents with object at 0x")
            .operator<<(object)
            .Append(". Class '")
            .Append(klass.getName())
            .Append("' is not registered in the hkDataWorldNative. Ignore it.");
        s_instance_01268360->message(1, 0x1800473b, (char*)auiReportBuf, ".\\Data\\Native\\hkDataObjectNative.cpp", 0x2fc);
        kReportStream.hkOstream_View();
        m_pvObject = 0;
    }
}

int __cdecl hkString_strCmp(int, int);


// @fnv 0x00dbb970
// src: XBOX_RETAIL_PDB 0x00dbb970
// pdb: hkDataClassNative::isSuperClass | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: k
hkBool hkDataClassNative::isSuperClass(const hkDataClassImpl* k) const
{
    while (k)
    {
        if (hkString_strCmp((int)k->getName(), (int)getName()) == 0)
            return true;
        k = k->getParent();
    }
    return false;
}

// @fnv 0x00dbba20
// src: XBOX_DEBUG_PDB 0x00dbba20
// pdb: hkDataArrayImpl::asHalf | hkDataObjectNative.obj | debug, vtable slot, medium
// pdb params: index
hkHalf __stdcall MakeZeroHalf(int a)
{
    return hkHalf(0.0f);
}

struct hkClassMemberAccessor_Data
{
    int memberData;
    int key;
    void hkClassMemberAccessor_ctor(void* var, int memberName);
    const char* GetIsPointerSet(const int* argument);
};
struct hasMember_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int hkDataObjectNative_hasMember(int name);
};
// @fnv 0x00dbbae0
// src: XBOX_RETAIL_PDB 0x00dbbae0
// pdb: hkDataObjectNative::hasMember | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: name
// pdb locals: mem
int hasMember_Class::hkDataObjectNative_hasMember(int name)
{
    hkClassMemberAccessor_Data lookup;
    lookup.hkClassMemberAccessor_ctor(&unk0C, name);
    return *lookup.GetIsPointerSet(&name) != 0;
}

class hkOwnerDBBB;

struct hkRefDBBB
{
    hkOwnerDBBB* m_pOwnerObject;
    int m_uiFilterValue;

    hkRefDBBB(hkOwnerDBBB* pkOwner, int iValue) : m_pOwnerObject(pkOwner), m_uiFilterValue(iValue)
    {}
};

class hkOwnerDBBB
{
  public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual int V8(int iKey);

    hkRefDBBB MakeRef(int it);
};

// Constructs and returns an hkRefDBBB holding this owner and the value from V8(iKey).
// @fnv 0x00dbbb40
// src: XBOX_RETAIL_PDB 0x00dbbb40
// pdb: hkDataObjectNative::getMemberValue | hkDataObjectNative.obj | retail, vtable slot, high
// pdb params: it
hkRefDBBB hkOwnerDBBB::MakeRef(int it)
{
    return hkRefDBBB(this, V8(it));
}

// Reads a value at m_0C + m_14*index, as float when m_18==11, as sign-extended short shifted left 16 when m_18==32, else 0.0f.
// @fnv 0x00dbbca0
// src: XBOX_DEBUG_PDB 0x00dbbca0
// pdb: hkDataArrayNative::asReal | hkDataObjectNative.obj | debug, upstream name already matches, high
// pdb params: index
// pdb locals: value, assertBuf, ostr
float hkDataArrayNative::asReal(int index)
{
    volatile float& fValue = *reinterpret_cast<volatile float*>(&index);
    if (m_nativeType != 11)
    {
        if (m_nativeType != 32)
        {
            fValue = 0.0f;
            return fValue;
        }
        index = int(*reinterpret_cast<short*>(m_address + m_elementStride * index)) << 16;
        return fValue;
    }
    fValue = *reinterpret_cast<float*>(m_address + m_elementStride * index);
    return fValue;
}

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();

struct hkClassMemberTypeDBBD
{
    int unk00;
    int unk04;
    short m_iElementCount;
};

hkClassMemberTypeDBBD* __cdecl hkClassMember_getClassMemberTypeProperties(int iType);

struct hkArrayBaseDBBD
{
    void* m_data;
    int m_iElementCount;
};

// Keep allocation inline so callers store the Havok allocation size before construction.
inline void* hkDataArrayNative::operator new(unsigned int nbytes)
{
    void* memory = GetRouterHeap<hkMemoryAllocator>(hkMemoryRouter_getInstance()).blockAlloc(nbytes);
    reinterpret_cast<unsigned short*>(memory)[2] = static_cast<unsigned short>(nbytes);
    return memory;
}

// @fnv 0x00dbbd90
// src: XBOX_RETAIL_PDB 0x00dbbd90
// pdb: hkDataArrayNative::asArray | hkDataObjectNative.obj | retail, vtable slot, high
// pdb params: index
hkDataArrayNative* hkDataArrayNative::GetElement(int index)
{
    const int& tupleCount = m_tupleCount;
    void* pvAddr = reinterpret_cast<char*>(m_address) + m_elementStride * index;
    if (tupleCount)
    {
        int iStride = hkClassMember_getClassMemberTypeProperties(m_nativeType)->m_iElementCount;
        return new hkDataArrayNative(m_world, pvAddr, tupleCount, iStride, m_nativeType, m_class, 0);
    }
    hkArrayBaseDBBD* pkArray = static_cast<hkArrayBaseDBBD*>(pvAddr);
    return new hkDataArrayNative(m_world, pkArray->m_data, pkArray->m_iElementCount, 0, 0, 0, 0);
}

struct hkClass_Map
{
    int* getMember(int memberIndex);
};

struct getMemberName_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkClass_Map* m_map;

    int GetValueForKey(int it);
};

// @fnv 0x00dbbe30
// src: XBOX_RETAIL_PDB 0x00dbbe30
// pdb: hkDataObjectNative::getMemberName | hkDataObjectNative.obj | retail, vtable slot, high
// pdb params: it
int getMemberName_Class::GetValueForKey(int it)
{
    return *m_map->getMember(it);
}

namespace fnv_ScalarDeletingDestructor {
class hkBaseDBBE
{
  public:
    virtual ~hkBaseDBBE() throw()
    {}
};

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();

class hkDataRefCounted_hkObj : public hkBaseDBBE
{
  public:
    hkDataRefCounted_hkObj* ScalarDeletingDestructor(unsigned int uiFlags) throw();

    static void operator delete(void* p) throw()
    {
        GetRouterHeap<hkMemoryAllocator>(hkMemoryRouter_getInstance()).blockFree(p, static_cast<hkDataRefCounted_hkObj*>(p)->GetAllocationSize());
    }
    int GetAllocationSize() const
    {
        return reinterpret_cast<const unsigned short*>(this)[2];
    }
};

// Destroys the base object and, when bit 0 of uiFlags is set, frees this object through the heap allocator.
// @fnv 0x00dbbe50
// src: EXE 0x00dbbe50
// pdb: hkDataRefCounted::`scalar deleting destructor' | hkDataObjectNative.obj | retail, vtable slot, high
// pdb params: this
hkDataRefCounted_hkObj* hkDataRefCounted_hkObj::ScalarDeletingDestructor(unsigned int uiFlags) throw()
{
    this->hkBaseDBBE::~hkBaseDBBE();
    if (uiFlags & 1)
        hkDataRefCounted_hkObj::operator delete(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor


namespace fnv_fillMemberInfo {
struct hkDataWorld
{
    virtual void V0() throw();
    virtual void V1() throw();
    virtual void V2() throw();
    virtual void V3() throw();
    virtual void V4() throw();
    virtual void V5() throw();
    virtual void V6() throw();
    virtual void V7() throw();
    virtual void V8() throw();
    virtual void* GetClassFromName(const char* pcName) throw();
};

struct hkClassMemberAccessor_View
{
    void* m_object;
    const void* m_pObjectTypeInfo;
    hkClassMemberAccessor_View(void* var, const char* memberName) throw();
    const char** hkClassMemberAccessor_asCstring(int iIndex) throw();
};

}  // namespace fnv_fillMemberInfo

struct hkMemberInfo
{
    const char* m_name;
    const void* m_pOwnerObject;
    int m_type;
    void* m_valueClass;
    int m_arrayCount;
};

namespace fnv_fillMemberInfo {
extern const char* table_HkDataObjectType_011b7958;
int __cdecl hkDataObjectUtil_getTypeFromMemberType(int mtype, int stype, const hkClass* klass, int count) throw();

}  // namespace fnv_fillMemberInfo

// Fills kInfo from kMember: copies the name, sets the owner, and resolves type, value class and array count, using the world to look up the class name.
// @fnv 0x00dbbe80
// src: XBOX_RETAIL_PDB 0x00dbbe80
// pdb: hkDataClassNative::fillMemberInfo | hkDataObjectNative.obj | retail, call graph (shared callers), high
// pdb params: mem, info
// pdb locals: attrTypeName
void hkDataClassNative::fillMemberInfo(const hkClassMember& mem, hkMemberInfo& info) const throw()
{
    using namespace fnv_fillMemberInfo;
    info.m_name = mem.m_name;
    info.m_pOwnerObject = this;
    if (mem.flagsAllAreSet(0x400))
    {
        info.m_type = 0;
        info.m_valueClass = 0;
        info.m_arrayCount = 0;
        return;
    }
    int iSubType = mem.m_subtype;
    int iType = mem.m_type;
    info.m_type = hkDataObjectUtil_getTypeFromMemberType(iType, iSubType, mem.getClass(), mem.getCstyleArraySize());
    if (mem.getClass())
    {
        void* pvAttr = const_cast<hkVariant*>(mem.getAttribute(table_HkDataObjectType_011b7958));
        if (pvAttr)
        {
            hkClassMemberAccessor_View kAccess(pvAttr, "typeName");
            info.m_valueClass = reinterpret_cast<fnv_fillMemberInfo::hkDataWorld*>(m_pOwningWorld)->GetClassFromName(*kAccess.hkClassMemberAccessor_asCstring(0));
        }
        else
        {
            info.m_valueClass = reinterpret_cast<fnv_fillMemberInfo::hkDataWorld*>(m_pOwningWorld)->GetClassFromName(mem.getClass()->getName());
        }
    }
    else
    {
        info.m_valueClass = 0;
    }
    info.m_arrayCount = mem.getCstyleArraySize();
}

// The accessors at 0x00d871a0..0x00d87370 operate on object/member pairs.
// pdb: class hkClassMemberAccessor, size 0x8, 2 members
class hkClassMemberAccessor
{
  public:
    void* m_address; // src: XBOX_RETAIL_PDB +0x0 (old: m_pTargetObject)
    const hkClassMember* m_member; // src: XBOX_RETAIL_PDB +0x4 (old: m_kMemberDescriptor)

    hkClassMemberAccessor(void* var, void* memberName) throw()
    {
        hkClassMemberAccessor_ctor(var, memberName);
    }
    void hkClassMemberAccessor_ctor(void* var, void* memberName) throw();
    hkClassMember* hkClassMemberAccessor_getClassMember() throw();
    unsigned int* hkClassMemberAccessor_asCstring(int i) throw();
    unsigned int* hkClassMemberAccessor_asStringPtr(int i) throw();

    void hkClassMemberAccessor_ctor(hkVariant& var, const hkClassMember* memberName) throw();
    hkClassMemberAccessor(hkVariant& var, const hkClassMember* memberName)
    {
        hkClassMemberAccessor_ctor(var, memberName);
    }

    const hkClassMember& hkClassMemberAccessor_getClassMember() const throw();
    signed char& GetByteElementAddress(int iIndex) throw();
    unsigned char& GetFilterValueWithOffset(int iIndex) throw();
    short& GetShortElementAddress(int iIndex) throw();
    unsigned short& GetElementPointer2(int iIndex) throw();
    int& GetElementPointer(int iIndex) throw();
    unsigned int& GetIntElementAddress(int iIndex) throw();
    __int64& Hkclassmemberaccessor_GetElementPointer8(int iIndex) throw();
    unsigned __int64& GetEightByteElementAddress(int iIndex) throw();
    unsigned long& GetElementPointer_00d872b0(int iIndex) throw();
};

class hkObjDBC3
{
  public:
    int unk00;
    int unk04;
    int unk08;
    char m_data[4];

    unsigned int GetMemberValue(void* name);
};

// Builds an hkClassMemberAccessor from m_data and name, then returns the member's pointer value or its flags value with bit 0 cleared, or 0 for other types.
// @fnv 0x00dbc310
// src: XBOX_RETAIL_PDB 0x00dbc310
// pdb: hkDataObjectNative::asString | hkDataObjectNative.obj | retail, vtable slot, high
// pdb params: name
// pdb locals: mem, assertBuf, ostr
unsigned int hkObjDBC3::GetMemberValue(void* name)
{
    hkClassMemberAccessor v(m_data, name);
    switch (v.hkClassMemberAccessor_getClassMember()->getType())
    {
    case hkClassMember::TYPE_CSTRING:
        return *v.hkClassMemberAccessor_asCstring(0);
    case hkClassMember::TYPE_STRINGPTR:
        return *v.hkClassMemberAccessor_asStringPtr(0) & ~1u;
    }
    return 0;
}



// pdb: class hkDataObjectNative, size 0x18 (here 0x14), bases: hkDataObjectImpl, 2 members
class hkDataObjectNative
{
  public:
    void* m_ppVirtualMethodTable;
    int m_04;
    int m_08;
    hkVariant m_object;

    __int64 GetMemberValueAsInt64(const hkClassMember* name) throw();
};

// @fnv 0x00dbc370
// src: XBOX_RETAIL_PDB 0x00dbc370
// pdb: hkDataObjectNative::asInt | hkDataObjectNative.obj | retail, vtable slot, high
// pdb params: name
// pdb locals: acc
__int64 hkDataObjectNative::GetMemberValueAsInt64(const hkClassMember* name) throw()
{
    hkClassMemberAccessor kAccessor(m_object, name);
    const hkClassMember& kMember = static_cast<const hkClassMemberAccessor&>(kAccessor).hkClassMemberAccessor_getClassMember();
    hkClassMember::Type eType = kMember.getType();
    while (1)
    {
        switch (eType)
        {
        case hkClassMember::TYPE_BOOL:
        case hkClassMember::TYPE_CHAR:
        case hkClassMember::TYPE_INT8:
            return kAccessor.GetByteElementAddress(0);
        case hkClassMember::TYPE_UINT8:
            return kAccessor.GetFilterValueWithOffset(0);
        case hkClassMember::TYPE_INT16:
            return kAccessor.GetShortElementAddress(0);
        case hkClassMember::TYPE_UINT16:
            return kAccessor.GetElementPointer2(0);
        case hkClassMember::TYPE_INT32:
            return kAccessor.GetElementPointer(0);
        case hkClassMember::TYPE_UINT32:
            return kAccessor.GetIntElementAddress(0);
        case hkClassMember::TYPE_INT64:
            return kAccessor.Hkclassmemberaccessor_GetElementPointer8(0);
        case hkClassMember::TYPE_UINT64:
            return kAccessor.GetEightByteElementAddress(0);
        case hkClassMember::TYPE_ULONG:
            return kAccessor.GetElementPointer_00d872b0(0);
        case hkClassMember::TYPE_ENUM:
        case hkClassMember::TYPE_FLAGS:
            eType = static_cast<hkClassMember::Type>(kMember.m_subtype);
            break;
        default:
            return 0;
        }
    }
}

struct hkDataClass_Cinfo
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    int m_10;
    int m_14;

    void hkDataClass_Cinfo_dtor();
};

// Gets a heap, conditionally frees m_0C using a size derived from m_14, then resets m_0C and m_14.
// @fnv 0x00dba490
// src: XBOX_RETAIL_PDB 0x00dba490
// pdb: hkDataClass::Cinfo::~Cinfo | hkVersionPatchManager.obj | retail, object-file gap fill, high
void hkDataClass_Cinfo::hkDataClass_Cinfo_dtor()
{
    hkMemoryRouter* result = _D1A0E0GetMemoryRouter();
    hkMemoryAllocator* heap = reinterpret_cast<hkMemoryAllocator*>(result->m_heap);
    int value = m_14;
    m_10 = 0;
    if ((value & 0x80000000) == 0)
    {
        heap->bufFree((void*)m_0C, (value & 0x3fffffff) * 16);
    }
    m_0C = 0;
    m_14 = (int)0x80000000;
}

namespace hkRouterDBB6 {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();
}




class hkStringFnDBB6
{
  public:
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual int strLen(const char* s);
};

struct hkNameDescDBB6
{
    const char* m_name;
    int m_len;
};

class hkLibDBB6;



class hkNodeDBB6 : public NativeObjectReferenceBase
{
  public:
    Pair m_name;
    hkLibDBB6* m_pOwnerObject;

    hkNodeDBB6() throw()
    {}
    virtual ~hkNodeDBB6() throw();
};

class hkNodeRefDBB6
{
  public:
    void hkDataObject_hkDataObject(hkNodeDBB6* node) throw();
    hkNodeDBB6* m_node;
};

class hkLibDBB6
{
  public:
    int unk00;
    int unk04;
    int unk08;
    hkStringFnDBB6* m_pStringFunctions;

    int unk10[4];
    Pair m_name;

    hkNodeRefDBB6 hkDataWorldNative_getContents();
};

// Allocates a new hkNodeDBB6, copies m_name into it, sets m_pOwnerObject to this, and returns it wrapped in an hkNodeRefDBB6.
// @fnv 0x00dbb620
// src: XBOX_RETAIL_PDB 0x00dbb620
// pdb: hkDataWorldNative::getContents | hkDataObjectNative.obj | retail, upstream name already matches, high
hkNodeRefDBB6 hkLibDBB6::hkDataWorldNative_getContents()
{
    hkNodeDBB6* node = new hkNodeDBB6();
    node->m_name.Imath_Vec2_int_Vec2_int(m_name);
    node->m_pOwnerObject = this;
    hkNodeRefDBB6 r;
    r.hkDataObject_hkDataObject(node);
    return r;
}

// Returns 0.0f.
// @fnv 0x00dbba10
// src: XBOX_DEBUG_PDB 0x00dbba10
// pdb: hkDataArrayImpl::asReal | hkDataObjectNative.obj | debug, vtable slot, medium
// pdb params: index
float __stdcall hkDataArrayImpl_asReal(void* pArg)
{
    return 0.0f;
}

struct GetLastNodeFlag_Class
{
    unsigned char* __thiscall GetLastNodeFlag(unsigned char* flag);
};

struct getHandle_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    GetLastNodeFlag_Class* m_10;

    hkVariant* __thiscall GetHandle(hkVariant* __restrict handle);
};

// @fnv 0x00dbba50
// src: XBOX_RETAIL_PDB 0x00dbba50
// pdb: hkDataObjectNative::getHandle | hkDataObjectNative.obj | retail, vtable slot, high
hkVariant* getHandle_Class::GetHandle(hkVariant* __restrict handle)
{
    int first = m_0C;
    unsigned char flag;
    handle->m_object = (void*)first;
    GetLastNodeFlag_Class* reg = m_10;
    unsigned char* text = reg->GetLastNodeFlag(&flag);
    handle->m_class = reinterpret_cast<const hkClass*>(((*text != 0) - 1) & (int)(unsigned int)reg);
    return handle;
}

struct hkClassMemberAccessor_View
{
    int m_00;
    int m_04;
    hkClassMemberAccessor_View(void* var, int memberName);
    void* hkClassMemberAccessor_getAddress();
};

struct asVec_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    void* __thiscall hkDataObjectNative_asVec(int name, int nreal);
};

// Constructs a hkClassMemberAccessor_View with m_0c and a, then returns the result of getAddress.
// @fnv 0x00dbbb60
// src: XBOX_RETAIL_PDB 0x00dbbb60
// pdb: hkDataObjectNative::asVec | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: name, nreal
// pdb locals: mem
void* asVec_Class::hkDataObjectNative_asVec(int name, int nreal)
{
    hkClassMemberAccessor_View t(&this->m_0c, name);
    return t.hkClassMemberAccessor_getAddress();
}

struct StreamDBC5C0;
struct AccessorDBC5C0
{
    AccessorDBC5C0(StreamDBC5C0* var, int memberName);
    const hkClassMember* GetDesc();
    const float* hkClassMemberAccessor_asReal(int iComponent);
    const short* hkClassMemberAccessor_asHalf(int index);
    int m_iA;
    int m_iB;
};
struct StreamDBC5C0
{
    int unk00;
};
struct VertexDataDBC5C0
{
    int unk00;
    int unk04;
    int unk08;
    StreamDBC5C0 m_kVertexStream;
    float GetFloat(int name);
};

// Reads component 0 at iIndex as float bits for types 0xb or 0x20; returns 0.0f otherwise.
// @fnv 0x00dbc5c0
// src: XBOX_RETAIL_PDB 0x00dbc5c0
// pdb: hkDataObjectNative::asReal | hkDataObjectNative.obj | retail, vtable slot, high
// pdb params: name
// pdb locals: mem, value, assertBuf, ostr
float VertexDataDBC5C0::GetFloat(int name)
{
    AccessorDBC5C0 kAccessor(&m_kVertexStream, name);
    union
    {
        float f;
        int i;
    } uValue;
    int iType = kAccessor.GetDesc()->m_type;
    switch (iType)
    {
    case 0xb:
        uValue.f = *kAccessor.hkClassMemberAccessor_asReal(0);
        break;
    case 0x20:
        uValue.i = *kAccessor.hkClassMemberAccessor_asHalf(0) << 16;
        break;
    default:
        uValue.f = 0.0f;
        break;
    }
    return uValue.f;
}

extern "C" int __cdecl hkString_snprintf(char* pcBuffer, unsigned int uSize, const char* pcFormat, ...);
extern const char kDataBlock_010a5824[];
extern "C" int __cdecl hkString_strLen(const char* s);
// This helper dispatches slot 0; hkStreamWriter::write is at slot 4.
struct TextWriteDispatch
{
    virtual void write(const char* s, int len) throw();
};
// src: HAVOK_LIB 0x00cc0080
static __declspec(noinline) void writeString(TextWriteDispatch* sb, const char* s)
{
    if (s == 0)
        sb->write("(null)", 6);
    else
        sb->write(s, hkString_strLen(s));
}
// @fnv 0x00cc0120
// src: GUESS 0x00cc0120 (confidence: high)
// pdb: hkOstream::operator<< | hkOStream.obj | retail, call graph, high
// pdb params: p
// pdb locals: buf
hkOstream& hkOstream::operator<<(const void* pvPointer)
{
    int buffer[2506];
    hkString_snprintf((char*)buffer, 0x2728u, kDataBlock_010a5824, pvPointer);
    writeString(reinterpret_cast<TextWriteDispatch*>(m_writer), (const char*)buffer);
    return *this;
}

void DbbExtern(void*);

struct DbbOwner
{
    int unk00;
    int unk04;
    void __thiscall SetNativeDataObjectFromPair(int object, int klass);
};

// src: XBOX_PDB 0x00dbb260
static __declspec(noinline) void hkNativeDataObjectImplCreate(Pair* v, DbbOwner* w)
{
    for (int i = 0; i < w->unk00; i++)
    {
        DbbExtern(w);
        v->a += w->unk04 + i;
        v->b -= i;
    }
}

// Stores the two input integers into a Pair and passes it to hkNativeDataObjectImplCreate for in-place modification.
// @fnv 0x00dbb4f0
// src: XBOX_RETAIL_PDB 0x00dbb4f0
// pdb: hkDataWorldNative::wrapObject | hkDataObjectNative.obj | retail, object-file gap fill, high
// pdb params: object, klass
// pdb locals: v
void DbbOwner::SetNativeDataObjectFromPair(int object, int klass)
{
    Pair p;
    p.a = object;
    p.b = klass;
    hkNativeDataObjectImplCreate(&p, this);
}

struct Input680
{
    void* hkDataClass_getName();
};
struct Size680
{
    int GetObjectSize();
};
struct Dispatch680
{
    virtual void q0();
    virtual void q1();
    virtual void q2();
    virtual void RunFourthVirtual();
    virtual void* v4(void* a);
    virtual void q5();
    virtual void RunSeventhVirtualOperation();
    virtual void* v7(void* a);
    virtual void q8();
    virtual void* q9(const char* s);
};
struct Manager680
{
    virtual void q0();
    virtual void q1();
    virtual void q2();
    virtual Dispatch680* RunFourthVirtual();
};
typedef void(__cdecl* Callback680)(void*, int);
struct CallbackEntry680
{
    void* object;
    Callback680 callback;
};
struct Resolved680
{
    int unk00;
    int unk04;
    int unk08;
    hkClass* descriptor;
};
struct Node680
{
    void* vtable;
    unsigned short size;
    unsigned short refs;
    int unk08;
    Pair name;
    Dispatch680* owner;
};
extern const char str_IgnoreObjectAt0x[], str_Class[], str_IsNotRegisteredInTheProvided[], str_DataNativeHkDataObjectNativeCpp[];
extern int hkDataObjectNative_vtable;
extern "C" void hkString_memSet(void*, int, int);

// src: XBOX_PDB 0x00dbb260
static __declspec(noinline) Node680* hkNativeDataObjectImplCreate(Pair* v, Dispatch680* w)
{
    if (v->b)
    {
        Resolved680* r = (Resolved680*)w->q9(reinterpret_cast<hkClass*>(v->b)->getName());
        if (r)
        {
            v->b = reinterpret_cast<int>(r->descriptor);
        }
        else
        {
            char buffer[512];
            unsigned int streamStorage[sizeof(hkOstream) / sizeof(unsigned int)];
            hkOstream& stream = *reinterpret_cast<hkOstream*>(streamStorage);
            stream.hkErrStream_View(buffer, 512);
            stream.Append(str_IgnoreObjectAt0x)
                .operator<<(reinterpret_cast<void*>(v->a))
                .Append(str_Class)
                .Append(reinterpret_cast<hkClass*>(v->b)->getName())
                .Append(str_IsNotRegisteredInTheProvided);
            s_instance_01268360->message(1, 0x1800473a, buffer, str_DataNativeHkDataObjectNativeCpp, 0x2c7);
            stream.hkOstream_View();
            v->a = 0;
            v->b = 0;
        }
    }
    Node680* e = (Node680*)GetRouterHeap<hkMemoryAllocator>(hkRouterDBB6::hkMemoryRouter_getInstance()).blockAlloc(24);
    e->refs = 0;
    e->unk08 = 0;
    e->size = 24;
    e->vtable = &hkDataObjectNative_vtable;
    e->name.Imath_Vec2_int_Vec2_int(*v);
    e->owner = w;
    return e;
}
struct Owner680
{
    int unk00;
    int unk04;
    Dispatch680* dispatch;
    void hkDataWorldNative_newObject(Input680* klass);
};
struct RawDispatch680;
typedef void*(__thiscall* DispatchFn680)(RawDispatch680*, void*);
struct DispatchTable680
{
    DispatchFn680 q0, q1, q2, RunFourthVirtual, v4, q5, RunSeventhVirtualOperation, v7;
};
struct RawDispatch680
{
    DispatchTable680* table;
};
// Allocates a block using the first dispatch result's size, invokes an available callback, then passes the block and second result to hkNativeDataObjectImplCreate.
// @fnv 0x00dbb680
// src: XBOX_RETAIL_PDB 0x00dbb680
// pdb: hkDataWorldNative::newObject | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: klass
// pdb locals: v
void Owner680::hkDataWorldNative_newObject(Input680* klass)
{
    RawDispatch680* pRawDispatch = (RawDispatch680*)dispatch;
    Pair p;
    DispatchFn680* firstSlot = &pRawDispatch->table->v4;
    void* r2 = (*firstSlot)(pRawDispatch, klass->hkDataClass_getName());
    int size = ((Size680*)r2)->GetObjectSize();
    p.a = reinterpret_cast<int>(GetRouterHeap<hkMemoryAllocator>(hkRouterDBB6::hkMemoryRouter_getInstance()).blockAlloc(size));
    p.b = reinterpret_cast<int>(r2);
    if (p.a)
    {
        hkString_memSet(reinterpret_cast<void*>(p.a), 0, ((Size680*)r2)->GetObjectSize());
        RawDispatch680* d = (RawDispatch680*)((Manager680*)g_pkBuiltinTypeRegistryN)->RunFourthVirtual();
        DispatchFn680* secondSlot = &d->table->v7;
        CallbackEntry680* pCallbackEntry = (CallbackEntry680*)(*secondSlot)(d, klass->hkDataClass_getName());
        if (pCallbackEntry && pCallbackEntry->callback)
            pCallbackEntry->callback(reinterpret_cast<void*>(p.a), 0);
    }
    hkNativeDataObjectImplCreate(&p, (Dispatch680*)this);
}

void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem) throw();
void* __fastcall GetFlags(void* item) throw();

template <typename T> __forceinline void constructWithCopyRange(T* p, int n, const T& t) throw()
{
    for (int i = 0; i < n; ++i)
        p[i] = t;
}


#include "../../../../../../include/hkArray.h"
// ~hkArray (clearAndDeallocate) through the memory router's heap, as this unit spells it.
template <typename T, typename A> __forceinline hkArray<T, A>::~hkArray()
{
    hkMemoryRouter* router = _D1A0E0GetMemoryRouter();
    void* alloc = router->m_heap;
    int cap = this->m_iCapacityState;
    this->m_iElementCount = 0;
    if ((cap & int(0x80000000)) == 0)
    {
        ((hkMemoryAllocator*)alloc)->bufFree(this->m_data, (cap & 0x3FFFFFFF) * sizeof(T));
    }
}
// hkArray::pushBack as this unit spells it: the router is fetched first, its heap read only when the array grows.
template <typename T> static __forceinline void pushBackRouterHeap(hkArray<T>& a, const T& item) throw()
{
    hkMemoryRouter* router = _D1A0E0GetMemoryRouter();
    if (a.m_iElementCount == (a.m_iCapacityState & 0x3FFFFFFF))
    {
        ResizeAudioStream(router->m_heap, &a, sizeof(T));
    }
    constructWithCopyRange(a.m_data + a.m_iElementCount, 1, item);
    a.m_iElementCount++;
}

struct TargetClass
{
    virtual void t0() throw();
    virtual void t1() throw();
    virtual void t2() throw();
    virtual void t3() throw();
    virtual void t4() throw();
    virtual void getDeclaredMembers(hkArray<hkClass*>* out) throw();
};

struct findAllClasses_Class
{
    virtual void v0() throw();
    virtual void v1() throw();
    virtual void v2() throw();
    virtual void v3() throw();
    virtual void v4() throw();
    virtual void v5() throw();
    virtual void v6() throw();
    virtual void v7() throw();
    virtual void v8() throw();
    virtual hkClass* getMemberHandle(const char* name) throw();

    int unk04;
    TargetClass* m_class;

    void hkDataWorldNative_findAllClasses(hkArray<hkClass*>& classesOut) throw();
};

// @fnv 0x00dbb840
// src: XBOX_RETAIL_PDB 0x00dbb840
// pdb: hkDataWorldNative::findAllClasses | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: classesOut
// pdb locals: classes, c
void findAllClasses_Class::hkDataWorldNative_findAllClasses(hkArray<hkClass*>& classesOut) throw()
{
    int i = 0;
    TargetClass* cls = this->m_class;
    if (!cls)
        return;
    hkArray<hkClass*> declaredMembers;
    cls->getDeclaredMembers(&declaredMembers);
    for (; i < declaredMembers.getSize(); ++i)
    {
        if (*(char*)GetFlags(declaredMembers[i]) & 1)
        {
            continue;
        }
        hkClass* handle = this->getMemberHandle(declaredMembers[i]->getName());
        pushBackRouterHeap(classesOut, handle);
    }
}

struct ClassDBC0
{
    const hkClassMember* hkClass_getMemberByName(int index);
};
// Looks up a member by index, computes a type code, and constructs a new hkDataArrayNative from selected fields.
// @fnv 0x00dbc0c0
// src: XBOX_RETAIL_PDB 0x00dbc0c0
// pdb: hkDataArrayNative::swizzleObjectMember | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: name
hkDataArrayNative* hkDataArrayNative::swizzleObjectMember(int name)
{
    const hkClassMember* member = reinterpret_cast<ClassDBC0*>(m_class)->hkClass_getMemberByName(name);
    char* data = reinterpret_cast<char*>(m_address) + member->m_offset;
    unsigned char type = member->m_type;
    name = type == 0x18 || type == 0x1f ? (int)member->m_subtype : (int)type;
    return new hkDataArrayNative(m_world, data, m_arraySize, m_elementStride, name, reinterpret_cast<int>(member->getClass()),
                            member->getCstyleArraySize());
}

struct hkDataObjectNative_ClassDef
{
    int GetObjectSize();
};


struct hkClassMemberAccessor_Pair
{
    void* m_data;
    const hkClassMember* m_kMemberDescriptor;

    hkClassMemberAccessor_Pair(void* obj, const char* name)
    {
        hkClassMemberAccessor_ctor(obj, name);
    }
    void hkClassMemberAccessor_ctor(void* var, const char* memberName);
    void* hkClassMemberAccessor_getAddress();
    const hkClassMember* hkClassMemberAccessor_getClassMember();
};

struct asArray_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int m_14;

    hkDataArrayNative* hkDataObjectNative_asArray(const char* name);
};

// Resolves a named member on this object, determines its type, tuple size, and class, and returns a new hkDataArrayNative descriptor.
// @fnv 0x00dbc150
// src: XBOX_RETAIL_PDB 0x00dbc150
// pdb: hkDataObjectNative::asArray | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: name
// pdb locals: acc, arr
hkDataArrayNative* asArray_Class::hkDataObjectNative_asArray(const char* name)
{
    hkClassMemberAccessor_Pair pair(&this->unk0c, name);
    const hkClassMember* member = pair.hkClassMemberAccessor_getClassMember();
    hkArrayBaseDBBD out;
    int tupleSize;
    int subType;
    hkDataObjectNative_ClassDef* classDef;

    switch (member->m_type)
    {
    case 27: {
        hkHomogeneousArray* pArray = (hkHomogeneousArray*)pair.hkClassMemberAccessor_getAddress();
        out.m_data = pArray->m_data;
        out.m_iElementCount = pArray->m_iElementCount;
        hkDataObjectNative_ClassDef* cls = reinterpret_cast<hkDataObjectNative_ClassDef*>(const_cast<hkClass*>(((hkHomogeneousArray*)pair.hkClassMemberAccessor_getAddress())->m_class));
        classDef = cls;
        if (cls)
        {
            tupleSize = cls->GetObjectSize();
            subType = 25;
        }
        else
        {
            tupleSize = 0;
            goto ZERO_SUBTYPE;
        }
        break;
    }
    case 22:
    case 26: {
        hkArrayBaseDBBD* pArray = (hkArrayBaseDBBD*)pair.hkClassMemberAccessor_getAddress();
        out.m_data = pArray->m_data;
        out.m_iElementCount = pArray->m_iElementCount;
        hkDataObjectNative_ClassDef* cls = reinterpret_cast<hkDataObjectNative_ClassDef*>(const_cast<hkClass*>(member->getClass()));
        classDef = cls;
        subType = member->m_subtype;
        hkClassMemberTypeDBBD* pTypeInfo = hkClassMember_getClassMemberTypeProperties(subType);
        tupleSize = pTypeInfo->m_iElementCount;
        if (!subType)
        {
            return new hkDataArrayNative(this->m_14, 0, 0, 0, 0, 0, 0);
        }
        if (tupleSize == -1)
        {
            tupleSize = cls->GetObjectSize();
        }
        break;
    }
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
    case 18:
    case 20:
    case 25:
    case 30:
    case 32: {
        out.m_data = pair.hkClassMemberAccessor_getAddress();
        int c = pair.hkClassMemberAccessor_getClassMember()->getCstyleArraySize();
        subType = member->m_type;
        out.m_iElementCount = c;
        hkDataObjectNative_ClassDef* cls = reinterpret_cast<hkDataObjectNative_ClassDef*>(const_cast<hkClass*>(member->getClass()));
        classDef = cls;
        if (subType == 25)
        {
            tupleSize = cls->GetObjectSize();
        }
        else
        {
            tupleSize = hkClassMember_getClassMemberTypeProperties(subType)->m_iElementCount;
        }
        break;
    }
    default:
        out.m_data = 0;
        out.m_iElementCount = 0;
        classDef = 0;
        tupleSize = 0;
    ZERO_SUBTYPE:
        subType = 0;
        break;
    }

    return new hkDataArrayNative(this->m_14, out.m_data, out.m_iElementCount, tupleSize, subType, (int)classDef, 0);
}

int __cdecl hkDataObjectUtil_getTypeFromMemberType(int mtype, int stype, int klass, int count);

// @fnv 0x00dbbb90
// src: XBOX_RETAIL_PDB 0x00dbbb90
// pdb: hkDataArrayNative::hkDataArrayNative | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: world, address, arraySize, elementStride, stype, klass, cArrayCount
hkDataArrayNative::hkDataArrayNative(int world, void* address, int arraySize, int elementStride, int stype, int klass, int cArrayCount) throw()
{
    reinterpret_cast<short*>(this)[3] = 0;
    m_04 = 0;
    m_world = world;
    m_address = reinterpret_cast<int>(address);
    m_arraySize = arraySize;
    m_elementStride = elementStride;
    m_nativeType = stype;
    m_class = klass;
    m_tupleCount = cArrayCount;
    int r = hkDataObjectUtil_getTypeFromMemberType(0x16, stype, klass, cArrayCount);
    m_dataType = (r > 0x10) ? (r - 0x10) : 0x10;
}

extern "C" void _ReadWriteBarrier();
struct VariantC4D0
{
    int m_00;
    int m_04;
    void hkClassMemberAccessor_ctor(void* var, int memberName);
    int* hkClassMemberAccessor_getClassMember();
    int* hkClassMemberAccessor_asVariant(int a);
    void* hkClassMemberAccessor_getAddress();
    char* hkClassMemberAccessor_asPointer(int a);
};
extern "C" int dummy_call(int a);
// src: XBOX_PDB 0x00dbb140
static __declspec(noinline) __int64 getVariantWithMostDerivedClass(int klass, int* object, int vtable, int classReg)
{
    int* a[3];
    a[0] = &klass;
    a[1] = &vtable;
    a[2] = &classReg;
    int g1 = *a[1];
    int t1 = dummy_call(g1);
    g1 = g1 + t1;
    int g2 = *a[2];
    int t2 = dummy_call(g2);
    g2 = g2 + t2;
    if (!object)
        return *a[0];
    return *a[0] + *object + g1 + g2;
}
struct TailC4D0
{
    int hkNativeDataObjectImplCreate();
};
static __declspec(noinline) void CopyPair(Pair& value, const Pair& other)
{
    value.a = other.a;
    value.b = other.b;
}

struct NativeC4D0
{
    int m_00, m_04, m_08;
    Pair value;
    int* world;
};
struct FoundClassC4D0
{
    int m_00, m_04, m_08;
    int classValue;
};
struct WorldC4D0
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual FoundClassC4D0* GetClassFromName(const char* name);
};
extern NativeC4D0* allocateNativeC4D0();
extern void warnNativeC4D0(int, int);
// src: XBOX_PDB 0x00dbb260
static __declspec(noinline) int hkNativeDataObjectImplCreate(Pair* v, int* w)
{
    if (v->b)
    {
        FoundClassC4D0* c = ((WorldC4D0*)w)->GetClassFromName(((hkClass*)v->b)->getName());
        if (c)
            v->b = c->classValue;
        else
        {
            warnNativeC4D0(v->a, v->b);
            v->a = 0;
            v->b = 0;
        }
    }
    NativeC4D0* p = allocateNativeC4D0();
    p->m_00 = 0;
    p->m_04 = 0;
    p->m_08 = 0;
    CopyPair(p->value, *v);
    p->world = w;
    return (int)p;
}
struct asObject_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    int m_10;
    int* m_14;

    int __thiscall hkDataObjectNative_asObject(int name);
};
// Looks up a member by name, extracts its value based on type, and returns a native object via hkNativeDataObjectImplCreate.
// @fnv 0x00dbc4d0
// src: XBOX_RETAIL_PDB 0x00dbc4d0
// pdb: hkDataObjectNative::asObject | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: name
// pdb locals: acc, v
int asObject_Class::hkDataObjectNative_asObject(int name)
{
    const hkClassMember* member;
    VariantC4D0 v;
    v.hkClassMemberAccessor_ctor(&m_0C, name);
    member = (const hkClassMember*)v.hkClassMemberAccessor_getClassMember();
    Pair result;
    result.a = 0;
    result.b = 0;
    _ReadWriteBarrier();
    int type = member->m_type;
    switch (type)
    {
    case 0x14: {
        int b2 = m_14[2];
        int b3 = m_14[3];
        unsigned __int64 r = getVariantWithMostDerivedClass(reinterpret_cast<int>(member->getClass()), *(int**)v.hkClassMemberAccessor_asPointer(0), b3, b2);
        result.a = (int)r;
        result.b = (int)(r >> 32);
        break;
    }
    case 0x19: {
        int b2 = m_14[2];
        int b3 = m_14[3];
        unsigned __int64 r = getVariantWithMostDerivedClass(reinterpret_cast<int>(member->getClass()), (int*)v.hkClassMemberAccessor_getAddress(), b3, b2);
        result.a = (int)r;
        result.b = (int)(r >> 32);
        break;
    }
    case 0x1c: {
        int* p = v.hkClassMemberAccessor_asVariant(0);
        result.a = p[0];
        _ReadWriteBarrier();
        result.b = p[1];
        break;
    }
    default:
        return 0;
    }
    if (result.a != 0 && result.b != 0)
    {
        return hkNativeDataObjectImplCreate(&result, m_14);
    }
    return 0;
}

hkClass* volatile inputClass;
hkVtableClassRegistry* volatile inputRegistry;
ClassRegistryDispatch* volatile inputWorld;
void* volatile inputObject;
void* volatile outputObject;
void* volatile outputClass;
extern hkError* s_instance_01268360;

static __forceinline void* CreateDataObjectFromNativeInstance(void* object, hkVtableClassRegistry* registry,
                                                              ClassRegistryDispatch* world)
{
    void* pClassInfo = const_cast<hkClass*>(registry->GetClassFromVirtualInstance(object));
    if (pClassInfo)
    {
        pClassInfo = world->GetClassFromName(((hkClass*)pClassInfo)->getName());
    }
    return pClassInfo;
}

// Creates a hkVariant, using the resolved class for virtual classes and the given class otherwise.
// @fnv 0x00dbb140
// src: XBOX_RETAIL_PDB 0x00dbb140
// pdb: getVariantWithMostDerivedClass | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: klass, object, vtable, classReg
// pdb locals: v, assertBuf, ostr
static __declspec(noinline) hkVariant
    getVariantWithMostDerivedClass(unsigned int klass, void* object, hkVtableClassRegistry* vtable, ClassRegistryDispatch* classReg)
{
    hkClass* pClass = (hkClass*)klass;
    hkVariant result = {0, 0};
    if (pClass && object)
    {
        if (pClass->GetLastNodeFlag().m_cBooleanValue)
        {
            void* pMostDerivedClass = CreateDataObjectFromNativeInstance(object, vtable, classReg);
            if (pMostDerivedClass)
            {
                result.m_class = static_cast<const hkClass*>(pMostDerivedClass);
                result.m_object = object;
            }
            else
            {
                unsigned int buffer[128];
                unsigned int streamStorage[sizeof(hkOstream) / sizeof(unsigned int)];
                hkOstream& stream = *reinterpret_cast<hkOstream*>(streamStorage);
                stream.hkErrStream_View(buffer, 512);
                stream.Append("Could not find the most derived class for virtual object ")
                    .Append(pClass->getName())
                    .Append(" at ")
                    .operator<<(object)
                    .Append(". The object is replaced with HK_NULL.");
                s_instance_01268360->message(1, 0x3476d70f, (char*)buffer, ".\\Data\\Native\\hkDataObjectNative.cpp", 55);
                stream.hkOstream_View();
                return result;
            }
        }
        else
        {
            result.m_class = pClass;
            result.m_object = object;
        }
    }
    return result;
}

void nativeCaller()
{
    hkVariant result = getVariantWithMostDerivedClass((unsigned int)inputClass, inputObject, inputRegistry, inputWorld);
    outputObject = result.m_object;
    outputClass = const_cast<hkClass*>(result.m_class);
}

namespace fnv_findClass {
extern int hkDataClassNative_vtable;
struct Source
{
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual void* vf10(void*);
};
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
struct Record
{
    void* type;
    unsigned short byteSize;
    unsigned short flags;
    unsigned int state;
    void* reference;
    void* owner;
};
struct Object
{
    int a, b;
    Source* source;
    int d;
    Index index;
    Record* __thiscall hkDataWorldNative_findClass(void*);
};
// Looks up a record by key in the index, or allocates a new 20-byte record, stores the source reference, and inserts it into the index.
// @fnv 0x00dbb520
// src: XBOX_RETAIL_PDB 0x00dbb520
// pdb: hkDataWorldNative::findClass | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: name
// pdb locals: assertBuf, ostr
Record* Object::hkDataWorldNative_findClass(void* name)
{
    void* reference;
    if (name)
    {
        Record* existing = (Record*)index.GetValue(name, 0);
        if (existing)
            return existing;
        reference = source->vf10(name);
    }
    else
        reference = 0;
    hkMemoryRouter* router = hkMemoryRouter_getInstance();
    Record* record = (Record*)reinterpret_cast<hkMemoryAllocator*>(router->m_heap)->blockAlloc(20);
    record->byteSize = 20;
    record->flags = 0;
    record->state = 0;
    record->type = &hkDataClassNative_vtable;
    record->reference = reference;
    record->owner = this;
    index.unk(name, record);
    return record;
}
}  // namespace fnv_findClass

struct NativeMemberReferenceDBBA
{
    int object;
    int name;

    NativeMemberReferenceDBBA(int owner, int memberName) : object(owner), name(memberName)
    {}
};

struct hkDataObjectNative_View
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;

    NativeMemberReferenceDBBA __thiscall hkDataObjectNative_accessByName(int name);
};

// Calls hkClassMemberAccessor_View on m_0C with param_1, then returns a NativeMemberReferenceDBBA pairing this object with param_1.
// @fnv 0x00dbbab0
// src: XBOX_RETAIL_PDB 0x00dbbab0
// pdb: hkDataObjectNative::accessByName | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: name
// pdb locals: mem
NativeMemberReferenceDBBA hkDataObjectNative_View::hkDataObjectNative_accessByName(int name)
{
    hkClassMemberAccessor_View member(&m_0C, name);
    return NativeMemberReferenceDBBA((int)this, name);
}
