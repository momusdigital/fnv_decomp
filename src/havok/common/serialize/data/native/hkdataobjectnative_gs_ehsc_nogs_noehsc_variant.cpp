// src/havok/common/serialize/data/native/hkdataobjectnative_gs_ehsc_nogs_noehsc_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHs-c- /Gy (unit src/havok/common/serialize/data/native/hkdataobjectnative.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

#include "../../../../../../include/Pair.h"
#include "../../../../../../include/hkBool.h"
#include "../../../../../../include/hkClass.h"
#include "../../../../../../include/hkClassMember.h"
#include "../../../../../../include/hkError.h"
#include "../../../../../../include/hkOstream.h"
#include "../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../include/hkReferencedObject.h"
#include "../../../../../../include/hkDataArrayNative.h"

// The router at 0x00c85750 stores its heap at +0x10, as in the shared hkMemoryRouter layout.
template <typename AllocatorType>
inline AllocatorType& GetRouterHeap(hkMemoryRouter& router)
{
    return *reinterpret_cast<AllocatorType*>(router.m_heap);
}

// Unused declarations copied from the parent unit have been removed.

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
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();

inline Pair::Pair() throw()
{}



inline void* __cdecl hkReferencedObject::operator new(std::size_t nbytes)
{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(GetRouterHeap<hkMemoryAllocator>(hkMemoryRouter_getInstance()).blockAlloc(nbytes));
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
}

extern const char str_IsNotRegisteredInTheProvided_010d64dc[];
extern const char str_Class_010d64d0[];
extern const char str_IgnoreObjectAt0x_010d64bc[];
extern const char str_DataNativeHkDataObjectNativeCpp_010d6394[];
extern char hkDataObjectNative_vtable[];

struct hkNativeDataObjectImplCreate_Rec
{
    int unk00;
    int unk04;
    int unk08;
    hkClass* unk0C;
};

struct hkNativeDataObjectImplCreate_World
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual hkNativeDataObjectImplCreate_Rec* vf24(const char* name);
};

struct hkNativeDataObjectImplCreate_Result
{
    int vt;
    unsigned short size;
    unsigned short unk06;
    int unk08;
    Pair sub;
    hkNativeDataObjectImplCreate_World* world;
};

// @fnv 0x00dbb260
// src: XBOX_RETAIL_PDB 0x00dbb260
// pdb: hkNativeDataObjectImplCreate | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: v, w
// pdb locals: assertBuf, ostr
static __declspec(noinline) hkNativeDataObjectImplCreate_Result* hkNativeDataObjectImplCreate(Pair* v, hkNativeDataObjectImplCreate_World* w)
{
    if (!!v->b)
    {
        hkNativeDataObjectImplCreate_Rec* a;
        a = w->vf24(reinterpret_cast<hkClass*>(v->b)->getName());
        if ((bool)a)
        {
            v->b = reinterpret_cast<int>(a->unk0C);
        }
        else
        {
            {
                char j[0x200];
                hkOstream writer(j, 0x200);
                writer << str_IgnoreObjectAt0x_010d64bc << reinterpret_cast<void*>(v->a) << str_Class_010d64d0
                       << reinterpret_cast<hkClass*>(v->b)->getName() << str_IsNotRegisteredInTheProvided_010d64dc;
                hkError::s_instance->message(1, 0x1800473A, j, str_DataNativeHkDataObjectNativeCpp_010d6394, 0x2C7);
            }
            v->a = 0;
            v->b = 0;
        }
    }
    hkNativeDataObjectImplCreate_Result* rec;
    rec = (hkNativeDataObjectImplCreate_Result*)GetRouterHeap<hkMemoryAllocator>(hkMemoryRouter_getInstance()).blockAlloc(0x18);
    rec->size = 0x18;
    rec->unk06 = 0;
    rec->unk08 = 0;
    rec->vt = (int)hkDataObjectNative_vtable;
    rec->sub.Imath_Vec2_int_Vec2_int(*v);
    rec->world = w;
    return rec;
}

hkNativeDataObjectImplCreate_Result* hkNativeDataObjectImplCreate_Entry(Pair* a, hkNativeDataObjectImplCreate_World* w)
{
    return hkNativeDataObjectImplCreate(a, w);
}

struct ClassLookupDBC
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual hkClass* lookup(void* object);
};
struct WorldDBC
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual hkClass* find(const char* name);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual WorldDBC* findObjectType(const char* name);
    int unk04;
    int unk08;
    hkClass* type;
};
extern const char str_DataNativeHkDataObjectNativeCpp[];
extern const char str_CouldNotFindTheMostDerivedClassFor[];
extern const char str_At[];
extern const char str_TheObjectIsReplacedWithHKNULL[];
extern const char str_IgnoreObjectAt0x[];
extern const char str_Class[];
extern const char str_IsNotRegisteredInTheProvided[];

struct ResultDBC
{
    void* object;
    hkClass* type;
};
// src: XBOX_PDB 0x00dbb140
static __declspec(noinline) ResultDBC getVariantWithMostDerivedClass(hkClass* klass, void* object, ClassLookupDBC* vtable, WorldDBC* classReg)
{
    ResultDBC result = {0, 0};
    if (klass && object)
    {
        if (klass->GetLastNodeFlag().m_cBooleanValue)
        {
            hkClass* actual = vtable->lookup(object);
            hkClass* found = actual ? classReg->find(actual->getName()) : 0;
            result.type = found;
            result.object = found ? object : 0;
            if (!found)
            {
                char buffer[512];
                hkOstream stream(buffer, 512);
                stream << str_CouldNotFindTheMostDerivedClassFor << klass->getName() << str_At << object << str_TheObjectIsReplacedWithHKNULL;
                hkError::s_instance->message(1, 0x3476d70f, buffer, str_DataNativeHkDataObjectNativeCpp, 0x37);
            }
        }
        else
        {
            result.object = object;
            result.type = klass;
        }
    }
    return result;
}
class NativeDBC : public hkReferencedObject
{
  public:
    int zero;
    Pair value;
    WorldDBC* world;
    NativeDBC(const Pair& p, WorldDBC* w) : zero(0), world(w)
    {
        value.Imath_Vec2_int_Vec2_int(p);
    }
};
// src: XBOX_PDB 0x00dbb260
static __declspec(noinline) NativeDBC* hkNativeDataObjectImplCreate(WorldDBC* v, Pair* w)
{
    if (w->b)
    {
        WorldDBC* found = v->findObjectType(reinterpret_cast<hkClass*>(w->b)->getName());
        if (found)
            w->b = reinterpret_cast<int>(found->type);
        else
        {
            {
                char buffer[512];
                hkOstream stream(buffer, 512);
                stream << str_IgnoreObjectAt0x << reinterpret_cast<void*>(w->a) << str_Class
                       << reinterpret_cast<hkClass*>(w->b)->getName() << str_IsNotRegisteredInTheProvided;
                hkError::s_instance->message(1, 0x1800473a, buffer, str_DataNativeHkDataObjectNativeCpp, 0x2c7);
            }
            w->a = 0;
            w->b = 0;
        }
    }
    return new NativeDBC(*w, v);
}
struct DescriptorDBC
{
    int unk00;
    int unk04;
    WorldDBC* world;
    ClassLookupDBC* lookup;
};
// @fnv 0x00dbc000
// src: XBOX_RETAIL_PDB 0x00dbc000
// pdb: hkDataArrayNative::asObject | hkDataObjectNative.obj | retail, upstream name already matches, high
// pdb params: index
// pdb locals: v
NativeDBC* hkDataArrayNative::asObject(int index)
{
    Pair value;
    value.a = 0;
    value.b = 0;
    unsigned high = 0;
    switch (m_nativeType)
    {
    case 20: {
        ResultDBC v = getVariantWithMostDerivedClass((hkClass*)m_class, *(void**)(((char*)m_address) + m_elementStride * index), ((DescriptorDBC*)m_world)->lookup, ((DescriptorDBC*)m_world)->world);
        value.a = reinterpret_cast<int>(v.object);
        high = (unsigned)v.type;
        break;
    }
    case 25: {
        ResultDBC v = getVariantWithMostDerivedClass((hkClass*)m_class, ((char*)m_address) + m_elementStride * index, ((DescriptorDBC*)m_world)->lookup, ((DescriptorDBC*)m_world)->world);
        value.a = reinterpret_cast<int>(v.object);
        high = (unsigned)v.type;
        break;
    }
    case 28:
        value = *(Pair*)(m_elementStride * index + ((char*)m_address));
        high = (unsigned)value.b;
        break;
    default:
        return 0;
    }
    value.b = (int)high;
    if (value.a && value.b)
        return hkNativeDataObjectImplCreate((WorldDBC*)((DescriptorDBC*)m_world), &value);
    return 0;
}
