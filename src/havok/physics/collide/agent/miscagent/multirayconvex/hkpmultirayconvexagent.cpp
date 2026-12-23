
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/miscagent/multirayconvex/hkpmultirayconvexagent.cpp

#include "../../../../../../../include/hkMemoryRouter.h"

void hkpMultiRayConvexAgent_staticGetPenetrations(int a, int b, int c, int d);

struct hkpMultiRayConvexAgent_View // src: XBOX_RETAIL_PDB 0x82a20818 (old: FUN_00d37690_Class)
{
    void __thiscall ForwardToFunction(int a, int b, int c, int d);
};

// @fnv 0x00d37690
void __thiscall hkpMultiRayConvexAgent_View::ForwardToFunction(int aiArg1, int aiArg2, int aiArg3, int aiArg4)
{
    hkpMultiRayConvexAgent_staticGetPenetrations(aiArg1, aiArg2, aiArg3, aiArg4);
}

void hkpMultiRayConvexAgent_createMultiRayConvexAgent(int bodyA, int bodyB, int input, int mgr);
void FUN_00d37780(int bodyA, int bodyB, int input, int mgr);
void hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetPenetrations(int bodyA, int bodyB, int input, int d);
void hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetClosestPoints(int bodyA, int bodyB, int input, int collector);
void hkpMultiRayConvexAgent_staticGetClosestPoints(int a, int b, int c, int d);
void hkpIterativeLinearCastAgent_staticLinearCast();
void hkpSymmetricAgentLinearCast_staticLinearCast_6();

struct FUN_00cfbbe0_Arg
{
    void* f0;
    void* f1;
    void* f2;
    void* f3;
    char f4;
    char f5;
};

struct hkpCollisionDispatcher_View17 // src: XBOX_RETAIL_PDB 0x829d7580 (old: FUN_00cfbbe0_Class)
{
    void __thiscall AppendRecordAndRegisterAgents(FUN_00cfbbe0_Arg* f, int typeA, int typeB);
};

// Builds two FUN_00cfbbe0_Arg descriptors from function pointers and flags and passes each to FUN_00cfbbe0 with size arguments 0x12/0x18 and 0x18/0x12.
// @fnv 0x00d377d0
// src: XBOX_PDB 0x00d377d0
// pdb: hkpMultiRayConvexAgent::registerAgent | hkpMultiRayConvexAgent.obj | retail, upstream name already matches, high
// pdb params: dispatcher
// pdb locals: af
void hkpMultiRayConvexAgent_registerAgent(int dispatcher)
{
    hkpCollisionDispatcher_View17* p = (hkpCollisionDispatcher_View17*)dispatcher;
    FUN_00cfbbe0_Arg arg;
    arg.f0 = (void*)&FUN_00d37780;
    arg.f1 = (void*)&hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetPenetrations;
    arg.f2 = (void*)&hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetClosestPoints;
    arg.f3 = (void*)&hkpSymmetricAgentLinearCast_staticLinearCast_6;
    arg.f4 = 1;
    arg.f5 = 1;
    p->AppendRecordAndRegisterAgents(&arg, 0x12, 0x18);
    arg.f0 = (void*)&hkpMultiRayConvexAgent_createMultiRayConvexAgent;
    arg.f1 = (void*)&hkpMultiRayConvexAgent_staticGetPenetrations;
    arg.f2 = (void*)&hkpMultiRayConvexAgent_staticGetClosestPoints;
    arg.f3 = (void*)&hkpIterativeLinearCastAgent_staticLinearCast;
    arg.f4 = 0;
    arg.f5 = 1;
    p->AppendRecordAndRegisterAgents(&arg, 0x18, 0x12);
}

struct Handler
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void process(unsigned short index, int argument);
};
struct Owner
{
    virtual ~Owner();
    int unk04;
    Handler* handler;
    unsigned short* values;
    int count;
    void ProcessValuesAndDelete(int constraintOwner);
};
// Calls handler->process for each non-0xffff value in values, then deletes this.
// @fnv 0x00d36fc0
// pdb: hkpMultiRayConvexAgent::cleanup | hkpMultiRayConvexAgent.obj | retail, vtable slot, high
// pdb params: constraintOwner
void Owner::ProcessValuesAndDelete(int constraintOwner)
{
    int length = count;
    for (int i = 0; i < length; ++i)
    {
        unsigned short index = values[i];
        if (index != 0xffff)
            handler->process(index, constraintOwner);
    }
    delete this;
}

struct S_00d37860_Base
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    bool m_bHit;
    S_00d37860_Base() : m_bHit(false)
    {}
};

struct hkpSymmetricAgentFlipBodyCollector_View4 : S_00d37860_Base // src: EXE 0x010ce81c (old: S_00d37860_Collector)
{
    int m_iFilter;
    hkpSymmetricAgentFlipBodyCollector_View4(int filter) : m_iFilter(filter)
    {}
    virtual void f1();
};

void hkpMultiRayConvexAgent_staticGetPenetrations(void* b, void* a, void* c, hkpSymmetricAgentFlipBodyCollector_View4* collector);

// Builds a collector from filter and runs FUN_00d374f0 with b, a, c and the collector.
// @fnv 0x00d37860
// src: XBOX_RETAIL_PDB 0x00d37860
// pdb: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetPenetrations | hkpMultiRayConvexAgent.obj | retail, object-file gap fill, high
// pdb params: bodyA, bodyB, input, collector
// pdb locals: flip
void hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetPenetrations(void* bodyA, void* bodyB, void* input, int filter)
{
    hkpSymmetricAgentFlipBodyCollector_View4 collector(filter);
    hkpMultiRayConvexAgent_staticGetPenetrations(bodyB, bodyA, input, &collector);
}

struct Payload
{
    const char* name;
    float value;
    int id;
};
extern float DAT_0104da48;
extern const char hkpSymmetricAgentFlipCollector_vftable[]; // src: EXE 0x010ce7fc (old: DAT_010ce7fc)
void hkpMultiRayConvexAgent_staticGetClosestPoints(int, int, int, Payload*);
// Builds a Payload from hkpSymmetricAgentFlipCollector_vftable, DAT_0104da48 and d, then passes it with b, a and c to FUN_00d37280.
// @fnv 0x00d378a0
// src: XBOX_RETAIL_PDB 0x00d378a0
// pdb: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetClosestPoints | hkpMultiRayConvexAgent.obj | retail, object-file gap fill, high
// pdb params: bodyA, bodyB, input, collector
// pdb locals: flip
void hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetClosestPoints(int bodyA, int bodyB, int input, int collector)
{
    Payload p;
    p.name = hkpSymmetricAgentFlipCollector_vftable;
    p.value = DAT_0104da48;
    p.id = collector;
    hkpMultiRayConvexAgent_staticGetClosestPoints(bodyB, bodyA, input, &p);
}

struct D376B0Allocator;

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(D376B0Allocator* mem, void* array, int numElem, int sizeElem);

class D376B0ReferencedObject
{
  public:
    D376B0ReferencedObject() : m_sReferenceCount(1)
    {}
    virtual void unk00();

    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

// hkInplaceArray<hkUint16, 4> without a destructor (Havok was built without EH).
struct D376B0IndexArray
{
    unsigned short* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    unsigned short m_kStorage[4];

    D376B0IndexArray() : m_data(m_kStorage), m_iElementCount(0), m_iCapacityState(0x80000004)
    {}

    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }

    void SetSizeAndGrow(int n)
    {
        D376B0Allocator& alloc = *(D376B0Allocator*)(&hkMemoryRouter_getInstance().heap());
        const int cap = getCapacity();
        if (cap < n)
        {
            int cap2 = 2 * cap;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil__reserve(&alloc, this, newSize, sizeof(unsigned short));
        }
        m_iElementCount = n;
    }
};

struct D376B0Shape
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int m_numChildren;
};

struct D376B0ShapeRef
{
    D376B0Shape* m_pCollisionShape;
};

class D376B0Filter : public D376B0ReferencedObject
{
  public:
    D376B0Filter(void* userData) : m_ulUserData(userData)
    {}

    void* m_ulUserData;
};

class hkpMultiRayConvexAgent_View2 : public D376B0Filter // src: EXE 0x010cedd4 (old: FUN_00d376b0)
{
  public:
    hkpMultiRayConvexAgent_View2(const D376B0ShapeRef& bodyA, void* bodyB, void* input, void* mgr);
    virtual void unk00();

    D376B0IndexArray m_ppIndices;
};

// Constructs a filter from a shape reference, sizing an index array to the shape's child count and filling it with 0xffff.
// @fnv 0x00d376b0
// src: XBOX_RETAIL_PDB 0x82a20830
// pdb: hkpMultiRayConvexAgent::hkpMultiRayConvexAgent | hkpMultiRayConvexAgent.obj | retail, call graph (shared callers), high
// pdb params: bodyA, bodyB, input, mgr
hkpMultiRayConvexAgent_View2::hkpMultiRayConvexAgent_View2(const D376B0ShapeRef& bodyA, void* bodyB, void* input, void* mgr)
    : D376B0Filter(mgr)
{
    int n = bodyA.m_pCollisionShape->m_numChildren;
    m_ppIndices.SetSizeAndGrow(n);
    for (int i = 0; i < n; i++)
        m_ppIndices.m_data[i] = 0xffff;
}

namespace fnv_00d37740 {
struct hkpMultiRayConvexAgent_View5 // src: XBOX_RETAIL_PDB 0x82a20830 (old: S_00d376b0_Class)
{
    int unk00;
    short unk04;
    void __thiscall hkpMultiRayConvexAgent_Constructor(int bodyA, int bodyB, int input, int mgr);
};

struct S_00d37740_Interface
{
    virtual void FUN_00d37740_Unknown() = 0;
    virtual hkpMultiRayConvexAgent_View5* FUN_00d37740_Method(int a) = 0;
};

hkMemoryRouter* hkMemoryRouter_getInstance();

// @fnv 0x00d37740
// src: HAVOK_LIB 0x00d37740
// pdb: hkpMultiRayConvexAgent::createMultiRayConvexAgent | hkpMultiRayConvexAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, mgr
void hkpMultiRayConvexAgent_createMultiRayConvexAgent(int bodyA, int bodyB, int input, int mgr)
{
    hkMemoryRouter* obj = hkMemoryRouter_getInstance();
    hkpMultiRayConvexAgent_View5* result = ((S_00d37740_Interface*)(&obj->heap()))->FUN_00d37740_Method(0x20);

    result->unk04 = 0x20;
    result->hkpMultiRayConvexAgent_Constructor(bodyA, bodyB, input, mgr);
}
}  // namespace fnv_00d37740

namespace fnv_00d37780 {
// FUN_00d37780 - the original returns the freshly allocated object in EAX
// (`mov eax, esi` right before the epilogue), but the unit declares it as
// `void FUN_00d37780(int,int,int,int)`, so the definition carries the real
// return type under a name that still contains the canary tag.
struct Allocator
{
    virtual void v00();
    virtual void* Alloc(unsigned int size);
    virtual void Free(void* p);
};

hkMemoryRouter* hkMemoryRouter_getInstance();

struct SpawnedObject
{
    virtual ~SpawnedObject()
    {}
    unsigned short m_iElementCount;
};

struct hkpMultiRayConvexAgent_View3 // src: XBOX_RETAIL_PDB 0x82a20830 (old: FUN_00d376b0_cls)
{
    int unk00;
    void hkpMultiRayConvexAgent_Constructor(int bodyA, int bodyB, int input, int mgr);
};

// @fnv 0x00d37780
// src: XBOX_RETAIL_PDB 0x82a20998
// pdb: hkpMultiRayConvexAgent::createConvexMultiRayAgent | hkpMultiRayConvexAgent.obj | retail, object-file gap fill, high
// pdb params: bodyA, bodyB, input, mgr
void* hkpMultiRayConvexAgent_createConvexMultiRayAgent(int bodyA, int bodyB, int input, int mgr)
{
    hkMemoryRouter* pAllocHolder = hkMemoryRouter_getInstance();
    Allocator* alloc = (Allocator*)(&pAllocHolder->heap());
    SpawnedObject* obj = (SpawnedObject*)alloc->Alloc(0x20);
    obj->m_iElementCount = 0x20;
    ((hkpMultiRayConvexAgent_View3*)obj)->hkpMultiRayConvexAgent_Constructor(bodyB, bodyA, input, mgr);
    // the original writes the derived vtable pointer into the object here
    obj->SpawnedObject::~SpawnedObject();
    return obj;
}
}  // namespace fnv_00d37780
