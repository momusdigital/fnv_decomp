// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/compoundagent/list/hkplistagent.cpp

#include "../../../../../../../include/hkpListAgent.h"

extern "C" void __cdecl hkpAgent1nSector_ProcessEntries_00da3510(void*, void*);

struct hkAgent1nMachine
{
    void __thiscall InvalidateTim(void*);
};

// @fnv 0x00d36850
void __thiscall hkpListAgent::vf09(void* arg)
{
    hkpAgent1nSector_ProcessEntries_00da3510(&m_dispatcher[4], arg);
}

extern "C" void __cdecl Hkpshapecollectionagent_ForwardCall_00d36990(int, int, int, int);

// @fnv 0x00d36b00
// src: HAVOK_SRC 0x00d36b00
// pdb: hkpListAgent::getPenetrations | hkpListAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, collector
void __stdcall hkpListAgent_getPenetrations(int bodyA, int bodyB, int input, int collector)
{
    Hkpshapecollectionagent_ForwardCall_00d36990(bodyA, bodyB, input, collector);
}

extern "C" void __cdecl _hkAgent1nMachine_WarpTime(void*, float, float, int);
// The shared class does not yet declare these method signatures. The unused
// EDX parameter preserves their original ECX receiver and stack arguments.
// Forwards the three arguments to FUN_00da35f0 with the object's field at offset 0x10 as its first argument.
// @fnv 0x00d36870
void __fastcall hkpListAgent_warpTime(hkpListAgent* agent, void*, float afValue1, float afValue2, int aiValue)
{
    _hkAgent1nMachine_WarpTime(&agent->m_dispatcher[4], afValue1, afValue2, aiValue);
}

void __cdecl Object_QueryClosestPoints_Thunk(void* a, void* b, void* c, void* d);

// @fnv 0x00d36940
// src: HAVOK_SRC 0x00d36940
// pdb: hkpListAgent::getClosestPoints | hkpListAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, collector
void __stdcall hkpListAgent_getClosestPoints(void* bodyA, void* bodyB, void* input, void* collector)
{
    Object_QueryClosestPoints_Thunk(bodyA, bodyB, input, collector);
}

void __cdecl hkpConvexListAgent_ForwardCall_00d36930(int a1, int a2, int a3, int a4, int a5);

// Forwards all five arguments to FUN_00d36930.
// @fnv 0x00d36960
// src: HAVOK_SRC 0x00d36960
// pdb: hkpListAgent::staticGetPenetrations | hkpListAgent.obj | retail, object-file run extension, low
// pdb params: bodyA, bodyB, input, collector
void __stdcall hkpListAgent_linearCast(int aiArg1, int aiArg2, int aiArg3, int aiArg4, int aiArg5)
{
    hkpConvexListAgent_ForwardCall_00d36930(aiArg1, aiArg2, aiArg3, aiArg4, aiArg5);
}

extern "C" void __cdecl hkAgent1nMachine_Destroy(void* agentTrack, int b, int c, int constraintOwner);

// Releases the agent track, then invokes the deleting destructor.
// @fnv 0x00d36820
// pdb: hkpListAgent::cleanup | hkpListAgent.obj | retail, upstream name already matches, high
// pdb params: constraintOwner
void __fastcall hkpListAgent_cleanup(hkpListAgent* agent, void*, int aiValue)
{
    hkAgent1nMachine_Destroy(&agent->m_dispatcher[4], *(int*)agent->m_dispatcher, (int)agent->m_contactMgr, aiValue);
    typedef void (__thiscall *DeletingDestructor)(hkpListAgent*, int);
    (*(DeletingDestructor**)agent)[0](agent, 1);
}

struct S_00d368a0_Arg
{
    int unk00;
    int unk04;
    int m_field08;
};

void __cdecl hkpAgentMachineUtil_calc1nStatistics(void* agentTrack, int input, S_00d368a0_Arg* collector);

// @fnv 0x00d368a0
// pdb: hkpListAgent::updateShapeCollectionFilter | hkpListAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, listShapeBodyB, input, constraintOwner
// pdb locals: vin
void __fastcall hkpListAgent_updateShapeCollectionFilter(hkpListAgent* agent, void*, S_00d368a0_Arg* a, int unused)
{
    hkpAgentMachineUtil_calc1nStatistics(&agent->m_dispatcher[4], a->m_field08, a);
}

extern "C" void __cdecl hkAgent1nMachine_UpdateShapeCollectionFilter(void*, void*);

struct VirtTarget
{
    virtual int v00();
    virtual int v04();
    virtual int v08();
    virtual int v0c();
    virtual int v10();
};

struct CallArgs
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

// Builds the collision arguments and processes the agent track.
// @fnv 0x00d368c0
// pdb: hkpListAgent::processCollision | hkpListAgent.obj | retail, upstream name already matches, high
// pdb params: bodyA, bodyB, input, output
// pdb locals: in3, assertBuf, ostr
void __fastcall hkpListAgent_processCollision(hkpListAgent* agent, void*, void* a1, void* a2, void* a3, void* a4)
{
    CallArgs s;
    s.unk00 = (int)a1;
    s.unk10 = (int)a3;
    int iStored = (int)agent->m_contactMgr;
    s.unk04 = (int)a2;
    s.unk14 = iStored;
    s.unk18 = (int)a4;
    s.unk0C = (*(VirtTarget**)a2)->v10();
    hkAgent1nMachine_UpdateShapeCollectionFilter(&agent->m_dispatcher[4], &s);
}
