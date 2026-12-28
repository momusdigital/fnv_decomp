
// src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent_gs_ehsc_nogs_noehsc_variant.cpp - flag-variant unit created 2026-10-29 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHs-c- /Gy (unit src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
struct hkpSphereCapsuleAgent_CdBody;
struct hkpSphereCapsuleAgent_Input;
struct hkpSphereCapsuleAgent_Agent;
struct hkpSphereCapsuleAgent_Collector;
typedef hkpSphereCapsuleAgent_Agent* (*registerAgent_CreateFunc)(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&,
                                                   const hkpSphereCapsuleAgent_Input&, void*);
typedef void (*registerAgent_GetPenetrationsFunc)(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&,
                                               const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
typedef void (*registerAgent_GetClosestPointsFunc)(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&,
                                                const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
typedef void (*registerAgent_LinearCastFunc)(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&,
                                          hkpSphereCapsuleAgent_Collector&, hkpSphereCapsuleAgent_Collector*);
struct hkpSphereCapsuleAgent_AgentFuncs
{
    registerAgent_CreateFunc m_pCreateFunc;
    registerAgent_GetPenetrationsFunc m_pQueryPenetrationsFunc;
    registerAgent_GetClosestPointsFunc m_getClosestPointsFunc;
    registerAgent_LinearCastFunc m_pLinearCastFunc;
    bool m_bIsFlipped;
    bool m_bIsPredictive;
};
struct hkpCollisionDispatcher_Dispatcher
{
    void registerCollisionAgent(hkpSphereCapsuleAgent_AgentFuncs& f, int typeA, int typeB);
};
hkpSphereCapsuleAgent_Agent* hkpSphereCapsuleAgent_createCapsuleSphereAgent(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, void*);
void staticGetPenetrations(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
void hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_staticGetClosestPoints(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
void CapsuleTriangleLinearCast(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&,
                  hkpSphereCapsuleAgent_Collector*);
hkpSphereCapsuleAgent_Agent* hkMemoryRouter_getInstance_AllocateAndInitializeObject16(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, void*);
void hkpSphereCapsuleAgent_staticGetPenetrations(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
void staticGetClosestPoints(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&);
void D41FD0StaticLinearCast_00daf8e0(const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_CdBody&, const hkpSphereCapsuleAgent_Input&, hkpSphereCapsuleAgent_Collector&,
                  hkpSphereCapsuleAgent_Collector*);
void hkpSphereCapsuleAgent_registerAgent(hkpCollisionDispatcher_Dispatcher* dispatcher);
class InnerCls
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(unsigned short a, int b);
};
inline void InnerCls::v0()
{}
inline void InnerCls::v1()
{}
inline void InnerCls::v2()
{}
inline void InnerCls::v3()
{}
inline void InnerCls::v4()
{}
inline void InnerCls::v5(unsigned short a, int b)
{
    a;
    b;
}
class hkpSphereCapsuleAgent
{
  public:
    virtual void v0(int a);
    int m_i04;
    InnerCls* m_pInner;
    unsigned short m_w0c;
    void hkpSphereCapsuleAgent_cleanup(int a1);
};
#include "../../../../../../../include/hkMemoryRouter.h"
struct ObjAllocator
{
    virtual void unk00();
    virtual void* Alloc(unsigned int size);
};
struct SmallRecord
{
    void* m_vptr;
    unsigned short m_w04;
    unsigned short m_w06;
    int m_i08;
    unsigned short m_w0C;
};
extern char hkpSymmetricAgentLinearCast_VhkpSphereBoxAgent_vtable[];
hkMemoryRouter* hkMemoryRouter_getInstance();
void __cdecl hkpSphereCapsuleAgent_createCapsuleSphereAgent(int a, int b, int c, int d);
void __cdecl hkpSphereCapsuleAgent_staticGetPenetrations(int a, int b, int c, int d);
void __stdcall hkpSphereCapsuleAgent_getPenetrations(int a, int b, int c, int d);
extern char hkpSymmetricAgentFlipBodyCollector_vtable;
struct hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_tmp
{
    const char* str;
    unsigned char flag;
    unsigned int value;
};
void __cdecl hkpSphereCapsuleAgent_staticGetPenetrations(unsigned int a, unsigned int b, unsigned int c, hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_tmp* p);
void __cdecl staticGetPenetrations(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3);
extern char hkpSymmetricAgentFlipBodyCollector_vtable;
struct AgentDispatchDescriptor
{
    const void* dispatchTable;
    unsigned char isFlipped;
    volatile unsigned int tag;
};
struct CollisionDispatcher
{
    void hkpSphereCapsuleAgent_getPenetrations(void* bodyB, void* bodyA, void* input, AgentDispatchDescriptor* descriptor);
    void hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_getPenetrations(void* bodyA, void* bodyB, void* volatile input, unsigned int tag);
};
