
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/serialize/resource/hkobjectresource.cpp

#include "../../../../../include/hkBool.h"
#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkMemoryAllocator.h"


struct hkObjectResource_View4 // src: XBOX_RETAIL_PDB 0x82b0cea8 (old: FUN_00e04eb0_class)
{
    char _pad[0x10];
    hkReferencedObject* m_p;
    void hkObjectResource_setClassNameRegistry(hkReferencedObject* classReg);
};

// @fnv 0x00e04eb0
// src: XBOX_PDB 0x00e04eb0
// pdb: hkObjectResource::setClassNameRegistry | hkObjectResource.obj | retail, upstream name already matches, high
// pdb params: classReg
void hkObjectResource_View4::hkObjectResource_setClassNameRegistry(hkReferencedObject* classReg)
{
    if (classReg)
        classReg->addReference();
    if (m_p)
        m_p->removeReference();
    m_p = classReg;
}

namespace fnv_00e04ee0 {
struct hkObjectResource_View5 // src: XBOX_RETAIL_PDB 0x82b0cf00 (old: FUN_00e04ee0_class)
{
    void __thiscall hkObjectResource_setTypeInfoRegistry(hkReferencedObject* typeReg);
    char _pad[0x14];
    hkReferencedObject* m_p;
};

// @fnv 0x00e04ee0
// src: XBOX_PDB 0x00e04ee0
// pdb: hkObjectResource::setTypeInfoRegistry | hkObjectResource.obj | retail, upstream name already matches, high
// pdb params: typeReg
void __thiscall hkObjectResource_View5::hkObjectResource_setTypeInfoRegistry(hkReferencedObject* typeReg)
{
    if (typeReg)
        typeReg->addReference();
    if (m_p)
        m_p->removeReference();
    m_p = typeReg;
}
}  // namespace fnv_00e04ee0

struct hkClass_View10 // src: XBOX_RETAIL_PDB 0x82a2fd00 (confidence: medium) (old: D481D0Class)
{
    const char* getName() const;
};

struct hkObjectResource_View3 // src: XBOX_RETAIL_PDB 0x82b0cea0 (old: FUN_00e04ea0_class)
{
    char _pad[0xc];
    hkClass_View10* p;
    const char* hkObjectResource_getContentsTypeName();
};

// @fnv 0x00e04ea0
// src: HAVOK_SRC 0x00e04ea0
const char* hkObjectResource_View3::hkObjectResource_getContentsTypeName()
{
    return p->getName();
}

struct hkObjectResource_View // src: XBOX_RETAIL_PDB 0x82b0d138 (old: FUN_00e05090_class)
{
    virtual hkObjectResource_View* ScalarDeletingDestructor(int flags);
    unsigned short m_resourceId;
    void ReleaseResource();
};

hkObjectResource_View* hkObjectResource_View::ScalarDeletingDestructor(int flags)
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

class FUN_00d46d40_s
{
  public:
    const char* hkClass_getName();
    FUN_00d46d40_s* CellMopp_GetParent();

    hkBool hkClass_isSuperClass(FUN_00d46d40_s* k);
};

// @fnv 0x00d46d80
// src: HAVOK_LIB 0x00d46d80
// pdb: hkClass::isSuperClass | hkClass.obj | retail, upstream name already matches, high
// pdb params: k
hkBool FUN_00d46d40_s::hkClass_isSuperClass(FUN_00d46d40_s* k)
{
    while (k)
    {
        if (hkString_strCmp((int)k->hkClass_getName(), (int)hkClass_getName()) == 0)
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

struct hkObjectResource_View2 // src: XBOX_RETAIL_PDB 0x82b0ce58 (old: FUN_00e04e70_class)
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
// src: HAVOK_SRC 0x00e04e70
// pdb: hkObjectResource::stealContentsPointer | hkObjectResource.obj | retail, upstream name already matches, high
// pdb params: typeName, typeRegistry
int hkObjectResource_View2::hkObjectResource_stealContentsPointer(void* typeName, void* typeRegistry)
{
    int result = vf6(typeName, typeRegistry);
    value08 = 0;
    value0c = 0;
    return result;
}

struct FUN_00e04f10_Manager
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual hkReferencedObject* GetSecond();
    virtual hkReferencedObject* GetFirst();
};
extern "C" FUN_00e04f10_Manager* hkSingleton_s_instance_5; // src: XBOX_RETAIL_PDB 0x830ff1a0 (old: DAT_01268b08)
extern "C" void* hkObjectResource_vftable[]; // src: EXE 0x010ea4dc (old: DAT_010ea4dc)
struct FUN_00e04f10_Values
{
    int first, second;
};
class FUN_00e04f10_Class
{
  public:
    void** vtable;
    unsigned short unk04, refCount;
    FUN_00e04f10_Values values;
    hkReferencedObject* first;
    hkReferencedObject* second;
    FUN_00e04f10_Class* Initialize(const FUN_00e04f10_Values* init);
};
// @fnv 0x00e04f10
// pdb: NiXenonRenderer::GetMultiSampleType | NiXenonRenderer.obj | debug, object-file run extension, low
// pdb params: uiMode
FUN_00e04f10_Class* FUN_00e04f10_Class::Initialize(const FUN_00e04f10_Values* pInitValues)
{
    refCount = 1;
    vtable = hkObjectResource_vftable;
    values = *pInitValues;
    hkReferencedObject* resource = hkSingleton_s_instance_5->GetFirst();
    if (resource)
        resource->addReference();
    first = resource;
    resource = hkSingleton_s_instance_5->GetSecond();
    if (resource)
        resource->addReference();
    second = resource;
    return this;
}

namespace fnv_00e04f80 {
struct hkClass_View8 // src: XBOX_RETAIL_PDB 0x82a2fd00 (confidence: medium) (old: Resource_00e04f80)
{
    const char* hkClass_getName();
    unsigned int hkClass_getObjectSize();
};

struct ListenerVTable_00e04f80;
struct Listener_00e04f80
{
    ListenerVTable_00e04f80* methods;
};
typedef void (Listener_00e04f80::*ResourceCallback_00e04f80)(hkReferencedObject*, const char*);
struct ListenerVTable_00e04f80
{
    ResourceCallback_00e04f80 vfunc00;
    ResourceCallback_00e04f80 vfunc04;
    ResourceCallback_00e04f80 vfunc08;
    ResourceCallback_00e04f80 vfunc0c;
    ResourceCallback_00e04f80 vfunc10;
    ResourceCallback_00e04f80 onResourceRemoved;
};

struct hkClass_View19 // src: XBOX_RETAIL_PDB 0x82a2fd40 (old: Registry_00e04f80)
{
    char* hkClass_isSuperClass(char* k, hkClass_View8* resource);
};

extern hkClass_View19 hkReferencedObjectClass; // src: XBOX_RETAIL_PDB 0x830fedf0 (old: DAT_01268748)
extern char hkObjectResource_vftable; // src: EXE 0x010ea4dc (old: DAT_010ea4dc)
extern char hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)

struct FUN_00e04f80_class
{
    void* vtable;
    unsigned short resourceId;
    unsigned short unk06;
    hkReferencedObject* owner;
    hkClass_View8* resource;
    hkReferencedObject* context;
    Listener_00e04f80* listener;

    void ReleaseResource();
};

// @fnv 0x00e04f80
// pdb: NiXenonRenderer::ReleaseResource | NiXenonRenderer.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: pkResource
// pdb locals: icurThreadID, pkDevice, iownerThreadID, pkTask
void FUN_00e04f80_class::ReleaseResource()
{
    hkClass_View8* oldResource = resource;
    vtable = &hkObjectResource_vftable;
    if (oldResource)
    {
        char status;
        if (*hkReferencedObjectClass.hkClass_isSuperClass(&status, oldResource))
        {
            owner->removeReference();
        }
        else
        {
            Listener_00e04f80* handler = listener;
            if (handler)
            {
                ListenerVTable_00e04f80* methods = handler->methods;
                ResourceCallback_00e04f80* callbackSlot = &methods->onResourceRemoved;
                const char* name = resource->hkClass_getName();
                (handler->**callbackSlot)(owner, name);
            }

            unsigned int uiResourceId = resource->hkClass_getObjectSize();
            hkReferencedObject* savedOwner = owner;
            hkMemoryRouter& router = hkMemoryRouter::getInstance();
            reinterpret_cast<hkMemoryAllocator*>(router.m_heap)->blockFree(savedOwner, uiResourceId);
        }
    }

    if (listener)
        ((hkReferencedObject*)listener)->removeReference();
    ((volatile FUN_00e04f80_class*)this)->listener = 0;

    hkReferencedObject* pRemainingContext = ((volatile FUN_00e04f80_class*)this)->context;
    if (pRemainingContext)
        pRemainingContext->removeReference();
    ((volatile FUN_00e04f80_class*)this)->context = 0;
    ((volatile FUN_00e04f80_class*)this)->vtable = &hkBaseObject_vftable;
}
}  // namespace fnv_00e04f80

namespace fnv_00e05030 {
struct FUN_00d46d40_s
{
    const char* hkClass_getName();
    hkBool hkClass_isSuperClass(FUN_00d46d40_s* k);
};

struct Registry
{
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual FUN_00d46d40_s* GetClassByName(const char* name);
};

struct MyClass
{
    int unk00;
    int unk04;
    void* unk08;
    hkClass_View10* unk0C;
    Registry* unk10;

    void* LookupByName(const char* typeName, hkBool typeRegistry);
};

// Looks up two registry nodes by the object's name and the given name, compares them, and returns unk08 if they match or name is null, otherwise 0.
// @fnv 0x00e05030
// pdb: hkObjectResource::getContentsPointer | hkObjectResource.obj | retail, vtable slot, high
// pdb params: typeName, typeRegistry
// pdb locals: assertBuf, ostr
void* MyClass::LookupByName(const char* typeName, hkBool typeRegistry)
{
    if (typeName)
    {
        Registry* reg = unk10;
        const char* n = unk0C->getName();
        FUN_00d46d40_s* node1 = reg->GetClassByName(n);
        FUN_00d46d40_s* node2 = reg->GetClassByName(typeName);
        typeRegistry = node2->hkClass_isSuperClass(node1);
        if (typeRegistry.m_cBooleanValue)
            return unk08;
        return 0;
    }
    return unk08;
}
}  // namespace fnv_00e05030
