
// src/havok/physics/dynamics/world/util/hkpworldmemoryutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/util/hkpworldmemoryutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkpWorldMemoryUtil_Node
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    unsigned char unk24;
    unsigned char m_flags;
    bool hkpSimulationIsland_isFullyConnected();
};

struct hkpWorldMemoryUtil_Iter
{
    int m_key;
    int unk04;
    hkpWorldMemoryUtil_Node* m_node;
};

struct hkpWorldMemoryUtil_Sink
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual bool v8(int key);
};

struct hkpWorldMemoryUtil_Global
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    hkpWorldMemoryUtil_Sink* m_sink;
    hkpWorldMemoryUtil_Sink* sink()
    {
        return m_sink;
    }
};

struct hkpWorldMemoryUtil_Handler
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(hkpWorldMemoryUtil_Node* node, int arg);
};

struct hkpWorldMemoryUtil_Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    unsigned int m_uiItemCount;
    void IncrementCounter();
    void hkpWorld_unlock();
    void ComputeMemoryUsage(hkpWorldMemoryUtil_Iter* out);
    hkpWorldMemoryUtil_Handler* hkpWorld_getMemoryWatchDog();
};

hkpWorldMemoryUtil_Global* __cdecl hkMemoryRouter_getInstance();
void __cdecl PropagateStateToChildren(hkpWorldMemoryUtil_Owner* owner, hkpWorldMemoryUtil_Node* currentIsland);

// @fnv 0x00d01bc0
// src: XBOX_RETAIL_PDB 0x00d01bc0
// pdb: hkpWorldMemoryUtil::checkMemoryForIntegration | hkpWorldMemoryUtil.obj | retail, upstream name already matches, high
// pdb params: world
// pdb locals: memInfo, assertBuf, ostr
void __cdecl hkpWorldMemoryUtil_checkMemoryForIntegration(hkpWorldMemoryUtil_Owner* world)
{
    world->IncrementCounter();
    unsigned int saved = world->m_uiItemCount;
    hkpWorldMemoryUtil_Iter iter;
    world->ComputeMemoryUsage(&iter);
    if (!hkMemoryRouter_getInstance()->sink()->v8(iter.m_key))
    {
        do
        {
            unsigned char s = (iter.m_node->m_flags >> 2) & 3;
            while (s != 0)
            {
                int key = iter.m_key;
                hkpWorldMemoryUtil_Node* node = iter.m_node;
                if (s != 0)
                {
                    do
                    {
                        PropagateStateToChildren(world, node);
                        world->ComputeMemoryUsage(&iter);
                        if (iter.m_node != node || iter.m_key != key)
                            break;
                        world->m_uiItemCount >>= 1;
                    } while (iter.m_node->m_flags & 0xc);
                }
                s = (iter.m_node->m_flags >> 2) & 3;
            }
            if (!hkMemoryRouter_getInstance()->sink()->v8(iter.m_key))
            {
                hkpWorldMemoryUtil_Node* node = iter.m_node;
                if (!node->hkpSimulationIsland_isFullyConnected())
                {
                    node->m_flags = (node->m_flags & 0xf7) | 4;
                }
                else
                {
                    world->hkpWorld_getMemoryWatchDog()->v5(node, 0);
                    world->ComputeMemoryUsage(&iter);
                }
            }
        } while (!hkMemoryRouter_getInstance()->sink()->v8(iter.m_key));
    }
    world->m_uiItemCount = saved;
    world->hkpWorld_unlock();
}

struct D01CE0Action
{
    virtual void vfunc00();
    virtual void vfunc04();
    virtual void vfunc08();
    virtual void vfunc0C();
    virtual void vfunc10();
    virtual void applyFirst();
    virtual void applySecond();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int m_iValueAfterFlags;
};

struct D01CE0Context
{
    int unk00;
    int unk04;
    D01CE0Action* m_pAction;
};

// Calls applyFirst when the action's state is 0 or 2, and applySecond when it is 0 or 3.
// @fnv 0x00d01ce0
// src: XBOX_RETAIL_PDB 0x00d01ce0
// pdb: hkpWorldMemoryUtil::repeatCollideAndToiHandling | hkpWorldMemoryUtil.obj | retail, object-file gap fill, high
// pdb params: world
void __cdecl hkpWorldMemoryUtil_repeatCollideAndToiHandling(D01CE0Context* world)
{
    if (world->m_pAction->m_iValueAfterFlags == 0 || world->m_pAction->m_iValueAfterFlags == 2)
        world->m_pAction->applyFirst();
    if (world->m_pAction->m_iValueAfterFlags == 0 || world->m_pAction->m_iValueAfterFlags == 3)
        world->m_pAction->applySecond();
}

struct InnerObj
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10(void* param);
};

struct ParamObj;

struct ChildObj
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int m_28;
};

struct ParamObj
{
    int unk00;
    int unk04;
    ChildObj* m_08;

    InnerObj* hkpWorld_getMemoryWatchDog();
};

void __cdecl hkSetOutOfMemoryState(int value);
void __cdecl hkpWorldMemoryUtil_repeatCollideAndToiHandling(ParamObj* world);

// Returns early if the inner object is null; otherwise loops up to 10 times while the child's m_28 is nonzero, calling v10, hkSetOutOfMemoryState and ApplyActionPhases.
// @fnv 0x00d01df0
// src: XBOX_RETAIL_PDB 0x00d01df0
// pdb: hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors | hkpWorldMemoryUtil.obj | retail, call graph (shared callers), medium
// pdb params: world
// pdb locals: assertBuf, ostr
void __cdecl ProcessChildLoop(ParamObj* param)
{
    if (param->hkpWorld_getMemoryWatchDog() == 0)
    {
        return;
    }

    int i = 10;
    while (param->m_08->m_28 != 0)
    {
        if (i-- <= 0)
        {
            break;
        }

        InnerObj* inner = param->hkpWorld_getMemoryWatchDog();
        inner->v10(param);
        hkSetOutOfMemoryState(0);
        hkpWorldMemoryUtil_repeatCollideAndToiHandling(param);
    }
}

#include <windows.h>
#include "../../../../../../include/hkMonitorStream.h"
#include "../../../../../../include/hkMonitorStream.h"

extern "C" void _ReadWriteBarrier(void);

extern DWORD g_pMonitorStream_0126835c;
extern DWORD g_eOutOfMemoryState_01269200;
extern DWORD g_pfnTlsGetValue;

typedef LPVOID(WINAPI* PFN_TlsGetValue)(DWORD dwTlsIndex);

unsigned __int64 __cdecl __rdtsc(void);



class TaskObj
{
  public:
    virtual void vtbl00(void);
    virtual void vtbl04(void);
    virtual void vtbl08(void);
    virtual DWORD vtbl0C(void);
    virtual void vtbl10(DWORD arg);
    virtual void vtbl14(void);
    virtual void vtbl18(void);
    virtual void vtbl1C(void);
    virtual void vtbl20(void);
    virtual bool vtbl24(DWORD arg);
};

class Src
{
  public:
    TaskObj* GetA(void);
    TaskObj* GetB(void);
};

struct D01D20Holder
{
    DWORD unk00;
    DWORD unk04;
    DWORD unk08;
    DWORD unk0C;
    TaskObj* m_pTask;
};

// If GetA is non-null and vtbl24 returns false, records profiler ticks around a vtbl10 call, then calls hkSetOutOfMemoryState(0) if g_eOutOfMemoryState_01269200 is set.
// @fnv 0x00d01d20
// src: XBOX_RETAIL_PDB 0x00d01d20
// pdb: hkpWorldMemoryUtil::watchHeapMemory | hkpWorldMemoryUtil.obj | retail, string-set bridge, high
// pdb params: world
void __cdecl hkpWorldMemoryUtil_watchHeapMemory(Src* pSrc)
{
    volatile DWORD tick;
    if (pSrc->GetA() == 0)
    {
        return;
    }
    PFN_TlsGetValue pfnTls;
    TaskObj* pTask = pSrc->GetB();
    DWORD r = pTask->vtbl0C();
    D01D20Holder* h = (D01D20Holder*)hkMemoryRouter_getInstance();
    if (!h->m_pTask->vtbl24(r))
    {
        pfnTls = (PFN_TlsGetValue)g_pfnTlsGetValue;
        hkMonitorStream* pBuf = (hkMonitorStream*)pfnTls(g_pMonitorStream_0126835c);
        if (pBuf->m_end.m_storage < pBuf->m_capacityMinus16.m_storage)
        {
            hkMonitorStream::TimerCommand* pRec = reinterpret_cast<hkMonitorStream::TimerCommand*>(pBuf->m_end.m_storage);
            pRec->m_commandAndMonitor = "TtWatchDog:FreeMem";
            _ReadWriteBarrier();
            tick = (DWORD)__rdtsc();
            pRec->m_time0 = tick;
            pBuf->m_end.m_storage = reinterpret_cast<char*>(pRec + 1);
        }
        TaskObj* pTask2 = pSrc->GetB();
        pTask2->vtbl10((DWORD)pSrc);
        hkMonitorStream* pBuf2 = (hkMonitorStream*)pfnTls(g_pMonitorStream_0126835c);
        if (pBuf2->m_end.m_storage < pBuf2->m_capacityMinus16.m_storage)
        {
            hkMonitorStream::TimerCommand* pRec = reinterpret_cast<hkMonitorStream::TimerCommand*>(pBuf2->m_end.m_storage);
            pRec->m_commandAndMonitor = "Et";
            _ReadWriteBarrier();
            tick = (DWORD)__rdtsc();
            pRec->m_time0 = tick;
            pBuf2->m_end.m_storage = reinterpret_cast<char*>(pRec + 1);
        }
    }
    if (g_eOutOfMemoryState_01269200 != 0)
    {
        hkSetOutOfMemoryState(0);
    }
}
