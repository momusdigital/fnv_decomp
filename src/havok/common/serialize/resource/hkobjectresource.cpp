
// src/havok/common/serialize/resource/hkobjectresource.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/resource/hkobjectresource.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/hkBool.h"
#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkMemoryAllocator.h"


struct hkObjectResource_View
{
    char _pad[0x10];
    hkReferencedObject* m_p;
    void hkObjectResource_setClassNameRegistry(hkReferencedObject* classReg);
};

// @fnv 0x00e04eb0
// src: XBOX_RETAIL_PDB 0x00e04eb0
// pdb: hkObjectResource::setClassNameRegistry | hkObjectResource.obj | retail, upstream name already matches, high
// pdb params: classReg
void hkObjectResource_View::hkObjectResource_setClassNameRegistry(hkReferencedObject* classReg)
{
    if (classReg)
        classReg->addReference();
    if (m_p)
        m_p->removeReference();
    m_p = classReg;
}

namespace fnv_setTypeInfoRegistry {
struct setTypeInfoRegistry_Class
{
    void __thiscall hkObjectResource_setTypeInfoRegistry(hkReferencedObject* typeReg);
    char _pad[0x14];
    hkReferencedObject* m_p;
};

// @fnv 0x00e04ee0
// src: XBOX_RETAIL_PDB 0x00e04ee0
// pdb: hkObjectResource::setTypeInfoRegistry | hkObjectResource.obj | retail, upstream name already matches, high
// pdb params: typeReg
void __thiscall setTypeInfoRegistry_Class::hkObjectResource_setTypeInfoRegistry(hkReferencedObject* typeReg)
{
    if (typeReg)
        typeReg->addReference();
    if (m_p)
        m_p->removeReference();
    m_p = typeReg;
}
}  // namespace fnv_setTypeInfoRegistry

struct D481D0Class
{
    const char* getName() const;
};

struct hkObjectResource_getContentsTypeName_Class
{
    char _pad[0xc];
    D481D0Class* p;
    const char* hkObjectResource_getContentsTypeName();
};

// @fnv 0x00e04ea0
// src: HAVOK_SRC 0x00e04ea0
const char* hkObjectResource_getContentsTypeName_Class::hkObjectResource_getContentsTypeName()
{
    return p->getName();
}

struct NiXenonRenderer_View
{
    virtual NiXenonRenderer_View* ScalarDeletingDestructor(int flags);
    unsigned short m_resourceId;
    void ReleaseResource();
};

NiXenonRenderer_View* NiXenonRenderer_View::ScalarDeletingDestructor(int flags)
{
    ReleaseResource();

    if (flags & 1)
    {
        hkMemoryRouter& router = hkMemoryRouter::getInstance();
        reinterpret_cast<hkMemoryAllocator*>(router.m_heap)->blockFree(this, m_resourceId);
    }

    return this;
}

int __cdecl hkString_strCmp(int, int);

class hkClass_View
{
  public:
    const char* getName_00d46d40();
    hkClass_View* CellMopp_GetParent();

    hkBool hkClass_isSuperClass(hkClass_View* k);
};

// @fnv 0x00d46d80
// src: XBOX_RETAIL_PDB 0x00d46d80
// pdb: hkClass::isSuperClass | hkClass.obj | retail, upstream name already matches, high
// pdb params: k
hkBool hkClass_View::hkClass_isSuperClass(hkClass_View* k)
{
    while (k)
    {
        if (hkString_strCmp((int)k->getName_00d46d40(), (int)getName_00d46d40()) == 0)
            return true;
        k = k->CellMopp_GetParent();
    }
    return false;
}

// @fnv 0x00e04e50
// src: GUESS 0x00e04e50 (confidence: high)
int __cdecl Hkobjectresource_ReturnZero()
{
    return 0;
}

// @fnv 0x00e04e60
// src: COMMUNITY 0x00e04e60
void __stdcall nullsub_90(int a, int b)
{}

struct hkObjectResource
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual int vf6(void* first, void* second);
    int unknown04;
    void* value08;
    void* value0c;
    int hkObjectResource_stealContentsPointer(void* typeName, void* typeRegistry);
};
// Calls vf6 with the two arguments, clears value08 and value0c, and returns the result of vf6.
// @fnv 0x00e04e70
// src: XBOX_RETAIL_PDB 0x00e04e70
// pdb: hkObjectResource::stealContentsPointer | hkObjectResource.obj | retail, upstream name already matches, high
// pdb params: typeName, typeRegistry
int hkObjectResource::hkObjectResource_stealContentsPointer(void* typeName, void* typeRegistry)
{
    int result = vf6(typeName, typeRegistry);
    value08 = 0;
    value0c = 0;
    return result;
}

struct Initialize_Manager
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual hkReferencedObject* GetSecond();
    virtual hkReferencedObject* GetFirst();
};
extern "C" Initialize_Manager* g_pkBuiltinTypeRegistryN;
extern "C" void* hkObjectResource_vtable[];
struct Initialize_Values
{
    int first, second;
};
class Initialize_Class
{
  public:
    void** vtable;
    unsigned short unk04, refCount;
    Initialize_Values values;
    hkReferencedObject* first;
    hkReferencedObject* second;
    Initialize_Class* Initialize(const Initialize_Values* init);
};
// @fnv 0x00e04f10
// pdb: NiXenonRenderer::GetMultiSampleType | NiXenonRenderer.obj | debug, object-file run extension, low
// pdb params: uiMode
Initialize_Class* Initialize_Class::Initialize(const Initialize_Values* pInitValues)
{
    refCount = 1;
    vtable = hkObjectResource_vtable;
    values = *pInitValues;
    hkReferencedObject* resource = g_pkBuiltinTypeRegistryN->GetFirst();
    if (resource)
        resource->addReference();
    first = resource;
    resource = g_pkBuiltinTypeRegistryN->GetSecond();
    if (resource)
        resource->addReference();
    second = resource;
    return this;
}

namespace fnv_ReleaseResource {
struct NiXenonRenderer_Resource
{
    const char* getName_00d46d40();
    unsigned int GetObjectSize();
};

struct NiXenonRenderer_ListenerVTable;
struct NiXenonRenderer_Listener
{
    NiXenonRenderer_ListenerVTable* methods;
};
typedef void (NiXenonRenderer_Listener::*NiXenonRenderer_ReleaseResource)(hkReferencedObject*, const char*);
struct NiXenonRenderer_ListenerVTable
{
    NiXenonRenderer_ReleaseResource vfunc00;
    NiXenonRenderer_ReleaseResource vfunc04;
    NiXenonRenderer_ReleaseResource vfunc08;
    NiXenonRenderer_ReleaseResource vfunc0c;
    NiXenonRenderer_ReleaseResource vfunc10;
    NiXenonRenderer_ReleaseResource onResourceRemoved;
};

struct hkClass_Registry
{
    char* hkClass_isSuperClass(char* k, NiXenonRenderer_Resource* resource);
};

extern hkClass_Registry g_kDefaultStatisticsObject;
extern char hkObjectResource_vtable;
extern char hkBaseObject_vtable;

struct NiXenonRenderer
{
    void* vtable;
    unsigned short resourceId;
    unsigned short unk06;
    hkReferencedObject* owner;
    NiXenonRenderer_Resource* resource;
    hkReferencedObject* context;
    NiXenonRenderer_Listener* listener;

    void ReleaseResource();
};

// @fnv 0x00e04f80
// src: XBOX_RETAIL_PDB 0x00e04f80
// pdb: NiXenonRenderer::ReleaseResource | NiXenonRenderer.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: pkResource
// pdb locals: icurThreadID, pkDevice, iownerThreadID, pkTask
void NiXenonRenderer::ReleaseResource()
{
    NiXenonRenderer_Resource* oldResource = resource;
    vtable = &hkObjectResource_vtable;
    if (oldResource)
    {
        char status;
        if (*g_kDefaultStatisticsObject.hkClass_isSuperClass(&status, oldResource))
        {
            owner->removeReference();
        }
        else
        {
            NiXenonRenderer_Listener* handler = listener;
            if (handler)
            {
                NiXenonRenderer_ListenerVTable* methods = handler->methods;
                NiXenonRenderer_ReleaseResource* callbackSlot = &methods->onResourceRemoved;
                const char* name = resource->getName_00d46d40();
                (handler->**callbackSlot)(owner, name);
            }

            unsigned int uiResourceId = resource->GetObjectSize();
            hkReferencedObject* savedOwner = owner;
            hkMemoryRouter& router = hkMemoryRouter::getInstance();
            reinterpret_cast<hkMemoryAllocator*>(router.m_heap)->blockFree(savedOwner, uiResourceId);
        }
    }

    if (listener)
        ((hkReferencedObject*)listener)->removeReference();
    ((volatile NiXenonRenderer*)this)->listener = 0;

    hkReferencedObject* pRemainingContext = ((volatile NiXenonRenderer*)this)->context;
    if (pRemainingContext)
        pRemainingContext->removeReference();
    ((volatile NiXenonRenderer*)this)->context = 0;
    ((volatile NiXenonRenderer*)this)->vtable = &hkBaseObject_vtable;
}
}  // namespace fnv_ReleaseResource

namespace fnv_getContentsPointer {
struct hkClass_View
{
    const char* getName_00d46d40();
    hkBool hkClass_isSuperClass(hkClass_View* k);
};

struct Registry
{
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual hkClass_View* GetClassByName(const char* name);
};

struct MyClass
{
    int unk00;
    int unk04;
    void* unk08;
    D481D0Class* unk0C;
    Registry* unk10;

    void* LookupByName(const char* typeName, hkBool typeRegistry);
};

// Looks up two registry nodes by the object's name and the given name, compares them, and returns unk08 if they match or name is null, otherwise 0.
// @fnv 0x00e05030
// src: XBOX_RETAIL_PDB 0x00e05030
// pdb: hkObjectResource::getContentsPointer | hkObjectResource.obj | retail, vtable slot, high
// pdb params: typeName, typeRegistry
// pdb locals: assertBuf, ostr
void* MyClass::LookupByName(const char* typeName, hkBool typeRegistry)
{
    if (typeName)
    {
        Registry* reg = unk10;
        const char* n = unk0C->getName();
        hkClass_View* node1 = reg->GetClassByName(n);
        hkClass_View* node2 = reg->GetClassByName(typeName);
        typeRegistry = node2->hkClass_isSuperClass(node1);
        if (typeRegistry.m_cBooleanValue)
            return unk08;
        return 0;
    }
    return unk08;
}
}  // namespace fnv_getContentsPointer
