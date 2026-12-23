
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/convexagent/boxbox/hkpboxboxagent.cpp

extern "C" void* __cdecl hkpBoxBoxAgent_createBoxBoxAgent(void);
extern "C" void* __cdecl hkpBoxBoxAgent_staticGetPenetrations(void);
extern "C" void* __cdecl hkpGskBaseAgent_staticGetClosestPoints(void);
extern "C" void* __cdecl hkpIterativeLinearCastAgent_staticLinearCast(void);

struct FUN_00d408e0_1
{
    void* p1;
    void* p2;
    void* p3;
    void* p4;
    unsigned char b1;
    unsigned char b2;
};

// Fills the struct with four function pointers and clears two byte flags.
// @fnv 0x00d408e0
// src: XBOX_RETAIL_PDB 0x82a28840
void __cdecl hkpBoxBoxAgent_initAgentFunc(FUN_00d408e0_1* a)
{
    a->p1 = (void*)&hkpBoxBoxAgent_createBoxBoxAgent;
    a->p2 = (void*)&hkpBoxBoxAgent_staticGetPenetrations;
    a->p3 = (void*)&hkpGskBaseAgent_staticGetClosestPoints;
    a->p4 = (void*)&hkpIterativeLinearCastAgent_staticLinearCast;
    a->b1 = 0;
    a->b2 = 0;
}

struct S_00d40180_Target
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14(unsigned short id, void* p);
};
struct S_00d40180_Entry
{
    unsigned short unk0;
    unsigned short m_iOwnerObjectOffset;
};
struct hkpBoxBoxAgent // src: XBOX_RETAIL_PDB 0x82a28120 (old: S_00d40180)
{
    virtual ~hkpBoxBoxAgent();
    int unk4;
    S_00d40180_Target* m_target;
    int unkC;
    S_00d40180_Entry m_entries[8];
    unsigned char unk30;
    unsigned char m_uiItemCount;
    void DispatchAndDelete(void* constraintOwner);
};
// @fnv 0x00d40180
// pdb: hkpBoxBoxAgent::cleanup | hkpBoxBoxAgent.obj | retail, vtable slot, high
// pdb params: constraintOwner
void hkpBoxBoxAgent::DispatchAndDelete(void* constraintOwner)
{
    for (int i = 0; i < m_uiItemCount; i++)
        m_target->vfn_14(m_entries[i].m_iOwnerObjectOffset, constraintOwner);
    delete this;
}

typedef void(__cdecl* D41FD0Func)();

struct D41FD0AgentFuncs
{
    D41FD0Func m_pCreateFunc;
    D41FD0Func m_pQueryPenetrationsFunc;
    D41FD0Func m_pGetPenetrationsFunc;
    D41FD0Func m_pLinearCastFunc;
    bool m_bIsFlipped;
    bool m_bIsPredictive;
};

struct hkpCollisionDispatcher_View12 // src: XBOX_RETAIL_PDB 0x829d7580 (old: D41FD0CollisionDispatcher)
{
    void registerCollisionAgent(D41FD0AgentFuncs& f, int typeA, int typeB);
};

void __cdecl D41FD0CreateAgent();
void __cdecl D41FD0StaticGetPenetrations();
void __cdecl D41FD0StaticGetClosestPoints();
void __cdecl D41FD0StaticLinearCast();

// Fills a collision agent function table with the static agent callbacks and registers it for collision type pair 0x12/0x12.
// @fnv 0x00d41fd0
// src: XBOX_RETAIL_PDB 0x00d41fd0
// pdb: hkpPredGskfAgent::registerAgent | hkpPredGskfAgent.obj | retail, call graph, high
// pdb params: dispatcher
// pdb locals: af
void __cdecl hkpPredGskfAgent_registerAgent(hkpCollisionDispatcher_View12* dispatcher)
{
    D41FD0AgentFuncs agentFuncs;
    agentFuncs.m_pCreateFunc = D41FD0CreateAgent;
    agentFuncs.m_pQueryPenetrationsFunc = D41FD0StaticGetPenetrations;
    agentFuncs.m_pGetPenetrationsFunc = D41FD0StaticGetClosestPoints;
    agentFuncs.m_pLinearCastFunc = D41FD0StaticLinearCast;
    agentFuncs.m_bIsFlipped = false;
    agentFuncs.m_bIsPredictive = true;
    dispatcher->registerCollisionAgent(agentFuncs, 0x12, 0x12);
}

extern "C" const double DAT_010cf200;
extern "C" char hkpBoxBoxAgent_vftable; // src: EXE 0x010cf1c4 (old: DAT_010cf1c4)
extern "C" void* __cdecl hkpGskfAgent_createGskfAgent(void* a1, void* a2, void* a3, void* a4);
extern "C" void* __cdecl hkMemoryRouter_getInstance(void);

class Allocator
{
  public:
    virtual void* Get0(void);
    virtual void* Alloc(unsigned int size);
};

class Holder
{
  public:
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    Allocator* m_pAllocator;
};

class SrcObj
{
  public:
    void* unk00;
    void* unk04;
    float m_08;
};

class SubStub
{
  public:
    void InitializeEmptyEntries();
};

class SpawnedObject
{
  public:
    void* vptr;
    unsigned short m_04;
    unsigned short m_06;
    void* m_08;
};

// @fnv 0x00d401d0
// src: HAVOK_LIB 0x00d401d0
// pdb: hkpBoxBoxAgent::createBoxBoxAgent | hkpBoxBoxAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, contactMgr
void* hkpBoxBoxAgent_createBoxBoxAgent(void* bodyA, void* bodyB, void* input, void* contactMgr)
{
    SrcObj* src = (SrcObj*)input;
    float fSrcValue = src->m_08;
    float fLimit = (float)(*(float*)((char*)*(void**)bodyA + 0x2c) * DAT_010cf200);
    if (fSrcValue >= fLimit)
    {
        goto callPath;
    }
    fLimit = (float)(*(float*)((char*)*(void**)bodyB + 0x2c) * DAT_010cf200);
    if (src->m_08 >= fLimit)
    {
        goto callPath;
    }
    Holder* pHolder = (Holder*)hkMemoryRouter_getInstance();
    Allocator* pAllocator = pHolder->m_pAllocator;
    SpawnedObject* pSpawned = (SpawnedObject*)pAllocator->Alloc(0x50);
    pSpawned->m_04 = 0x50;
    pSpawned->m_06 = 1;
    pSpawned->m_08 = contactMgr;
    pSpawned->vptr = &hkpBoxBoxAgent_vftable;
    ((SubStub*)((char*)pSpawned + 0x10))->InitializeEmptyEntries();
    return pSpawned;
callPath:
    return hkpGskfAgent_createGskfAgent(bodyA, bodyB, input, contactMgr);
}

extern "C" void __cdecl hkpBoxBoxAgent_staticGetClosestPoints(void* bodyA, void* bodyB, void* input, void* collector);

// @fnv 0x00d406a0
// src: HAVOK_SRC 0x00d406a0
extern "C" void __stdcall hkpBoxBoxAgent_getClosestPoints(void* apArg1, void* apArg2, void* apArg3, void* apArg4)
{
    hkpBoxBoxAgent_staticGetClosestPoints(apArg1, apArg2, apArg3, apArg4);
}

typedef void(__cdecl* FUN_00d406c0_fn4)(void*, void*, void*, void*);

extern "C" void* __cdecl hkpBoxBoxAgent_staticGetPenetrations(void);

// @fnv 0x00d408c0
// src: HAVOK_SRC 0x00d408c0
void __stdcall hkpBoxBoxAgent_getPenetrations(void* a1, void* a2, void* a3, void* a4)
{
    ((FUN_00d406c0_fn4)hkpBoxBoxAgent_staticGetPenetrations)(a1, a2, a3, a4);
}

__declspec(noinline) void __cdecl hkpBoxBoxAgent_initAgentFunc(FUN_00d408e0_1*);

struct BoxAgentRegistry
{
    void __thiscall AppendRecordAndRegisterAgents(const FUN_00d408e0_1& f, int typeA, int typeB);
};

// Initializes a FUN_00d408e0_1 struct with zeroed fields, calls FUN_00d408e0 to populate it, and registers it with pkObj via FUN_00cfbbe0.
// @fnv 0x00d40910
// src: HAVOK_LIB 0x00d40910
// pdb: hkpBoxBoxAgent::registerAgent | hkpBoxBoxAgent.obj | retail, upstream name already matches, high
// pdb params: dispatcher
// pdb locals: af
void __cdecl hkpBoxBoxAgent_registerAgent(BoxAgentRegistry* dispatcher)
{
    FUN_00d408e0_1 kFuncs;
    kFuncs.b1 = 0;
    kFuncs.b2 = 0;
    hkpBoxBoxAgent_initAgentFunc(&kFuncs);
    dispatcher->AppendRecordAndRegisterAgents(kFuncs, 4, 4);
}
