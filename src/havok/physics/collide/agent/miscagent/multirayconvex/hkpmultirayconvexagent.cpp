
// src/havok/physics/collide/agent/miscagent/multirayconvex/hkpmultirayconvexagent.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/miscagent/multirayconvex/hkpmultirayconvexagent.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkMemoryRouter.h"

void hkpMultiRayConvexAgent_staticGetPenetrations(int a, int b, int c, int d);

struct ForwardToFunction_Class
{
    void __thiscall ForwardToFunction(int a, int b, int c, int d);
};

// @fnv 0x00d37690
void __thiscall ForwardToFunction_Class::ForwardToFunction(int aiArg1, int aiArg2, int aiArg3, int aiArg4)
{
    hkpMultiRayConvexAgent_staticGetPenetrations(aiArg1, aiArg2, aiArg3, aiArg4);
}

void hkpMultiRayConvexAgent_createMultiRayConvexAgent(int bodyA, int bodyB, int input, int mgr);
void hkpMultiRayConvexAgent_createConvexMultiRayAgent(int bodyA, int bodyB, int input, int mgr);
void hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetPenetrations(int bodyA, int bodyB, int input, int d);
void hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetClosestPoints(int bodyA, int bodyB, int input, int collector);
void hkpMultiRayConvexAgent_staticGetClosestPoints(int a, int b, int c, int d);
void D41FD0StaticLinearCast_00daf8e0();
void CapsuleTriangleLinearCast();

struct hkpCollisionDispatcher_Arg
{
    void* f0;
    void* f1;
    void* f2;
    void* f3;
    char f4;
    char f5;
};

struct hkpCollisionDispatcher_View
{
    void __thiscall AppendRecordAndRegisterAgents(hkpCollisionDispatcher_Arg* f, int typeA, int typeB);
};

// Builds two hkpCollisionDispatcher_Arg descriptors from function pointers and flags and passes each to hkpCollisionDispatcher with size arguments 0x12/0x18 and 0x18/0x12.
// @fnv 0x00d377d0
// src: XBOX_RETAIL_PDB 0x00d377d0
// pdb: hkpMultiRayConvexAgent::registerAgent | hkpMultiRayConvexAgent.obj | retail, upstream name already matches, high
// pdb params: dispatcher
// pdb locals: af
void hkpMultiRayConvexAgent_registerAgent(int dispatcher)
{
    hkpCollisionDispatcher_View* p = (hkpCollisionDispatcher_View*)dispatcher;
    hkpCollisionDispatcher_Arg arg;
    arg.f0 = (void*)&hkpMultiRayConvexAgent_createConvexMultiRayAgent;
    arg.f1 = (void*)&hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetPenetrations;
    arg.f2 = (void*)&hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetClosestPoints;
    arg.f3 = (void*)&CapsuleTriangleLinearCast;
    arg.f4 = 1;
    arg.f5 = 1;
    p->AppendRecordAndRegisterAgents(&arg, 0x12, 0x18);
    arg.f0 = (void*)&hkpMultiRayConvexAgent_createMultiRayConvexAgent;
    arg.f1 = (void*)&hkpMultiRayConvexAgent_staticGetPenetrations;
    arg.f2 = (void*)&hkpMultiRayConvexAgent_staticGetClosestPoints;
    arg.f3 = (void*)&D41FD0StaticLinearCast_00daf8e0;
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
// src: XBOX_RETAIL_PDB 0x00d36fc0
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

struct hkpCdBodyPairCollector_Base
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    bool m_bHit;
    hkpCdBodyPairCollector_Base() : m_bHit(false)
    {}
};

struct hkpSymmetricAgentFlipBodyCollector_Collector : hkpCdBodyPairCollector_Base
{
    int m_iFilter;
    hkpSymmetricAgentFlipBodyCollector_Collector(int filter) : m_iFilter(filter)
    {}
    virtual void f1();
};

void hkpMultiRayConvexAgent_staticGetPenetrations(void* b, void* a, void* c, hkpSymmetricAgentFlipBodyCollector_Collector* collector);

// Builds a collector from filter and runs staticGetPenetrations with b, a, c and the collector.
// @fnv 0x00d37860
// src: XBOX_RETAIL_PDB 0x00d37860
// pdb: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetPenetrations | hkpMultiRayConvexAgent.obj | retail, object-file gap fill, high
// pdb params: bodyA, bodyB, input, collector
// pdb locals: flip
void hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetPenetrations(void* bodyA, void* bodyB, void* input, int filter)
{
    hkpSymmetricAgentFlipBodyCollector_Collector collector(filter);
    hkpMultiRayConvexAgent_staticGetPenetrations(bodyB, bodyA, input, &collector);
}

struct Payload
{
    const char* name;
    float value;
    int id;
};
extern float g_D2E9B0MaxDistance_0104da48;
extern const char hkpSymmetricAgentFlipCollector_vtable[];
void hkpMultiRayConvexAgent_staticGetClosestPoints(int, int, int, Payload*);
// Builds a Payload from hkpSymmetricAgentFlipCollector_vtable, g_D2E9B0MaxDistance_0104da48 and d, then passes it with b, a and c to staticGetClosestPoints.
// @fnv 0x00d378a0
// src: XBOX_RETAIL_PDB 0x00d378a0
// pdb: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetClosestPoints | hkpMultiRayConvexAgent.obj | retail, object-file gap fill, high
// pdb params: bodyA, bodyB, input, collector
// pdb locals: flip
void hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_staticGetClosestPoints(int bodyA, int bodyB, int input, int collector)
{
    Payload p;
    p.name = hkpSymmetricAgentFlipCollector_vtable;
    p.value = g_D2E9B0MaxDistance_0104da48;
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

class hkpMultiRayConvexAgent_View : public D376B0Filter
{
  public:
    hkpMultiRayConvexAgent_View(const D376B0ShapeRef& bodyA, void* bodyB, void* input, void* mgr);
    virtual void unk00();

    D376B0IndexArray m_ppIndices;
};

// Constructs a filter from a shape reference, sizing an index array to the shape's child count and filling it with 0xffff.
// @fnv 0x00d376b0
// src: XBOX_RETAIL_PDB 0x00d376b0
// pdb: hkpMultiRayConvexAgent::hkpMultiRayConvexAgent | hkpMultiRayConvexAgent.obj | retail, call graph (shared callers), high
// pdb params: bodyA, bodyB, input, mgr
hkpMultiRayConvexAgent_View::hkpMultiRayConvexAgent_View(const D376B0ShapeRef& bodyA, void* bodyB, void* input, void* mgr)
    : D376B0Filter(mgr)
{
    int n = bodyA.m_pCollisionShape->m_numChildren;
    m_ppIndices.SetSizeAndGrow(n);
    for (int i = 0; i < n; i++)
        m_ppIndices.m_data[i] = 0xffff;
}

namespace fnv_createMultiRayConvexAgent {
struct hkpMultiRayConvexAgent_Class
{
    int unk00;
    short unk04;
    void __thiscall hkpMultiRayConvexAgent_View(int bodyA, int bodyB, int input, int mgr);
};

struct hkpMultiRayConvexAgent_Interface
{
    virtual void createMultiRayConvexAgent_Unknown() = 0;
    virtual hkpMultiRayConvexAgent_Class* createMultiRayConvexAgent_Method(int a) = 0;
};

hkMemoryRouter* hkMemoryRouter_getInstance();

// @fnv 0x00d37740
// src: XBOX_RETAIL_PDB 0x00d37740
// pdb: hkpMultiRayConvexAgent::createMultiRayConvexAgent | hkpMultiRayConvexAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, mgr
void hkpMultiRayConvexAgent_createMultiRayConvexAgent(int bodyA, int bodyB, int input, int mgr)
{
    hkMemoryRouter* obj = hkMemoryRouter_getInstance();
    hkpMultiRayConvexAgent_Class* result = ((hkpMultiRayConvexAgent_Interface*)(&obj->heap()))->createMultiRayConvexAgent_Method(0x20);

    result->unk04 = 0x20;
    result->hkpMultiRayConvexAgent_View(bodyA, bodyB, input, mgr);
}
}  // namespace fnv_createMultiRayConvexAgent

namespace fnv_createConvexMultiRayAgent {
// hkpMultiRayConvexAgent_createConvexMultiRayAgent - the original returns the freshly allocated object in EAX
// (`mov eax, esi` right before the epilogue), but the unit declares it as
// `void hkpMultiRayConvexAgent_createConvexMultiRayAgent(int,int,int,int)`, so the definition carries the real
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

struct hkpMultiRayConvexAgent
{
    int unk00;
    void hkpMultiRayConvexAgent_View(int bodyA, int bodyB, int input, int mgr);
};

// @fnv 0x00d37780
// src: XBOX_RETAIL_PDB 0x00d37780
// pdb: hkpMultiRayConvexAgent::createConvexMultiRayAgent | hkpMultiRayConvexAgent.obj | retail, object-file gap fill, high
// pdb params: bodyA, bodyB, input, mgr
void* createConvexMultiRayAgent(int bodyA, int bodyB, int input, int mgr)
{
    hkMemoryRouter* pAllocHolder = hkMemoryRouter_getInstance();
    Allocator* alloc = (Allocator*)(&pAllocHolder->heap());
    SpawnedObject* obj = (SpawnedObject*)alloc->Alloc(0x20);
    obj->m_iElementCount = 0x20;
    ((hkpMultiRayConvexAgent*)obj)->hkpMultiRayConvexAgent_View(bodyB, bodyA, input, mgr);
    // the original writes the derived vtable pointer into the object here
    obj->SpawnedObject::~SpawnedObject();
    return obj;
}
}  // namespace fnv_createConvexMultiRayAgent
