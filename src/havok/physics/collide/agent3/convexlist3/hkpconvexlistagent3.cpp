// ProcessInput_hkpconvexlistagent3: local type (was include/ProcessInput.h, which had no evidence of one real class); no method of it is bound to a named game function
#include "../../../../../../include/Transform.h"
#include "../../../../../../include/hkpCdBody.h"

class CollisionInput;
class Manager;
class Context;

class ProcessInput_hkpconvexlistagent3
{
public:
    hkpCdBody* bodyA;
    hkpCdBody* bodyB;
    int unk08;
    CollisionInput* input;
    Manager* manager;
    int unk14;
    int unk18;
    int unk1c;
    __declspec(align(16)) Transform transform;
    int extra60;
    int extra64;
    int extra68;
    int extra6c;
    int extra70;
    int extra74;
    int extra78;
    int extra7c;

    void CopyProcessInput(Context*);
    float getTolerance() const;
};
#include "../../../../../../include/hkTransform.h"
#include "../../../../../../include/hkVector4.h"
#include "../../../../../../include/hkpShape.h"
#include "../../../../../../include/hkpShapeContainer.h"
#include "../../../../../../include/hkpConvexListShape.h"
#include "../../../../../../include/hkpCdBody.h"
#include "../../../../../../include/hkpCollidable.h"
#include "../../../../../../include/hkContactPoint.h"
#include "../../../../../../include/hkpCollisionDispatcher.h"

inline hkpCdBody::hkpCdBody() {}
inline hkpShapeType hkpShape::getType() const
{
    return reinterpret_cast<const hkpShapeType&>(m_type);
}

inline hkpCollisionDispatcher::Agent3FunctionTable::Agent3FunctionTable()
{
    m_bIsPredictive = false;
    m_bAgentFlag1 = false;
    m_bAgentFlag2 = false;
    m_pUpdateFilterFunc = 0;
    m_pCalcStats = 0;
    m_pAgentFunction10 = 0;
    m_pAgentFunction11 = 0;
    m_pAgentFunction7 = 0;
}

// src/havok/physics/collide/agent3/convexlist3/hkpconvexlistagent3.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent3/convexlist3/hkpconvexlistagent3.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void __cdecl InvalidateAgentSeparationCaches(void* a, void* b);

// @fnv 0x00d32b20
void __cdecl CallIfNotFlagged(int aiUnused, int pObject, int c)
{
    if (!(*(char*)(pObject + 0xb) & 0x20))
        InvalidateAgentSeparationCaches((void*)(pObject + 0x10), (void*)c);
}

void __cdecl SetFlagAndCall(int, int, int);
void __cdecl hkConvexListAgent3_process(int, int, int);
void __cdecl hkConvexListAgent3_create(int, int, int);
void __cdecl ForwardConvexListAgentCleanup(int, int, int);
void __cdecl RemoveContactPointIfFlagged(int, int, int);
void __cdecl CommitPotentialIfFlagged(int, int, int);
void __cdecl CreateZombieIfFlagged(int, int, int);
void __cdecl hkConvexListAgent3_updateFilter(int, int, int);
void __cdecl hkConvexListAgent3_calcStatistics(int, int, int);
void __cdecl hkConvexListAgent3_warpTime(int, int, int);
void __cdecl hkConvexListAgent3_destroy(int, int, int);
// Installs the convex-list callbacks and marks the agent as predictive.
// @fnv 0x00d33140
// src: XBOX_RETAIL_PDB 0x00d33140
// pdb: hkConvexListAgent3::initAgentFunc | hkpConvexListAgent3.obj | retail, upstream name already matches, high
// pdb params: f
void __cdecl hkConvexListAgent3_initAgentFunc(hkpCollisionDispatcher::Agent3FunctionTable& f)
{
    hkpCollisionDispatcher::Agent3FunctionTable* p = &f;
    p->m_pCreateFunc = reinterpret_cast<hkAgent3::CreateFunc>(&SetFlagAndCall);
    p->m_pAgentFunction8 = reinterpret_cast<hkAgent3::ProcessFunc>(&hkConvexListAgent3_process);
    p->m_pAgentFunction7 = reinterpret_cast<hkAgent3::SepNormalFunc>(&hkConvexListAgent3_create);
    p->m_pAgentFunction3 = reinterpret_cast<hkAgent3::CleanupFunc>(&ForwardConvexListAgentCleanup);
    p->m_pAgentFunction4 = reinterpret_cast<hkAgent3::RemovePointFunc>(&RemoveContactPointIfFlagged);
    p->m_pAgentFunction5 = reinterpret_cast<hkAgent3::CommitPotentialFunc>(&CommitPotentialIfFlagged);
    p->m_pCreateZombieFunc = reinterpret_cast<hkAgent3::CreateZombieFunc>(&CreateZombieIfFlagged);
    p->m_pUpdateFilterFunc = reinterpret_cast<hkAgent3::UpdateFilterFunc>(&hkConvexListAgent3_updateFilter);
    p->m_pCalcStats = reinterpret_cast<hkAgent3::CalcStatisticsFunc>(&hkConvexListAgent3_calcStatistics);
    p->m_pAgentFunction10 = reinterpret_cast<hkAgent3::InvalidateTimFunc>(&CallIfNotFlagged);
    p->m_pAgentFunction11 = reinterpret_cast<hkAgent3::WarpTimeFunc>(&hkConvexListAgent3_warpTime);
    p->m_pAgent3DestroyFuncs = reinterpret_cast<hkAgent3::DestroyFunc>(&hkConvexListAgent3_destroy);
    p->m_bIsPredictive = true;
}

struct hkConvexListAgent3_agent
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6(const char*);
    virtual void f7();
};

void __cdecl hkpAgentMachineUtil_calc1nStatistics(void*, void*, void*);

// If the flag at offset 0x0b of b is clear, calls f6 with "hkConvexListAgent3", calc1nStatistics on b+0x10, then f7 on the agent.
// @fnv 0x00d32ae0
// src: XBOX_RETAIL_PDB 0x00d32ae0
// pdb: hkConvexListAgent3::calcStatistics | hkpConvexListAgent3.obj | retail, string-set bridge, high
// pdb params: entry, agentData, input, collector
void __cdecl hkConvexListAgent3_calcStatistics(int aiUnused, int b, int c)
{
    if (reinterpret_cast<unsigned char*>(b)[0x0b] & 0x20)
        return;

    hkConvexListAgent3_agent* agent = *reinterpret_cast<hkConvexListAgent3_agent**>(reinterpret_cast<char*>(&c) + 4);

    agent->f6("hkConvexListAgent3");
    hkpAgentMachineUtil_calc1nStatistics(reinterpret_cast<char*>(b) + 0x10, reinterpret_cast<void*>(c), agent);
    agent->f7();
}

void __cdecl _hkAgent1nMachine_WarpTime(void*, float, float, int);

// If the object's byte at offset 0xb lacks flag 0x20, forwards its fields at +0x10 plus three stack arguments to _hkAgent1nMachine_WarpTime.
// @fnv 0x00d32b40
// src: HAVOK_LIB 0x00d32b40
void __cdecl hkConvexListAgent3_warpTime(int aiUnused, int aiArg1, int aiArg2)
{
    struct StackArguments
    {
        void* object;
        float first;
        float second;
        int third;
    };

    StackArguments* pStackArgs = reinterpret_cast<StackArguments*>(&aiArg1);
    if (!(reinterpret_cast<unsigned char*>(pStackArgs->object)[0xb] & 0x20))
    {
        _hkAgent1nMachine_WarpTime(reinterpret_cast<unsigned char*>(pStackArgs->object) + 0x10, pStackArgs->first,
                      pStackArgs->second, pStackArgs->third);
    }
}

void __cdecl DispatchInputRecord(int a, int b, void* c);

// Calls DispatchInputRecord with a, b and c, then sets bit 0x20 and clears bit 0x40 in byte 0xb of c.
// @fnv 0x00d32b70
void __cdecl SetFlagAndCall(int aiArg1, int aiArg2, int c)
{
    char* p = (char*)c;
    DispatchInputRecord(aiArg1, aiArg2, p);
    p[0xb] = (p[0xb] & 0xbf) | 0x20;
}

void __cdecl RemoveEntryById(void);

// @fnv 0x00d32be0
// src: GUESS 0x00d32be0 (confidence: medium)
void __cdecl RemoveContactPointIfFlagged(int, int apObject, int)
{
    if ((reinterpret_cast<unsigned char*>(apObject)[0x0b] & 0x20) != 0)
    {
        *reinterpret_cast<volatile int*>(&apObject) = apObject;
        RemoveEntryById();
    }
}

void __cdecl InsertSlotId(void);

// @fnv 0x00d32c00
// src: GUESS 0x00d32c00 (confidence: medium)
void __cdecl CommitPotentialIfFlagged(int aiUnused, int apObject, int aiUnused2)
{
    if ((reinterpret_cast<unsigned char*>(apObject)[0x0b] & 0x20) != 0)
    {
        *(volatile int*)&apObject = apObject;
        InsertSlotId();
    }
}

void __cdecl FindEntryByKey(int, int, int);

// @fnv 0x00d32c20
// src: GUESS 0x00d32c20 (confidence: medium)
void __cdecl CreateZombieIfFlagged(int aiArg1, int apArg2, int aiArg3)
{
    if ((reinterpret_cast<unsigned char*>(apArg2)[0x0b] & 0x20) != 0)
        FindEntryByKey(aiArg1, apArg2, aiArg3);
}

struct PackTarget
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
};

struct hkpMapPointsToSubShapeContactMgr_cleanup_Class
{
    int unk00;
    int unk04;
    int unk08;
    PackTarget* m_0c;
    void hkpMapPointsToSubShapeContactMgr_cleanup();
};

// @fnv 0x00d33210
// src: HAVOK_LIB 0x00d33210
void hkpMapPointsToSubShapeContactMgr_cleanup_Class::hkpMapPointsToSubShapeContactMgr_cleanup()
{
    m_0c->v24();
}

// hkpMapPointsToSubShapeContactMgr_reserveContactPointsImpl (0x00d33220, 10 bytes)
//
//	8b 49 0c        mov ecx, dword ptr [ecx+0xc]
//	8b 01           mov eax, dword ptr [ecx]
//	8b 40 10        mov eax, dword ptr [eax+0x10]
//	ff e0           jmp eax
//
// A __thiscall member of a wrapper class: it loads the polymorphic
// sub-object pointer at +0xc, then tail-jumps to the sub-object's
// virtual at vtable offset 0x10 (the fifth virtual), forwarding the
// incoming 4-byte stack argument in place (that is what puts the jump
// target in EAX instead of EDX).

struct hkpMapPointsToSubShapeContactMgr_reserveContactPointsImpl_Sub
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int);
};

struct hkpMapPointsToSubShapeContactMgr_reserveContactPointsImpl_Own
{
    int unk00;
    int unk04;
    int unk08;
    hkpMapPointsToSubShapeContactMgr_reserveContactPointsImpl_Sub* unk0c;
    void hkpMapPointsToSubShapeContactMgr_reserveContactPointsImpl(int);
};

// @fnv 0x00d33220
// src: HAVOK_LIB 0x00d33220
void hkpMapPointsToSubShapeContactMgr_reserveContactPointsImpl_Own::hkpMapPointsToSubShapeContactMgr_reserveContactPointsImpl(int a)
{
    unk0c->v4(a);
}

struct hkpMapPointsToSubShapeContactMgr_removeContactPointImpl_FnvCpu_FUN_CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void Invoke(int arg0);
};
struct hkpMapPointsToSubShapeContactMgr_removeContactPointImpl_FnvCpu_FUN_CpuOwner
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    hkpMapPointsToSubShapeContactMgr_removeContactPointImpl_FnvCpu_FUN_CpuInterface* target;
    void hkpMapPointsToSubShapeContactMgr_removeContactPointImpl(int arg0);
};
// @fnv 0x00d33230
// src: HAVOK_LIB 0x00d33230
void hkpMapPointsToSubShapeContactMgr_removeContactPointImpl_FnvCpu_FUN_CpuOwner::hkpMapPointsToSubShapeContactMgr_removeContactPointImpl(int arg0)
{
    target->Invoke(arg0);
}

struct Target
{
    virtual void vfn00();
    virtual void vfn04();
    virtual void vfn08();
    virtual void vfn0c();
    virtual void vfn10();
    virtual void vfn14();
    virtual void vfn18(int a);
};

struct Self
{
    int unk00;
    int unk04;
    int unk08;
    Target* unk0c;
};

// @fnv 0x00d33240
// src: HAVOK_LIB 0x00d33240
void __fastcall hkpMapPointsToSubShapeContactMgr_processContactImpl(Self* self, int unused, int arg)
{
    self->unk0c->vfn18(arg);
}

struct hkpMapPointsToSubShapeContactMgr_removeToiImpl_FnvCpu_FUN_CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void Invoke(int arg0);
};
struct hkpMapPointsToSubShapeContactMgr_removeToiImpl_FnvCpu_FUN_CpuOwner
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    hkpMapPointsToSubShapeContactMgr_removeToiImpl_FnvCpu_FUN_CpuInterface* target;
    void hkpMapPointsToSubShapeContactMgr_removeToiImpl(int arg0);
};
// @fnv 0x00d33250
// src: HAVOK_LIB 0x00d33250
void hkpMapPointsToSubShapeContactMgr_removeToiImpl_FnvCpu_FUN_CpuOwner::hkpMapPointsToSubShapeContactMgr_removeToiImpl(int arg0)
{
    target->Invoke(arg0);
}

struct TargetInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual int slot10();
};

struct Arg3
{
    TargetInterface* target;
};

struct Arg1
{
    int unk00;
    int unk04;
    short unk08;
    char unk0a;
    unsigned char flags;
    int unk0c;
    int field_10;
};

struct EventData
{
    int m00;
    Arg3* m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    int m18;
    int m1c;
};

void __cdecl hkAgent1nMachine_UpdateShapeCollectionFilter(void*, void*);

// @fnv 0x00d32c40
// src: XBOX_RETAIL_PDB 0x00d32c40
// pdb: hkConvexListAgent3::updateFilter | hkpConvexListAgent3.obj | retail, upstream name already matches, high
// pdb params: entry, agentData, bodyA, bodyB, input, mgr, constraintOwner
// pdb locals: vin
void __cdecl hkConvexListAgent3_updateFilter(int entry, Arg1* agentData, int bodyA, Arg3* bodyB, int input, int mgr, int constraintOwner)
{
    if (agentData->flags & 0x20)
    {
        return;
    }
    int iSlotResult;
    iSlotResult = bodyB->target->slot10();
    EventData j;
    j.m00 = bodyA;
    j.m04 = bodyB;
    j.m10 = input;
    j.m14 = mgr;
    j.m18 = constraintOwner;
    j.m0c = iSlotResult;
    hkAgent1nMachine_UpdateShapeCollectionFilter(&agentData->field_10, &j);
}

// The shared hkpGskCache header is not available yet; retain the accessed cache fields here.
// pdb: class hkpGskCache, size 0xc (here 0xa), 6 members
struct hkpGskCache
{
    unsigned short m_kVertices[4];
    unsigned char m_ucDimensionA;
    unsigned char m_ucDimensionB;
};

struct __declspec(align(16)) hkpShapeBuffer
{
    unsigned int m_buffer[128];
};

class hkpChildProcessorD333
{
  public:
    virtual void V0() throw();
    virtual void V1() throw();
    virtual void V2() throw();
    virtual int process(const hkpCdBody& kBodyA, const hkpCdBody& kBodyB, const void* pvInput,
                        const void* pvTransform, hkpGskCache* pkCache, void* pvOutput) throw();
};

class hkpConvexListProcessorD333
{
  public:
    int m_00;
    int m_04;
    int m_08;
    hkpChildProcessorD333* m_processor;
    bool m_invalidCache;

    int ProcessConvexListChildren(const hkpCdBody& a, const hkpCdBody& b, const void* input,
                                  const void* output, hkpGskCache* contactCache, void* cp) throw();
};

// Resolves convex-list child shapes for both bodies from the cache keys, flags an invalid cache on mismatch, and delegates to m_processor->process.
// @fnv 0x00d33390
// src: XBOX_RETAIL_PDB 0x00d33390
// pdb: hkpMapPointsToSubShapeContactMgr::addContactPointImpl | hkpConvexListAgent3.obj | retail, vtable slot, high
// pdb params: a, b, input, output, contactCache, cp
// pdb locals: aTemp, bTemp, buffer
int hkpConvexListProcessorD333::ProcessConvexListChildren(const hkpCdBody& a, const hkpCdBody& b,
                                                          const void* input, const void* output,
                                                          hkpGskCache* contactCache, void* cp) throw()
{
    hkpShapeBuffer kBuffer;
    const hkpCdBody* pkBodyA = &a;
    const hkpCdBody* pkBodyB = &b;
    hkpCdBody kChildA;
    hkpCdBody kChildB;

    if (a.m_shape->getType() == 0x16)
    {
        int iKey = contactCache->m_kVertices[0] >> 8;
        for (int i = 1; i < contactCache->m_ucDimensionA; i++)
        {
            if ((contactCache->m_kVertices[i] >> 8) != iKey)
            {
                m_invalidCache = true;
                return 0xffff;
            }
        }
        const hkpShape* pkChild = static_cast<const hkpConvexListShape*>(a.m_shape)
                                          ->GetShapeForKey(iKey, kBuffer);
        kChildA.m_shapeKey = iKey;
        kChildA.m_parent = &a;
        kChildA.m_motion = a.m_motion;
        kChildA.m_shape = pkChild;
        pkBodyA = &kChildA;
    }
    if (b.m_shape->getType() == 0x16)
    {
        int iKey = contactCache->m_kVertices[contactCache->m_ucDimensionA] >> 8;
        for (int i = contactCache->m_ucDimensionA + 1; i < contactCache->m_ucDimensionA + contactCache->m_ucDimensionB; i++)
        {
            if ((contactCache->m_kVertices[i] >> 8) != iKey)
            {
                m_invalidCache = true;
                return 0xffff;
            }
        }
        const hkpShape* pkChild = static_cast<const hkpConvexListShape*>(b.m_shape)
                                          ->GetShapeForKey(iKey, kBuffer);
        kChildB.m_parent = &b;
        kChildB.m_motion = b.m_motion;
        kChildB.m_shape = pkChild;
        kChildB.m_shapeKey = iKey;
        pkBodyB = &kChildB;
    }
    return m_processor->process(*pkBodyA, *pkBodyB, input, output, contactCache, cp);
}

struct ValueBlock
{
    void CopyMemory_00d33330(ValueBlock* destination);
};

struct Callback
{
    virtual void Reserved00();
    virtual void Reserved04();
    virtual void Reserved08();
    virtual void Reserved0c();
    virtual void Reserved10();
    virtual void Reserved14();
    virtual void Reserved18();
    virtual void Reserved1c();
    virtual void OnValueChange(unsigned int identifier, void* data);
};

void __cdecl _memmove_00ec44d0(void* target, const void* input, unsigned int byteCount);

struct Container
{
    unsigned int tag;
    void hkpProcessCollisionOutputBackup_rollbackOutput(void* bodyA, void* bodyB, char* source, Callback* mgr);
};

// Compares the source's time field with this object's, notifies the callback and copies the value block on change, then copies the tag and payload.
// @fnv 0x00d33600
// src: XBOX_RETAIL_PDB 0x00d33600
// pdb: hkpProcessCollisionOutputBackup::rollbackOutput | hkpConvexListAgent3.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, output, mgr
void Container::hkpProcessCollisionOutputBackup_rollbackOutput(void* bodyA, void* bodyB, char* source, Callback* mgr)
{
    float sourceTime = *reinterpret_cast<float*>(source + 0x3030);
    char* destination = reinterpret_cast<char*>(this);

    if (sourceTime != *reinterpret_cast<float*>(destination + 0x1030))
    {
        mgr->OnValueChange(*reinterpret_cast<unsigned int*>(source + 4), source + 0x3050);
        reinterpret_cast<ValueBlock*>(source + 0x3010)
            ->CopyMemory_00d33330(reinterpret_cast<ValueBlock*>(destination + 0x1010));
    }

    *reinterpret_cast<unsigned int*>(source) = tag;
    void* output = *reinterpret_cast<void**>(source + 0x3080);
    if (output != 0)
    {
        _memmove_00ec44d0(output, destination + 4, 0x1008);
    }
}

// Agent flags at +0x0b and cache data at +0x10 identify an agent record, not a polymorphic hkpShape.
struct ConvexListAgentRecord
{
    int unk00;
    int unk04;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char m_flags;
    int unk0C;
    int m_data;
};

void __cdecl ForwardToTarget(void* agent, ConvexListAgentRecord* shape, void* input, void* output, void* collector);
void __cdecl hkAgent1nMachine_Destroy(int* agentTrack, void* collector, void* input, void* constraintOwner);

// If the ConvexListAgentRecord flag 0x20 is set, forward the call to ForwardToTarget; otherwise call hkAgent1nMachine_Destroy with the shape data.
// @fnv 0x00d32ba0
// src: HAVOK_LIB 0x00d32ba0
void __cdecl hkConvexListAgent3_destroy(void* agent, ConvexListAgentRecord* shape, void* input, void* output, void* collector)
{
    if (shape->m_flags & 0x20)
    {
        ForwardToTarget(agent, shape, input, output, collector);
        return;
    }
    hkAgent1nMachine_Destroy(&shape->m_data, collector, input, output);
}

void __cdecl CleanupGskAgent();
// @fnv 0x00d32bd0
// src: GUESS 0x00d32bd0 (confidence: medium)
void __cdecl ForwardConvexListAgentCleanup(int a, int b, int c)
{
    CleanupGskAgent();
}

// Initializes the function table and registers the convex/convex-list and convex-list/convex-list pairs.
// @fnv 0x00d331a0
// pdb: hkConvexListAgent3::registerAgent3 | hkpConvexListAgent3.obj | retail, call graph, low
// pdb params: dispatcher
// pdb locals: f
void __cdecl RegisterAgent3Entries(hkpCollisionDispatcher* pkDispatcher)
{
    __declspec(align(16)) hkpCollisionDispatcher::Agent3FunctionTable kFuncs;
    hkConvexListAgent3_initAgentFunc(kFuncs);
    pkDispatcher->registerAgent3(&kFuncs, 0x12, 0x16);
    pkDispatcher->registerAgent3(&kFuncs, 0x16, 0x16);
}

#include <xmmintrin.h>
// Builds on an earlier contributor's 2026-10-25 reconstruction of this routine.
extern float g_fConvexListAgentFinalComponent;
extern __m128 g_kIdentityTransformC8C;
void __cdecl hkPredGskAgent3_sepNormal(int, int, int, int);
// If bit 5 of the flag byte at c+11 is set, delegates to sepNormal; otherwise writes g_kIdentityTransformC8C to output and sets its fourth float to g_fConvexListAgentFinalComponent.
// @fnv 0x00d32ca0
// src: XBOX_DEBUG_PDB 0x00d32ca0
// pdb: hkConvexListAgent3::create | hkpConvexListAgent3.obj | debug, object-file gap fill, medium
// pdb params: input, entry, agentData
void __cdecl hkConvexListAgent3_create(int a, int b, int c, int output)
{
    if ((*reinterpret_cast<const unsigned char*>(c + 11) & 0x20) != 0)
    {
        hkPredGskAgent3_sepNormal(a, b, c, output);
        return;
    }
    __m128* __restrict p = reinterpret_cast<__m128*>(output);
    float finalComponent = g_fConvexListAgentFinalComponent;
    *p = g_kIdentityTransformC8C;
    reinterpret_cast<float*>(p)[3] = finalComponent;
}

struct __declspec(align(16)) HK_Stage_t
{
    int d00;
    int d04;
    int d08;
    int d0c;
    int d10;
    int d14;
    int d18;
    int d1c;
    int d20;
    int d24;
    int d28;
    int d2c;
    int d30;
    int d34;
    int d38;
    int d3c;
};

// Copies the body, collision input, manager, and transform from the source context.
// @fnv 0x00d33260
ProcessInput_hkpconvexlistagent3& __fastcall CopyProcessInput(ProcessInput_hkpconvexlistagent3* destination, int, const ProcessInput_hkpconvexlistagent3& a)
{
    destination->bodyA = a.bodyA;
    destination->bodyB = a.bodyB;
    destination->unk08 = a.unk08;
    destination->input = a.input;
    destination->manager = a.manager;
    HK_Stage_t stagedTail;
    stagedTail.d00 = reinterpret_cast<const int*>(&a.transform)[0];
    stagedTail.d04 = reinterpret_cast<const int*>(&a.transform)[1];
    stagedTail.d08 = reinterpret_cast<const int*>(&a.transform)[2];
    stagedTail.d0c = reinterpret_cast<const int*>(&a.transform)[3];
    stagedTail.d10 = reinterpret_cast<const int*>(&a.transform)[4];
    stagedTail.d14 = reinterpret_cast<const int*>(&a.transform)[5];
    stagedTail.d18 = reinterpret_cast<const int*>(&a.transform)[6];
    stagedTail.d1c = reinterpret_cast<const int*>(&a.transform)[7];
    stagedTail.d20 = reinterpret_cast<const int*>(&a.transform)[8];
    stagedTail.d24 = reinterpret_cast<const int*>(&a.transform)[9];
    stagedTail.d28 = reinterpret_cast<const int*>(&a.transform)[10];
    stagedTail.d2c = reinterpret_cast<const int*>(&a.transform)[11];
    stagedTail.d30 = reinterpret_cast<const int*>(&a.transform)[12];
    stagedTail.d34 = reinterpret_cast<const int*>(&a.transform)[13];
    stagedTail.d38 = reinterpret_cast<const int*>(&a.transform)[14];
    stagedTail.d3c = reinterpret_cast<const int*>(&a.transform)[15];
    __m128* d = (__m128*)&destination->transform;
    const __m128* s = (const __m128*)&stagedTail.d00;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    return *destination;
}

#include <string.h>
struct __declspec(align(16)) CopyMemory_Class
{
    __m128 first;
    __m128 second;
    int alpha, beta;
    int VirtualFunction28, reserved2c;
    int gamma, delta;
    volatile int epsilon, zeta;
    int coefficients[12];
    CopyMemory_Class& CopyMemory_00d33330(const CopyMemory_Class& other);
};
// Copies first, second, alpha, beta, gamma, delta, epsilon, zeta and 48 bytes of coefficients from other, and returns *this.
// @fnv 0x00d33330
// src: GUESS 0x00d33330 (confidence: low)
CopyMemory_Class& CopyMemory_Class::CopyMemory_00d33330(const CopyMemory_Class& other)
{
    first = other.first;
    second = other.second;
    alpha = other.alpha;
    beta = other.beta;
    gamma = other.gamma;
    delta = other.delta;
    epsilon = other.epsilon;
    zeta = other.zeta;
    memcpy(coefficients, other.coefficients, 48);
    return *this;
}

__declspec(selectany) extern const float g_D2E9B0MaxDistance_0104da48 = 3.402820018375656e+38F;
struct CollisionRecord
{
    __m128 position;
    __m128 normal;
    __m128 properties;
};
struct SmallState
{
    float a;
    float b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    int k;
    int l;
};
struct CollisionState
{
    SmallState* copyScalars(const CollisionState& s)
    {
        unk40 = s.unk40;
        unk44 = s.unk44;
        unk48 = s.unk48;
        unk4c = s.unk4c;
        return &extra;
    }
    __m128 vector0;
    __m128 vector1;
    float distance;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    SmallState extra;
};
struct LargeOutput
{
    int header;
    int unk04;
    int unk08;
    int unk0c;
    CollisionRecord contacts[256];
    CollisionState state;
    void* data;
};
class hkpProcessCollisionOutputBackup
{
  public:
    int header;
    unsigned char data[0x1008];
    int unk100c;
    CollisionState state;
    hkpProcessCollisionOutputBackup(const LargeOutput& src);
};
// Copies header, state vectors, distance, scalars, and data buffer from a LargeOutput into this collision object.
// @fnv 0x00d33670
// src: GUESS 0x00d33670 (confidence: medium)
// pdb: hkpProcessCollisionOutputBackup::hkpProcessCollisionOutputBackup | hkpConvexListAgent3.obj | debug, object-file run extension, low
// pdb params: output
hkpProcessCollisionOutputBackup::hkpProcessCollisionOutputBackup(const LargeOutput& src)
{
    float d = g_D2E9B0MaxDistance_0104da48;
    header = src.header;
    state.distance = d;
    state.extra.a = 0.0f;
    state.extra.b = 0.0f;
    state.vector0 = src.state.vector0;
    state.vector1 = src.state.vector1;
    memcpy(&state.distance, &src.state.distance, 8);
    SmallState* pExtra = state.copyScalars(src.state);
    memcpy(pExtra, &src.state.extra, sizeof(state.extra));
    if (src.data)
        _memmove_00ec44d0(data, src.data, sizeof(data));
}

#include <xmmintrin.h>
namespace fnv_process {

#include <windows.h>
#include <string.h>

extern "C" unsigned __int64 __rdtsc();
extern "C" void _ReadWriteBarrier();

struct CollisionInput
{
    int unk00, unk04;
    float tolerance;
};
struct Cache
{
    int first, second;
    unsigned int state;
};
struct Basis
{
    hkVector4 x, y, z;
};
struct ContactIDs
{
    int id0, id1, id2, id3;
};
struct CacheState
{
    hkVector4 first, second;
    union
    {
        float time;
        unsigned int timeBits;
    };
    int key;
    int unk28, unk2c;
    ContactIDs ids;
    Basis transform;
    __forceinline void assign(const CacheState& source)
    {
        first.v = source.first.v;
        second.v = source.second.v;
        timeBits = source.timeBits;
        key = source.key;
        ids = source.ids;
        memcpy(&transform, &source.transform, sizeof(transform));
    }
};
struct Output
{
    int count;
    int owner;
    int unk08, unk0c;
    hkContactPoint contacts[384];
    CacheState cache;
    void* savedContacts;
};
struct Manager
{
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20(int, Basis*);
};
struct Context
{
    hkpCdBody* bodyA;
    hkpCdBody* bodyB;
    int unk08;
    CollisionInput* input;
    Manager* manager;
    int unk14, unk18, unk1c;
    hkTransform transform;
    int extra60, extra64, extra68, extra6c, extra70, extra74, extra78, extra7c;
};
struct StateRecord
{
    union
    {
        int packed;
        struct
        {
            short countdown;
            unsigned char count;
            char unk0f;
        };
    };
    Cache cache;
};
struct Agent
{
    int unk00, unk04;
    short unk08;
    char unk0a;
    unsigned char flags;
    StateRecord state;
};
struct hkpProcessCollisionOutputBackup
{
    int count;
    int owner;
    int unk08, unk0c;
    hkContactPoint contacts[128];
    CacheState cache;
    hkpProcessCollisionOutputBackup(Output*);
    void hkpProcessCollisionOutputBackup_rollbackOutput(hkpCdBody*, hkpCdBody*, Output*, Manager*);
};

struct CollisionResult
{
    float unk00, unk04, unk08, distance;
};
struct ProbeInput
{
    hkTransform* relative;
    const void* world;
    const hkpShape* a;
    const hkpShape* b;
    float tolerance;
};
struct Collector
{
    void* vtable;
    short unk04;
    short capacity;
    int mode;
    Manager* manager;
    bool hit;
};
struct MonitorEntry
{
    const char* volatile name;
    unsigned int time;
    int unk08;
    const char* volatile detail;
};
struct Monitor
{
    int unk00;
    MonitorEntry* current;
    int unk08;
    MonitorEntry* end;
};
extern DWORD g_pMonitorStream_0126835c;
extern void* hkpMapPointsToSubShapeContactMgr_vtable;
extern float g_fConvexListAgentFinalComponent_010ceb6c;
int __cdecl hkpGsk_getClosestPoint(ProbeInput*, Agent*, void*, hkVector4*);
void __cdecl hkAgent1nMachine_Destroy(Cache*, int, Manager*, int);
void* __cdecl hkPredGskAgent3_process(ProcessInput_hkpconvexlistagent3*, int, Agent*, void*, Output*);
void __cdecl CleanupGskAgent(int, Agent*, Manager*, int);
void __cdecl hkAgent1nMachine_Create(Cache*);
void __cdecl hkAgent1nMachine_Process(Cache*, Context*, int*, int*, Output*);
void* __cdecl hkMemoryRouter_getInstance();

struct TLSArgument
{
    DWORD value;
};
// Runs a collision probe or stream on two bodies, updates the agent cache and contact output, and returns a 16-byte-aligned result pointer.
// @fnv 0x00d32cd0
// src: XBOX_RETAIL_PDB 0x00d32cd0
// pdb: hkConvexListAgent3::process | hkpConvexListAgent3.obj | retail, string-set bridge, high
// pdb params: input, entry, agentData, separatingNormal, output
// pdb locals: outputBackup, cls, assertBuf, ostr, mappingMgr, tmpInput, gskInput, aTb, pointOnB
void* __cdecl hkConvexListAgent3_process(Context* context, int stream, Agent* agentData, CollisionResult* separatingNormal, Output* output)
{
    struct Scratch
    {
        volatile unsigned int stamp;
        union
        {
            hkpConvexListShape* shape;
            volatile unsigned int stamp;
        } shapeEnd;

        union
        {
            void* result;
            Monitor* monitor;
        } outcome;
    } scratch;

    {
        Monitor* monitor = (Monitor*)TlsGetValue(g_pMonitorStream_0126835c);
        MonitorEntry* entry = monitor->current;
        if (entry < monitor->end)
        {
            entry->name = "LtCvxLst";
            entry->detail = "StTim";
            _ReadWriteBarrier();
            scratch.stamp = (unsigned int)__rdtsc();
            _ReadWriteBarrier();
            entry->time = scratch.stamp;
            monitor->current = (MonitorEntry*)((char*)entry + 16);
        }
    }
    scratch.shapeEnd.shape = static_cast<hkpConvexListShape*>(const_cast<hkpShape*>(context->bodyB->m_shape));
    hkpProcessCollisionOutputBackup temporary(output);

    hkVector4 separating;
    ProcessInput_hkpconvexlistagent3 phase;
    union
    {
        ProbeInput probe;
        Collector collector;
    } arguments;
    if (agentData->flags & 0x20)
        goto processStream;
    for (;;)
    {
        {
            scratch.outcome.monitor = (Monitor*)TlsGetValue(g_pMonitorStream_0126835c);
            MonitorEntry* entry = scratch.outcome.monitor->current;
            if (entry < scratch.outcome.monitor->end)
            {
                entry->name = "StStream";
                _ReadWriteBarrier();
                scratch.stamp = (unsigned int)__rdtsc();
                _ReadWriteBarrier();
                entry->time = scratch.stamp;
                scratch.outcome.monitor->current = (MonitorEntry*)((char*)entry + 12);
            }
            if (agentData->state.countdown-- >= 0)
                goto fallback;
            agentData->state.countdown = 25;
            {

                reinterpret_cast<hkTransform&>(phase).hkTransform_setMulInverseMul(context->bodyA->m_motion, context->bodyB->m_motion);

                arguments.probe.a = context->bodyA->m_shape;
                arguments.probe.b = context->bodyB->m_shape;
                arguments.probe.relative = reinterpret_cast<hkTransform*>(&phase);
                arguments.probe.world = context->bodyA->m_motion;
                arguments.probe.tolerance = context->input->tolerance;

                if (!hkpGsk_getClosestPoint(&arguments.probe, agentData, separatingNormal, &separating))
                    goto fallback;
            }
            hkAgent1nMachine_Destroy(&agentData->state.cache, context->input->unk00, context->manager, output->owner);
            agentData->flags |= 0x20;
            agentData->state.packed = 0;
            temporary.hkpProcessCollisionOutputBackup_rollbackOutput(context->bodyA, context->bodyB, output, context->manager);
        }
    processStream: {

        arguments.collector.capacity = 1;
        arguments.collector.mode = 2;
        arguments.collector.vtable = &hkpMapPointsToSubShapeContactMgr_vtable;
        arguments.collector.manager = context->manager;
        arguments.collector.hit = false;

        phase.CopyProcessInput(reinterpret_cast<::Context*>(context));
        phase.extra60 = context->extra60;
        phase.extra70 = context->extra70;
        phase.extra74 = context->extra74;
        phase.extra78 = context->extra78;
        phase.extra7c = context->extra7c;
        phase.manager = reinterpret_cast<::Manager*>(&arguments.collector);
        scratch.outcome.result = hkPredGskAgent3_process(&phase, stream, agentData, separatingNormal, output);
        phase.manager = reinterpret_cast<::Manager*>(arguments.collector.manager);
        if (!arguments.collector.hit)
        {
            if (!agentData->state.count || (agentData->flags & 0x40))
                goto finished;
            const hkpCdBody* body = context->bodyB;
            while (body->m_parent)
                body = body->m_parent;
            float radiusB = reinterpret_cast<const hkpCollidable*>(body)->m_allowedPenetrationDepth;
            body = context->bodyA;
            while (body->m_parent)
                body = body->m_parent;
            float radiusA = reinterpret_cast<const hkpCollidable*>(body)->m_allowedPenetrationDepth;
            float radius = radiusA < radiusB ? radiusA : radiusB;
            float twice = radius * 2.0f;
            if (!(separatingNormal->distance < -twice))
                goto finished;
        }
        Manager* manager = context->manager;
        if (output->cache.time != temporary.cache.time)
        {
            manager->f20(output->owner, &output->cache.transform);
            output->cache.assign(temporary.cache);
        }
        output->count = temporary.count;
        if (output->savedContacts)
            memmove(output->savedContacts, &temporary.owner, 0x1008);
        CleanupGskAgent(stream, agentData, context->manager, output->owner);
        agentData->flags &= 0xdf;
        StateRecord* state = &agentData->state;
        if (state)
        {
            state->cache.first = 0;
            state->cache.second = 0;
            state->cache.state = 0x80000000;
        }
        hkAgent1nMachine_Create(&agentData->state.cache);
        agentData->state.countdown = 25;
    }
    }
fallback:
    separatingNormal->distance = -1.701410009187828e+38f;
    {
        int count = scratch.shapeEnd.shape->m_childShapes.m_iElementCount;
        int** arena = (int**)hkMemoryRouter_getInstance();
        int* keys = *arena;
        *arena = (int*)((char*)keys + ((count * 4 + 0x83) & ~0x7f));
        for (int i = 0; i < count; ++i)
            keys[i] = i;
        int* sub = reinterpret_cast<int*>(
            reinterpret_cast<char*>(*(hkpConvexListShape* volatile*)&scratch.shapeEnd.shape) + sizeof(hkpConvexShape));
        Cache* cache = &agentData->state.cache;
        hkAgent1nMachine_Process((keys[count] = -1, cache), context, sub, keys, output);
        *(int**)hkMemoryRouter_getInstance() = keys;
        scratch.outcome.result = cache + 1;
    }
finished:
    agentData->flags |= 0x40;
    Monitor* monitor = (Monitor*)TlsGetValue(g_pMonitorStream_0126835c);
    MonitorEntry* entry;
    entry = monitor->current;
    if (entry < monitor->end)
    {
        entry->name = "lt";
        _ReadWriteBarrier();
        scratch.shapeEnd.stamp = (unsigned int)__rdtsc();
        _ReadWriteBarrier();
        entry->time = scratch.shapeEnd.stamp;
        monitor->current = (MonitorEntry*)((char*)entry + 12);
    }
    return (void*)(((unsigned int)scratch.outcome.result + 15) & ~15);
}
}  // namespace fnv_process

class hkpLinearCastProcessorD334
{
  public:
    virtual void V0() throw();
    virtual void V1() throw();
    virtual void V2() throw();
    virtual void V3() throw();
    virtual void V4() throw();
    virtual void V5() throw();
    virtual void V6() throw();
    virtual int process(const hkpCdBody* pkBodyA, const hkpCdBody* pkBodyB, int iArg3, int iArg4, float fArg5,
                        int iArg6, hkpGskCache* pkCache, int iArg8, int iArg9) throw();
};

class hkpConvexListLinearCastD334 : public hkpConvexListProcessorD333
{
  public:
    int hkpMapPointsToSubShapeContactMgr_addToiImpl(const hkpCdBody* a, const hkpCdBody* b, int input, int output, float toi, int cp,
                     hkpGskCache* gskCache, int projectedVelocity, int propertiesOut);
};

// Resolves shape collection sub-shapes for both bodies if needed, then delegates to the linear cast processor's process method.
// @fnv 0x00d334c0
// src: XBOX_RETAIL_PDB 0x00d334c0
// pdb: hkpMapPointsToSubShapeContactMgr::addToiImpl | hkpConvexListAgent3.obj | retail, upstream name already matches, high
// pdb params: a, b, input, output, toi, cp, gskCache, projectedVelocity, propertiesOut
// pdb locals: aTemp, bTemp, buffer
int hkpConvexListLinearCastD334::hkpMapPointsToSubShapeContactMgr_addToiImpl(const hkpCdBody* a, const hkpCdBody* b, int input,
                                              int output, float toi, int cp, hkpGskCache* gskCache, int projectedVelocity, int propertiesOut)
{
    hkpCdBody wrapper2;
    hkpShapeBuffer buffer;
    hkpCdBody wrapper1;

    const hkpCdBody* bodyA = a;
    const hkpCdBody* bodyB = b;

    if (a->m_shape->getType() == 0x16)
    {
        int keyA = gskCache->m_kVertices[0] >> 8;
        for (int i = 1; i < gskCache->m_ucDimensionA; ++i)
        {
            if ((gskCache->m_kVertices[i] >> 8) != keyA)
            {
                m_invalidCache = 1;
                return 1;
            }
        }
        const hkpShape* shape = static_cast<const hkpConvexListShape*>(a->m_shape)
                                        ->GetShapeForKey(keyA, buffer);
        wrapper1.m_shapeKey = keyA;
        wrapper1.m_parent = a;
        wrapper1.m_motion = a->m_motion;
        wrapper1.m_shape = shape;
        bodyA = &wrapper1;
    }

    if (b->m_shape->getType() == 0x16)
    {
        int keyB = gskCache->m_kVertices[gskCache->m_ucDimensionA] >> 8;
        for (int i = gskCache->m_ucDimensionA + 1; i < gskCache->m_ucDimensionB + gskCache->m_ucDimensionA; ++i)
        {
            if ((gskCache->m_kVertices[i] >> 8) != keyB)
            {
                m_invalidCache = 1;
                return 1;
            }
        }
        const hkpShape* shape = static_cast<const hkpConvexListShape*>(b->m_shape)
                                        ->GetShapeForKey(keyB, buffer);
        wrapper2.m_parent = b;
        wrapper2.m_motion = b->m_motion;
        wrapper2.m_shape = shape;
        wrapper2.m_shapeKey = keyB;
        bodyB = &wrapper2;
    }

    return reinterpret_cast<hkpLinearCastProcessorD334*>(m_processor)
        ->process(bodyA, bodyB, input, output, toi, cp, gskCache, projectedVelocity, propertiesOut);
}
