
// src/havok/physics/collide/agent/miscagent/phantom/hkpphantomagent.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/miscagent/phantom/hkpphantomagent.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct InterfaceA
{
    virtual void First(int);
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void Dispatch(int, int);
};
struct InterfaceB
{
    virtual void First(int);
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void Dispatch(int, int);
};
struct Owner
{
    virtual void First(int);
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    int unk04;
    int unk08;
    int argA;
    int argB;
    InterfaceA* first;
    InterfaceB* second;
    int selectorA;
    int selectorB;
    void hkpPhantomAgent_cleanup(int);
};
// If selectorA or selectorB equals 0x1D, dispatches argA/argB to first or second respectively, then calls First(1).
// @fnv 0x00d426b0
// src: XBOX_RETAIL_PDB 0x00d426b0
// pdb: hkpPhantomAgent::cleanup | hkpPhantomAgent.obj | retail, upstream name already matches, high
// pdb params: constraintOwner
void Owner::hkpPhantomAgent_cleanup(int)
{
    if (selectorA == 0x1D)
        first->Dispatch(argA, argB);
    if (selectorB == 0x1D)
        second->Dispatch(argB, argA);
    First(1);
}

struct S__CdBody_Shape
{
    int unk00;
    int unk04;
    int unk08;
    int m_type;
};

struct S__CdBody_CdBody
{
    const S__CdBody_Shape* m_pCollisionShape;
    int m_uiCollisionShapeKey;
    const void* m_pMotionState;
    const S__CdBody_CdBody* m_parent;

    const S__CdBody_CdBody* getRootCdBody() const
    {
        const S__CdBody_CdBody* body = this;
        while (body->m_parent)
        {
            body = body->m_parent;
        }
        return body;
    }
};

struct __declspec(novtable) S__CdBody_RefObj
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    S__CdBody_RefObj()
    {
        m_sReferenceCount = 1;
    }
    virtual void v00() = 0;
};

struct __declspec(novtable) S__CdBody_Agent : S__CdBody_RefObj
{
    void* m_pContactManager;
    S__CdBody_Agent(void* mgr) : m_pContactManager(mgr)
    {}
};

// pdb: class hkpPhantomAgent, size 0x24, bases: hkpCollisionAgent, 6 members
struct hkpPhantomAgent : S__CdBody_Agent // src: EXE 0x010cf238 (vtable; old: S__CdBody)
{
    const S__CdBody_CdBody* m_collidableA; // src: XBOX_RETAIL_PDB +0xc (old: m_pBodyA)
    const S__CdBody_CdBody* m_collidableB; // src: XBOX_RETAIL_PDB +0x10 (old: m_pBodyB)
    int m_shapeA; // src: XBOX_RETAIL_PDB +0x14 (old: unk14)
    int m_shapeB; // src: XBOX_RETAIL_PDB +0x18 (old: unk18)
    int m_bodyTypeA; // src: XBOX_RETAIL_PDB +0x1c (old: m_iAgentTypeA)
    int m_bodyTypeB; // src: XBOX_RETAIL_PDB +0x20 (old: m_iAgentTypeB)

    hkpPhantomAgent(const S__CdBody_CdBody& bodyA, const S__CdBody_CdBody& bodyB, void* mgr);
    virtual void v00();
};

// Stores the root bodies and shape types of two collision bodies in a new agent.
// @fnv 0x00d42790
hkpPhantomAgent::hkpPhantomAgent(const S__CdBody_CdBody& bodyA, const S__CdBody_CdBody& bodyB, void* mgr)
    : S__CdBody_Agent(mgr)
{
    m_collidableA = bodyA.getRootCdBody();
    m_collidableB = bodyB.getRootCdBody();
    m_bodyTypeA = bodyA.m_pCollisionShape->m_type;
    m_bodyTypeB = bodyB.m_pCollisionShape->m_type;
}

struct Dispatch
{
    virtual void v00();
    virtual int V04(void* apFirst, void* apSecond);
};

// Forwards apFirst and apSecond to apDispatch->V04 and returns its result.
// @fnv 0x00d42710
int __stdcall DispatchToV04(void* apFirst, void* apSecond, void* apThird, Dispatch* apDispatch)
{
    return apDispatch->V04(apFirst, apSecond);
}

struct ForwardTwoArgsToObject_Class
{
    virtual void v0();
    virtual int v1(int a, int b);
};

// @fnv 0x00d42730
// src: GUESS 0x00d42730 (confidence: low)
int __cdecl CallVirtualMethod(int a1, int a2, int aiUnused, ForwardTwoArgsToObject_Class* apObj)
{
    return apObj->v1(a1, a2);
}

// @fnv 0x00d42700
// src: COMMUNITY 0x00d42700
void __stdcall nullsub_77(int, int, int, int)
{}

// @fnv 0x00d42750
// src: COMMUNITY 0x00d42750
void __stdcall nullsub_75(int, int, int, int)
{}

// @fnv 0x00d42770
// src: COMMUNITY 0x00d42770
void __stdcall nullsub_76(int, int, int, int, int)
{}
