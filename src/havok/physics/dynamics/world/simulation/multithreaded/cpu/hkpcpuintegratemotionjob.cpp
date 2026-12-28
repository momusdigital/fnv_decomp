
// src/havok/physics/dynamics/world/simulation/multithreaded/cpu/hkpcpuintegratemotionjob.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/simulation/multithreaded/cpu/hkpcpuintegratemotionjob.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" void _ReadWriteBarrier(void);
extern "C" unsigned __int64 __rdtsc(void);
#include <windows.h>
// Havok job: timer-wrapped step

extern DWORD g_pMonitorStream_0126835c;

struct hkCpuIntegrateMotionJob_TimerCommand
{
    const char* m_pCommandName;
    unsigned int m_uiStartTicks;
    unsigned int m_uiEndTicks;
    void setTime()
    {
        unsigned int t = (unsigned int)__rdtsc();
        m_uiStartTicks = *(volatile unsigned int*)&t;
    }
};

struct hkCpuIntegrateMotionJob_TimerBeginListCommand : hkCpuIntegrateMotionJob_TimerCommand
{
    const char* m_pFirst;
};

struct hkCpuIntegrateMotionJob_MonitorStream
{
    char* m_kRayStart;
    char* m_kRayEnd;
    char* m_pRayCursor;
    char* m_pCurrentCommand;
    static hkCpuIntegrateMotionJob_MonitorStream& GetMonitorStream()
    {
        return *(hkCpuIntegrateMotionJob_MonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
    }
    bool memoryAvailable() const
    {
        return m_kRayEnd < m_pCurrentCommand;
    }
};

static inline void hkCpuIntegrateMotionJob_TimerBeginList(const char* name, const char* split)
{
    hkCpuIntegrateMotionJob_MonitorStream& mStream = hkCpuIntegrateMotionJob_MonitorStream::GetMonitorStream();
    if (mStream.memoryAvailable())
    {
        hkCpuIntegrateMotionJob_TimerBeginListCommand* h = (hkCpuIntegrateMotionJob_TimerBeginListCommand*)mStream.m_kRayEnd;
        h->m_pCommandName = name;
        h->m_pFirst = split;
        _ReadWriteBarrier();
        h->setTime();
        mStream.m_kRayEnd = (char*)(h + 1);
    }
}

static inline void hkCpuIntegrateMotionJob_Timer(const char* name)
{
    hkCpuIntegrateMotionJob_MonitorStream& mStream = hkCpuIntegrateMotionJob_MonitorStream::GetMonitorStream();
    if (mStream.memoryAvailable())
    {
        hkCpuIntegrateMotionJob_TimerCommand* h = (hkCpuIntegrateMotionJob_TimerCommand*)mStream.m_kRayEnd;
        h->m_pCommandName = name;
        _ReadWriteBarrier();
        h->setTime();
        mStream.m_kRayEnd = (char*)(h + 1);
    }
}

struct hkCpuIntegrateMotionJob_Elem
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
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
};

struct hkCpuIntegrateMotionJob_Block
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
    int unk28;
    int unk2C;
    hkCpuIntegrateMotionJob_Elem* m_pElements;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int* m_auiHeaderValues;
};

struct hkCpuIntegrateMotionJob_Item
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    hkCpuIntegrateMotionJob_Block* m_block;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    unsigned short m_uiValueCount;
    unsigned short m_idx;
    int m_result;
    char m_flag;
};

struct hkCpuIntegrateMotionJob_Inner
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
};

struct hkCpuIntegrateMotionJob_Ctx
{
    hkCpuIntegrateMotionJob_Inner* m_inner;
};

struct hkJobQueue
{
    void ProcessCallback(hkCpuIntegrateMotionJob_Item* oldJob, hkCpuIntegrateMotionJob_Item* jobOut, int waitStatus);
};

int __cdecl hkRigidMotionUtilApplyForcesAndStep(int* solverInfo, int* p1d0, int* deltaVel, int* ints, int numMotions, int motionOffset);
int __cdecl hkRigidMotionUtilApplyAccumulators(int* p1e0, int* p1d0, hkCpuIntegrateMotionJob_Elem* e, int* ints, int n, int sz);
void __cdecl hkpEntityAabbUtil_entityBatchRecalcAabb(int collisionInput, int* entityBatch, int numEntities);

// Picks hkRigidMotionUtilApplyForcesAndStep or hkRigidMotionUtilApplyAccumulators by item->m_flag to set item->m_result, calls entityBatchRecalcAabb, then obj->ProcessCallback.
// @fnv 0x00d943d0
// src: XBOX_RETAIL_PDB 0x00d943d0
// pdb: hkCpuIntegrateMotionJob | hkpCpuIntegrateMotionJob.obj | retail, string-set bridge, high
// pdb params: tl, jobQueue, jobInOut
void __cdecl hkCpuIntegrateMotionJob(hkCpuIntegrateMotionJob_Ctx* tl, hkJobQueue* jobQueue, hkCpuIntegrateMotionJob_Item* jobInOut)
{
    hkCpuIntegrateMotionJob_TimerBeginList("LtIntegrate", "StIntegrateMotions");

    unsigned int idx = jobInOut->m_idx;
    hkCpuIntegrateMotionJob_Block* pBlock = jobInOut->m_block;
    unsigned int n = jobInOut->m_uiValueCount;
    hkCpuIntegrateMotionJob_Elem* e = pBlock->m_pElements + (idx + 1);
    int* ints = pBlock->m_auiHeaderValues + idx;
    if (jobInOut->m_flag)
    {
        jobInOut->m_result =
            hkRigidMotionUtilApplyForcesAndStep(&tl->m_inner->unk1E0, &tl->m_inner->unk1D0, &tl->m_inner->unk200, ints, n, 0xe0);
    }
    else
    {
        jobInOut->m_result = hkRigidMotionUtilApplyAccumulators(&tl->m_inner->unk1E0, &tl->m_inner->unk1D0, e, ints, n, 0xe0);
    }
    hkpEntityAabbUtil_entityBatchRecalcAabb(tl->m_inner->unk078, ints, n);

    hkCpuIntegrateMotionJob_Timer("lt");

    jobQueue->ProcessCallback(jobInOut, jobInOut, 0);
}
