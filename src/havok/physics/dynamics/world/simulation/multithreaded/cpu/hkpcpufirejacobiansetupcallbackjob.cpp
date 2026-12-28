
// src/havok/physics/dynamics/world/simulation/multithreaded/cpu/hkpcpufirejacobiansetupcallbackjob.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/simulation/multithreaded/cpu/hkpcpufirejacobiansetupcallbackjob.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" void _ReadWriteBarrier(void);
extern "C" unsigned __int64 __rdtsc(void);
#include <windows.h>
// Havok constraint-callback pass of the integrate job: lets each constraint with callbacks update its
// runtime data, then frees the callback list and finishes the job on the job queue.

extern DWORD hkMonitorStreamTls;

struct hkpSingleThreadedJobsOnIsland_TimerCommand
{
    const char* m_pCommandName;
    unsigned int m_uiStartTicks;
    unsigned int m_uiEndTicks;
};

struct hkpSingleThreadedJobsOnIsland_TimerBeginListCommand
{
    const char* m_pCommandName;
    unsigned int m_uiStartTicks;
    unsigned int m_uiEndTicks;
    const char* m_pFirst;
};

struct hkpSingleThreadedJobsOnIsland_MonitorStream
{
    char* m_kRayStart;
    char* m_kRayEnd;
    char* m_pRayCursor;
    char* m_pCurrentCommand;
};

static inline void cpuFireJacobianSetupCallbackJob_TimerBeginList(const char* name, const char* firstSplit)
{
    hkpSingleThreadedJobsOnIsland_MonitorStream* s = (hkpSingleThreadedJobsOnIsland_MonitorStream*)TlsGetValue(hkMonitorStreamTls);
    if (s->m_kRayEnd < s->m_pCurrentCommand)
    {
        hkpSingleThreadedJobsOnIsland_TimerBeginListCommand* h = (hkpSingleThreadedJobsOnIsland_TimerBeginListCommand*)s->m_kRayEnd;
        h->m_pCommandName = name;
        h->m_pFirst = firstSplit;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        h->m_uiStartTicks = t;
        s->m_kRayEnd = (char*)(h + 1);
    }
}

static inline void cpuFireJacobianSetupCallbackJob_Timer(const char* name)
{
    hkpSingleThreadedJobsOnIsland_MonitorStream* s = (hkpSingleThreadedJobsOnIsland_MonitorStream*)TlsGetValue(hkMonitorStreamTls);
    if (s->m_kRayEnd < s->m_pCurrentCommand)
    {
        hkpSingleThreadedJobsOnIsland_TimerCommand* h = (hkpSingleThreadedJobsOnIsland_TimerCommand*)s->m_kRayEnd;
        h->m_pCommandName = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        h->m_uiStartTicks = t;
        s->m_kRayEnd = (char*)(h + 1);
    }
}

struct hkpSingleThreadedJobsOnIsland_Heap
{
    virtual void v00();
    virtual void v04();
    virtual void ReleaseBlock(void* p, int numBytes);
};

struct hkpSingleThreadedJobsOnIsland_Router
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkpSingleThreadedJobsOnIsland_Heap* m_pStreamAllocator;
    hkpSingleThreadedJobsOnIsland_Heap& heap()
    {
        return *m_pStreamAllocator;
    }
};

hkpSingleThreadedJobsOnIsland_Router* hkMemoryRouter_getInstance();

struct hkpSingleThreadedJobsOnIsland_Instance;
struct hkpSingleThreadedJobsOnIsland_Runtime;

__declspec(align(16)) struct hkpSingleThreadedJobsOnIsland_Input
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
    int m_offsetA;
    int m_offsetB;
    int m_pFirstQueryData;
    int m_pSecondQueryData;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    hkpSingleThreadedJobsOnIsland_Instance* m_pConstraintChainInstance;
    int m_ulUserData;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
};

struct hkpSingleThreadedJobsOnIsland_Data
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void update(hkpSingleThreadedJobsOnIsland_Input& input);
};

struct hkpSingleThreadedJobsOnIsland_Motion
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int m_motionId;
};

struct hkpSingleThreadedJobsOnIsland_Body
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
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int m_solverOffset;
};

struct hkpSingleThreadedJobsOnIsland_Instance
{
    int unk00;
    int unk04;
    int unk08;
    hkpSingleThreadedJobsOnIsland_Data* m_data;
    hkpSingleThreadedJobsOnIsland_Runtime* m_pByteBuffer;
    hkpSingleThreadedJobsOnIsland_Motion* m_pFirstQueryData;
    hkpSingleThreadedJobsOnIsland_Motion* m_pSecondQueryData;
};

struct hkpSingleThreadedJobsOnIsland_Node
{
    unsigned short m_type;
    unsigned short unk02;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    hkpSingleThreadedJobsOnIsland_Node* m_next;
};

struct hkpSingleThreadedJobsOnIsland_Constraint
{
    hkpSingleThreadedJobsOnIsland_Instance* ms_uiThreadLocalStorageIndex;
    hkpSingleThreadedJobsOnIsland_Body* m_pBodyA;
    hkpSingleThreadedJobsOnIsland_Body* m_pBodyB;
    hkpSingleThreadedJobsOnIsland_Node* m_node;
    unsigned short unk10;
    unsigned char m_callbackFlags;
    unsigned char unk13;
    int unk14;
    int unk18;
    int m_ulUserData;
};

struct hkpSingleThreadedJobsOnIsland_Header
{
    hkpSingleThreadedJobsOnIsland_Runtime* m_pRuntime;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    unsigned short m_usTrailingValue;
};

struct hkpSingleThreadedJobsOnIsland_Runtime
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    unsigned short m_iElementCount;
};

struct hkpSingleThreadedJobsOnIsland_Callback
{
    hkpSingleThreadedJobsOnIsland_Constraint* m_pHavokConstraint;
    hkpSingleThreadedJobsOnIsland_Header* m_kHeader;
};

struct hkpSingleThreadedJobsOnIsland_TaskData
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
    int m_solverOffset;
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
    hkpSingleThreadedJobsOnIsland_Callback* m_kCallbackFunctions;
    int m_numCallbacks;
};

struct hkpSingleThreadedJobsOnIsland_Job
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    hkpSingleThreadedJobsOnIsland_TaskData* m_taskData;
};

struct hkpSingleThreadedJobsOnIsland_Context
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkpSingleThreadedJobsOnIsland_Input m_pRayCastInput;
};

struct hkJobQueue_JobQueue
{
    void ProcessCallback(hkpSingleThreadedJobsOnIsland_Job* oldJob, hkpSingleThreadedJobsOnIsland_Job& jobOut, int waitStatus);
};

void __cdecl hkSimpleContactConstraintData_fireCallbacks(hkpSingleThreadedJobsOnIsland_Data* data, hkpSingleThreadedJobsOnIsland_Input* input, hkpSingleThreadedJobsOnIsland_Node* node, int mode);

// For each callback, fills input from its constraint and runs hkSimpleContactConstraintData_fireCallbacks and/or update per its flags, frees the array, then calls jobQueue->ProcessCallback.
// @fnv 0x00d94c40
// src: XBOX_RETAIL_PDB 0x00d94c40
// pdb: hkpSingleThreadedJobsOnIsland::cpuFireJacobianSetupCallbackJob | hkpCpuFireJacobianSetupCallbackJob.obj | retail, string-set bridge, high
// pdb params: tl, jobQueue, jobInOut
// pdb locals: in, assertBuf, ostr
void __cdecl hkpSingleThreadedJobsOnIsland_cpuFireJacobianSetupCallbackJob(hkpSingleThreadedJobsOnIsland_Context* tl, hkJobQueue_JobQueue* jobQueue, hkpSingleThreadedJobsOnIsland_Job* jobInOut)
{
    hkpSingleThreadedJobsOnIsland_TaskData* taskData = jobInOut->m_taskData;
    hkpSingleThreadedJobsOnIsland_Input input = tl->m_pRayCastInput;
    if (taskData->m_numCallbacks > 0)
    {
        cpuFireJacobianSetupCallbackJob_TimerBeginList("LtIntegrate", "StConstraintCallbacks");
        for (int i = 0; i < taskData->m_numCallbacks; i++)
        {
            hkpSingleThreadedJobsOnIsland_Constraint* pConstraint = taskData->m_kCallbackFunctions[i].m_pHavokConstraint;
            input.m_pConstraintChainInstance = pConstraint->ms_uiThreadLocalStorageIndex;
            input.m_ulUserData = pConstraint->m_ulUserData;
            input.m_offsetA = pConstraint->m_pBodyA->m_solverOffset + taskData->m_solverOffset;
            input.m_offsetB = pConstraint->m_pBodyB->m_solverOffset + taskData->m_solverOffset;
            input.m_pFirstQueryData = pConstraint->ms_uiThreadLocalStorageIndex->m_pFirstQueryData->m_motionId;
            input.m_pSecondQueryData = pConstraint->ms_uiThreadLocalStorageIndex->m_pSecondQueryData->m_motionId;
            if (pConstraint->m_callbackFlags & 9)
            {
                hkpSingleThreadedJobsOnIsland_Instance* instance = pConstraint->ms_uiThreadLocalStorageIndex;
                hkpSingleThreadedJobsOnIsland_Data* data = instance->m_data;
                hkpSingleThreadedJobsOnIsland_Runtime* oldRuntime = instance->m_pByteBuffer;
                hkpSingleThreadedJobsOnIsland_Node* node = pConstraint->m_node;
                while (node->m_type >= 0x17)
                {
                    node = node->m_next;
                }
                hkSimpleContactConstraintData_fireCallbacks(data, &input, node, 2);
                hkpSingleThreadedJobsOnIsland_Runtime* newRuntime = pConstraint->ms_uiThreadLocalStorageIndex->m_pByteBuffer;
                if (oldRuntime != newRuntime)
                {
                    hkpSingleThreadedJobsOnIsland_Header* header = taskData->m_kCallbackFunctions[i].m_kHeader;
                    header->m_pRuntime = newRuntime;
                    header->m_usTrailingValue = newRuntime->m_iElementCount;
                }
            }
            if (pConstraint->m_callbackFlags & 4)
            {
                pConstraint->ms_uiThreadLocalStorageIndex->m_data->update(input);
            }
        }
        int iNumCallbacks = taskData->m_numCallbacks;
        hkpSingleThreadedJobsOnIsland_Callback* p = taskData->m_kCallbackFunctions;
        hkMemoryRouter_getInstance()->heap().ReleaseBlock(p, iNumCallbacks * sizeof(hkpSingleThreadedJobsOnIsland_Callback));
        taskData->m_kCallbackFunctions = 0;
        taskData->m_numCallbacks = 0;
        cpuFireJacobianSetupCallbackJob_Timer("lt");
    }
    jobQueue->ProcessCallback(jobInOut, *jobInOut, 0);
}
