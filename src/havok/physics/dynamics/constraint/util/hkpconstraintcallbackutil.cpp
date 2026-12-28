
// src/havok/physics/dynamics/constraint/util/hkpconstraintcallbackutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/util/hkpconstraintcallbackutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include <windows.h>
#include "../../../../../../include/hkMonitorStream.h"
#include "../../../../../../include/hkMonitorStream.h"
extern DWORD g_pMonitorStream_0126835c;
extern LPVOID(WINAPI* g_pfnTlsGetValue)(DWORD);
extern const char str_TtconDeletedCb[];
extern const char g_CFFCF0TimerEnd_010c41f8_2[];

unsigned __int64 __cdecl __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);



struct ListenerOwner;

class ListenerObj
{
  public:
    virtual void v00(void);
    virtual void v01(void);
    virtual void v02(void);
    virtual void v03(ListenerOwner* pEvent);
};

struct ListenerOwner;

struct ListenerArray
{
    ListenerObj** m_ppItems;
    WORD m_wCount;
};

struct ListenerOwner
{
    DWORD unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    ListenerArray m_kListeners;
};

// src: GUESS 0x00d85d40 (confidence: low)
static __declspec(noinline) void RemoveNullEntries(ListenerArray* pArr)
{
    for (int i = (int)pArr->m_wCount - 1; i >= 0; i--)
    {
        if (pArr->m_ppItems[i] == 0)
        {
            pArr->m_wCount--;
            for (int j = i; j < (int)pArr->m_wCount; j++)
                pArr->m_ppItems[j] = pArr->m_ppItems[j + 1];
        }
    }
}

// Invokes v03 on each non-null listener in pOwner->m_kListeners with pOwner, logging start and end ticks, then compacts the array.
// @fnv 0x00d85ef0
// src: XBOX_RETAIL_PDB 0x00d85ef0
// pdb: hkpConstraintCallbackUtil::fireConstraintDeleted | hkpConstraintCallbackUtil.obj | retail, string-set bridge, high
// pdb params: constraint
void __cdecl hkpConstraintCallbackUtil_fireConstraintDeleted(ListenerOwner* constraint)
{
    volatile DWORD ticks[2];
    ListenerArray* pArr = &constraint->m_kListeners;
    int i = (int)pArr->m_wCount - 1;
    if (i >= 0)
    {
        LPVOID(WINAPI * pfnTls)(DWORD) = g_pfnTlsGetValue;
        do
        {
            if (pArr->m_ppItems[i] != 0)
            {
                hkMonitorStream* pBuf = (hkMonitorStream*)pfnTls(g_pMonitorStream_0126835c);
                hkMonitorStream::TimerCommand* cur = reinterpret_cast<hkMonitorStream::TimerCommand*>(pBuf->m_end.m_storage);
                if (reinterpret_cast<char*>(cur) < pBuf->m_capacityMinus16.m_storage)
                {
                    cur->m_commandAndMonitor = str_TtconDeletedCb;
                    _ReadWriteBarrier();
                    ticks[0] = (DWORD)__rdtsc();
                    cur->m_time0 = ticks[0];
                    cur++;
                    pBuf->m_end.m_storage = reinterpret_cast<char*>(cur);
                }
                pArr->m_ppItems[i]->v03(constraint);
                pBuf = (hkMonitorStream*)pfnTls(g_pMonitorStream_0126835c);
                cur = reinterpret_cast<hkMonitorStream::TimerCommand*>(pBuf->m_end.m_storage);
                if (reinterpret_cast<char*>(cur) < pBuf->m_capacityMinus16.m_storage)
                {
                    cur->m_commandAndMonitor = g_CFFCF0TimerEnd_010c41f8_2;
                    _ReadWriteBarrier();
                    ticks[1] = (DWORD)__rdtsc();
                    cur->m_time0 = ticks[1];
                    cur++;
                    pBuf->m_end.m_storage = reinterpret_cast<char*>(cur);
                }
            }
            i--;
        } while (i >= 0);
    }
    RemoveNullEntries(pArr);
}
