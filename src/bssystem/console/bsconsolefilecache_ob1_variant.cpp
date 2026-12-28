#include "../../../include/BSThreadCriticalSectionPC.h"

// to their real unit once identified.

#include "bsconsolefilecache_decls.h"
#include "../../../include/MemoryManager.h"
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct BSWin32TaskletManager_CloseTaskGroupData_Class
{
    bool BSWin32TaskletManager_CloseTaskGroupData(unsigned char* param);
};
struct DelObj
{
    virtual ~DelObj()
    {}
};
struct DeleteIfNotNull_Class
{
    void DeleteIfNotNull(DelObj* p);
};
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle,
                                                                             unsigned long dwMilliseconds);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* lpAddend);
extern "C" __declspec(dllimport) void __stdcall ExitThread(unsigned long dwExitCode);
struct WaitAndExitThread_Inner
{
    long cnt;
    void* h;
};
struct WaitAndExitThread_Outer
{
    char pad[8];
    WaitAndExitThread_Inner inner;
    void ResumeAllThreads();
};
void __stdcall WaitAndExitThread(WaitAndExitThread_Outer* p);
extern "C" __declspec(dllimport) void __stdcall ExitThread(unsigned long);
struct BSTaskletManager_Unk
{
    void CallVfn1OnAllEntries();
    void BSWin32TaskletManager_ProcessQueue();
    void CallVirtualOnAllEntries();
};
void __stdcall BSWin32TaskletManager_ThreadProc(BSTaskletManager_Unk* p);
extern "C" __declspec(dllimport) unsigned long __stdcall ResumeThread(void*);
struct ResumeAllThreads_Data
{
    unsigned char pad[0x1C];
    unsigned int cnt;
    void* h[1];
    void ResumeAllThreads();
};
struct ContainsValue_Class
{
    bool ContainsValue(int);
};
extern MemoryManager g_memoryManager;
struct BSTaskletManager
{
    void DestroyAndFreeLibraries();
    void* ScalarDeletingDestructor(unsigned int);
};
struct QueueItem_Class
{
    bool QueueItem(void* p);
};
extern "C" __declspec(dllimport) void __stdcall ReleaseSemaphore(void* hSemaphore, long cReleaseCount,
                                                                 long* lPreviousCount);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* lpAddend);
struct BSWin32TaskletManager_OpenTaskGroupData_Class
{
    char BSWin32TaskletManager_OpenTaskGroupData(void* p);
};
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForMultipleObjects(unsigned long nCount,
                                                                                const void* const* lpHandles,
                                                                                int bWaitAll,
                                                                                unsigned long dwMilliseconds);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);
struct BSWin32TaskletManager_ShutdownAllTasks_Class
{
    void BSWin32TaskletManager_ShutdownAllTasks();
};
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile*, long, long);
struct TryStartTask_Lock
{
    int m_debugInfo;
    int m_lLockCount;
    int m_recursionCount;
    void* m_owningThread;
    void* m_lockSemaphore;
    unsigned int m_spinCount;
};
struct TryStartTask_Owner
{
    int u000;
    int u004;
    int u008;
    int u00C;
    int u010;
    TryStartTask_Lock m_kLock;
    bool m_bEnableState;
    bool m_bPending;
    short u02E;
    int u030;
    int m_iArrayLength;
};
struct TryStartTask_Task
{
    int unk00;
    bool m_bDone;
    char u005;
    short u006;
    TryStartTask_Owner* m_pkOwnerManager;
    int unk0C;
    long m_lBusy;
};
struct TryStartTask_Class : QueueItem_Class
{
    bool TryStartTask(void* pOwner, void* pTask, bool bClearPending);
};

extern MemoryManager g_memoryManager_011f6238_2;

struct BSWin32TaskletManager_CreateTaskGroupData_Spawned
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    BSWin32TaskletManager_CreateTaskGroupData_Spawned();
    static void* operator new(unsigned int size)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(size);
    }
    static void operator delete(void*)
    {}
};

struct BSWin32TaskletManager_CreateTaskGroupData_Owner
{
    unsigned int unk00;
    bool BSWin32TaskletManager_CreateTaskGroupData(BSWin32TaskletManager_CreateTaskGroupData_Spawned** out);
};

// @fnv 0x00b02010
// src: COMMUNITY 0x00b02010
bool BSWin32TaskletManager_CreateTaskGroupData_Owner::BSWin32TaskletManager_CreateTaskGroupData(BSWin32TaskletManager_CreateTaskGroupData_Spawned** out)
{
    BSWin32TaskletManager_CreateTaskGroupData_Spawned* v = new BSWin32TaskletManager_CreateTaskGroupData_Spawned;
    *out = v;
    return v != 0;
}

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle,
                                                                             unsigned long dwMilliseconds);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* lpAddend);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);
extern "C" __declspec(dllimport) void __stdcall ReleaseSemaphore(void*, long, long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

struct JobSemaphore
{
    long cnt;
    void* h;
    void Wait()
    {
        WaitForSingleObject(h, -1);
        InterlockedDecrement(&cnt);
    }
    void Signal()
    {
        ReleaseSemaphore(h, 1, 0);
        InterlockedIncrement(&cnt);
    }
};
struct JobOwner
{
    int unk00;
    int unk04;
    JobSemaphore completion;
    int unk10;
    BSThreadCriticalSectionPC kLock;
    bool enabled;
    bool pending;
    bool bBusy;
    char unk2F;
    unsigned int priority;
    unsigned int count;
    unsigned int completed;
    void CompleteTask()
    {
        EnterCriticalSection(&kLock);
        ++completed;
        bool done = !pending && completed == count;
        LeaveCriticalSection(&kLock);
        if (done)
            completion.Signal();
    }
    bool IsBusy()
    {
        return bBusy;
    }
};
struct Job
{
    virtual void Release();
    virtual bool HasFinished();
    virtual void Run();
    virtual void Cancel();
    bool bHasCallback;
    JobOwner* pOwner;
    bool bPending;
    int unk10;
    Job* pNext;
};
struct JobThread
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
    bool bStop;
    BSThreadCriticalSectionPC kLock;
    Job* m_pQueueHeads[64];
    Job** pQueueTails[64];
    JobSemaphore kSemaphore;
    bool QueueItem(void* p);
    void BSWin32TaskletManager_ProcessQueue();
};
// @fnv 0x00b02460
// src: COMMUNITY 0x00b02460
void JobThread::BSWin32TaskletManager_ProcessQueue()
{
    Job* pJobB;
    JobOwner* pOwner;
    unsigned int i;
    Job** ppSlot;
    bool bRun;
    while (!bStop)
    {
        pJobB = 0;
        pOwner = 0;
        kSemaphore.Wait();
        if (!bStop)
        {
            EnterCriticalSection(&kLock);
            for (i = 0, ppSlot = m_pQueueHeads; i < 64; ++i, ++ppSlot)
            {
                pJobB = *ppSlot;
                if (pJobB)
                {
                    *ppSlot = pJobB->pNext;
                    pOwner = pJobB->pOwner;
                    break;
                }
            }
            LeaveCriticalSection(&kLock);
            if (pJobB && pOwner && pJobB && !pOwner->IsBusy())
            {
                if ((bRun = pJobB->bPending ? pJobB->HasFinished() : true))
                {
                    pJobB->bPending = false;
                    pJobB->Run();
                }
            }
            if (pJobB && pOwner)
            {
                if (pJobB->bHasCallback && !pOwner->IsBusy())
                {
                    QueueItem(pJobB);
                }
                else
                {
                    pJobB->Cancel();
                    pJobB->pOwner = 0;
                    pJobB->unk10 = 0;
                    pOwner->CompleteTask();
                }
            }
        }
        Sleep(0);
    }
}
