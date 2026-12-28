// Matched operands prove the original import slot named below.
#define FreeLibrary g_pfnCloseHandle

#include "../../include/BSThreadCriticalSectionPC.h"

// src/staging/blk_00b00000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include "../../include/layout_support.h"
#include "../../include/Mat3.h"
#include "../../include/MemoryManager.h"
#include "../../include/BSWin32TaskletManager.h"
#include "../../include/CountingSemaphore.h"

struct BSSystemDir
{
    int BSSystemDir_DoClose();
};

struct BSSystemDir_Class
{
    void BSSystemDir_DoClose_Thunk();
};

// @fnv 0x00b00860
// src: XBOX_DEBUG_PDB 0x00b00860
// pdb: BSSystemDir::~BSSystemDir | BSSystemDir.obj | debug, call graph, medium
void BSSystemDir_Class::BSSystemDir_DoClose_Thunk()
{
    ((BSSystemDir*)this)->BSSystemDir_DoClose();
}

extern int g_acContentPackageFileName;

struct BSContentPackage
{
    int* __thiscall BSContentPackage_FileName();
};

// @fnv 0x00b008e0
// src: XBOX_DEBUG_PDB 0x00b008e0
// pdb: BSContentPackage::FileName | BSContentPackage_Xenon.obj | debug, upstream name already matches, high
int* __thiscall BSContentPackage::BSContentPackage_FileName()
{
    return &g_acContentPackageFileName;
}

struct BSSystemFile_View
{
    void __thiscall CloseHandleWrapper();
    void __thiscall DoWork();
};

// @fnv 0x00b00950
// src: XBOX_DEBUG_PDB 0x00b00950
// pdb: BSSystemFile::~BSSystemFile | BSSystemFile.obj | debug, call graph, medium
void __thiscall BSSystemFile_View::DoWork()
{
    CloseHandleWrapper();
}

struct IsFlag2Clear_Class
{
    bool __thiscall IsFlag2Clear(int flags, int unused);
};

// @fnv 0x00b01bc0
bool __thiscall IsFlag2Clear_Class::IsFlag2Clear(int flags, int unused)
{
    return (flags & 2) == 0;
}

struct IsFlag4Clear_Class
{
    bool __thiscall IsFlag4Clear(unsigned int flags, unsigned int unused);
};

// @fnv 0x00b01be0
bool __thiscall IsFlag4Clear_Class::IsFlag4Clear(unsigned int flags, unsigned int unused)
{
    return !(flags & 4);
}

extern int BSTaskletGroupData_vtable;

struct SetTaskletGroupDataVtable_Class
{
    void __thiscall SetTaskletGroupDataVtable();
};

// @fnv 0x00b029a0
// src: GUESS 0x00b029a0 (confidence: high)
void __thiscall SetTaskletGroupDataVtable_Class::SetTaskletGroupDataVtable()
{
    *(int**)(this) = &BSTaskletGroupData_vtable;
}

struct GetByteAtOffset4C_Class
{
    char GetByteAtOffset4C();
};

// @fnv 0x00b18320
char GetByteAtOffset4C_Class::GetByteAtOffset4C()
{
    return ((const char*)this)[0x4c];
}

struct return_0_2_Class
{
    int* __thiscall return_0_2();
};

// @fnv 0x00b008f0
// src: COMMUNITY 0x00b008f0
int* __thiscall return_0_2_Class::return_0_2()
{
    return 0;
}

extern int g_pfnLockedCallback;
// @fnv 0x00b00970
// src: GUESS 0x00b00970 (confidence: low)
void g_pfnLockedCallback_011f8250(int value)
{
    g_pfnLockedCallback = value;
}

extern int g_iExitCallbackCount;
extern int g_apTaskletOnExitCallbacks[16];
struct TaskletManager
{
    int* __thiscall BSTaskletManager_QInstance();
};
TaskletManager& __cdecl GetTaskletManager();
// Appends param_1 to the g_apTaskletOnExitCallbacks queue when the manager's field at offset 8 is zero and the queue count is below 16, returning 1 on success and 0 otherwise.
// @fnv 0x00b00da0
// src: XBOX_RETAIL_PDB 0x00b00da0
// pdb: BSTaskletManager::RegisterOnExitCallback | BSTaskletManager.obj | retail, object-file gap fill, high
// pdb params: apCallback
// pdb locals: bResult
char BSTaskletManager_RegisterOnExitCallback(int apCallback)
{
    int* obj = (int*)((char*)&GetTaskletManager() + 8);
    char result;
    if (*obj == 0 && g_iExitCallbackCount < 16)
    {
        g_apTaskletOnExitCallbacks[g_iExitCallbackCount] = apCallback;
        g_iExitCallbackCount++;
        result = 1;
    }
    else
    {
        result = 0;
    }
    return result;
}

struct ConstructVectorsAndMatrix_Class
{
    float a, b, c;
    float d, e, f;
    ConstructVectorsAndMatrix_Class();
};
// Zeroes the six float members a-f and constructs the matrix at offset 0x1c.
// @fnv 0x00b130a0
// src: GUESS 0x00b130a0 (confidence: medium)
// pdb: std::vector<SIdvBranchInfo const *,std::allocator<SIdvBranchInfo const *> >::operator[] | Branch.obj | debug, call graph (shared callers), medium
// pdb params: _Pos
ConstructVectorsAndMatrix_Class::ConstructVectorsAndMatrix_Class()
{
    c = 0.0f;
    b = 0.0f;
    a = 0.0f;
    float* p = &d;
    p[2] = 0.0f;
    p[1] = 0.0f;
    p[0] = 0.0f;
    ((Mat3*)((char*)this + 0x1c))->Mat3::Mat3();
}

struct AddVector_Class
{
    float x, y, z;
    float* __thiscall AddVector(float* pDest, const float* pSource);
};
// Adds the object's x, y and z to the three components of pSource and writes the sums into pDest, returning pDest.
// @fnv 0x00b0cf90
// pdb: CVec3::operator+ | SpeedTreeRT.obj | debug, call graph, medium
// pdb params: cVec
float* AddVector_Class::AddVector(float* pDest, const float* pSource)
{
    float f7 = pSource[0] + x;
    float f1 = pSource[1] + y;
    float f2 = pSource[2] + z;
    pDest[0] = f7;
    pDest[1] = f1;
    pDest[2] = f2;
    return pDest;
}

struct OpenFile_Class
{
    int __thiscall OpenFile(int arg);
};

struct BSSystemFile
{
    int m0;
    int m4;
    int m8;
    char mc;
    int OpenFile(int arg);
    BSSystemFile(int apName, int aeAccessMode, int aeOpenMode, char abAllowAsync);
};

// Initialises the object: stores b, c and d into m4, m8 and mc, then sets m0 from OpenFile(a).
// @fnv 0x00b00900
// src: XBOX_DEBUG_PDB 0x00b00900
// pdb: BSSystemFile::BSSystemFile | BSSystemFile.obj | debug, call graph (shared callers), high
// pdb params: apName, aeAccessMode, aeOpenMode, abAllowAsync
BSSystemFile::BSSystemFile(int apName, int aeAccessMode, int aeOpenMode, char abAllowAsync)
{
    m0 = 0;
    m4 = aeAccessMode;
    m8 = aeOpenMode;
    mc = abAllowAsync;
    m0 = OpenFile(apName);
}

struct OnExit_vt
{
    virtual void vfn_0();
    virtual void vfn_1();
};
struct OnExit_Class
{
    void __thiscall CallVirtualOnAllEntries();
};
// Iterates g_apTaskletOnExitCallbacks up to g_iExitCallbackCount and calls vfn_1 on each non-null entry.
// @fnv 0x00b00cf0
// src: XBOX_DEBUG_PDB 0x00b00cf0
// pdb: BSTaskletManager::OnExit | BSTaskletManager.obj | debug, object-file gap fill, medium
// pdb locals: i
void OnExit_Class::CallVirtualOnAllEntries()
{
    for (int i = 0; i < g_iExitCallbackCount; ++i)
    {
        if (g_apTaskletOnExitCallbacks[i])
            ((OnExit_vt*)g_apTaskletOnExitCallbacks[i])->vfn_1();
    }
}

struct TransformVector_Class
{
    float* TransformVector(float* cVec3, const float* src) const;
};

// Multiplies a 3x3 matrix stored in this by a 3-component vector src and writes the result to dst, returning dst.
// @fnv 0x00b12b50
// pdb: CRotTransform::operator* | Branch.obj | debug, call graph, high
// pdb params: cVec3
float* TransformVector_Class::TransformVector(float* cVec3, const float* src) const
{
    float t0 = src[2] * ((const float*)this)[2] + (src[1] * ((const float*)this)[1] + src[0] * ((const float*)this)[0]);
    float t1 = src[2] * ((const float*)this)[5] + (src[1] * ((const float*)this)[4] + src[0] * ((const float*)this)[3]);
    float t2 = src[2] * ((const float*)this)[8] + (src[1] * ((const float*)this)[7] + src[0] * ((const float*)this)[6]);
    cVec3[0] = t0;
    cVec3[1] = t1;
    cVec3[2] = t2;
    return cVec3;
}

struct SetM0_Class
{
    int m0;
    SetM0_Class* __thiscall SetM0(int v);
};

// @fnv 0x00b008b0
// src: GUESS 0x00b008b0 (confidence: low)
SetM0_Class* __thiscall SetM0_Class::SetM0(int aiValue)
{
    m0 = aiValue;
    return this;
}

extern int g_iStartupCallbackCount;
extern int g_apStartupCallbacks[];

struct BSTaskletManager_vt
{
    virtual void vfn_0();
    virtual void vfn_1();
};

// Iterates g_apStartupCallbacks up to g_iStartupCallbackCount and calls vfn_1 on each non-null entry.
// @fnv 0x00b00c90
// src: XBOX_DEBUG_PDB 0x00b00c90
// pdb: BSTaskletManager::OnStartup | BSTaskletManager.obj | debug, object-file gap fill, medium
// pdb locals: i
void __fastcall CallVfn1OnAllEntries(int param_1)
{
    int iIndex;
    for (iIndex = 0; iIndex < g_iStartupCallbackCount; iIndex = iIndex + 1)
    {
        if (g_apStartupCallbacks[iIndex] != 0)
        {
            ((BSTaskletManager_vt*)g_apStartupCallbacks[iIndex])->vfn_1();
        }
    }
}

extern int g_iStartupCallbackCount;
extern int g_apStartupCallbacks[16];

// @fnv 0x00b00d50
// src: XBOX_RETAIL_PDB 0x00b00d50
// pdb: BSTaskletManager::RegisterOnStartupCallback | BSTaskletManager.obj | retail, upstream name already matches, high
// pdb params: apCallback
// pdb locals: bResult
char BSTaskletManager_RegisterOnStartupCallback(int apCallback)
{
    char local2;
    int* piVar2 = (int*)((char*)&GetTaskletManager() + 8);
    if (*piVar2 == 0 && g_iStartupCallbackCount < 0x10)
    {
        g_apStartupCallbacks[g_iStartupCallbackCount] = apCallback;
        g_iStartupCallbackCount = g_iStartupCallbackCount + 1;
        local2 = 1;
    }
    else
    {
        local2 = 0;
    }
    return local2;
}

struct BSFileCache_Class
{
    virtual ~BSFileCache_Class();
};
struct BSWin32FileCache : public BSFileCache_Class
{
    virtual ~BSWin32FileCache();
};
// @fnv 0x00b01c20
// src: GUESS 0x00b01c20 (confidence: low)
BSWin32FileCache::~BSWin32FileCache()
{}

extern int BSWin32TaskletManager_vtable;
extern int BSTaskletManager_vtable;
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

struct DestroyAndFreeLibraries_Class
{
    void DestroyAndFreeLibraries();
};

// @fnv 0x00b01f00
void DestroyAndFreeLibraries_Class::DestroyAndFreeLibraries()
{
    *(int*)this = (int)&BSWin32TaskletManager_vtable;
    FreeLibrary(*(void**)((char*)this + 0x270));
    DeleteCriticalSection((void*)((char*)this + 0x54));
    *(int*)this = (int)&BSTaskletManager_vtable;
    FreeLibrary(*(void**)((char*)this + 0xc));
}

extern MemoryManager g_memoryManager;
struct DeleteThis_Class
{
    void DestroyBSWin32TaskletGroupData();
    void* DeleteThis(unsigned int flags);
};
// @fnv 0x00b02970
void* DeleteThis_Class::DeleteThis(unsigned int flags)
{
    DestroyBSWin32TaskletGroupData();
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

namespace fnv_Clear {

extern MemoryManager _g_memoryManager;

struct Clear_Class
{
    void* unknown[3];
    int m_pBuffer;
    int m_nSize;
    int m_nCapacity;

    void __thiscall Clear();
};

// Deallocates m_pBuffer through the memory manager if set, then resets m_pBuffer, m_nSize and m_nCapacity to zero.
// @fnv 0x00b0e7f0
void Clear_Class::Clear()
{
    struct Locals
    {
        int count;
        void* buffer;
        int first;
        int second;
        int copiedFirst;
        int copiedSecond;
        char padding1;
        char padding2;
        char source;
        char destination;
    } locals;

    if (m_pBuffer)
    {
        locals.first = m_nSize;
        locals.second = m_pBuffer;
        locals.copiedFirst = locals.first;
        locals.copiedSecond = locals.second;
        locals.destination = locals.source;
        locals.count = (m_nCapacity - m_pBuffer) >> 2;
        locals.buffer = (void*)m_pBuffer;
        _g_memoryManager.Deallocate(locals.buffer);
    }

    m_pBuffer = 0;
    m_nSize = 0;
    m_nCapacity = 0;
}
}  // namespace fnv_Clear

class DoNothing15_Class
{
  public:
    void nullsub_328();
};

// @fnv 0x00b004d0
// src: GUESS 0x00b004d0 (confidence: low)
void DoNothing15_Class::nullsub_328()
{}

struct BSSystemDir_tail
{
    unsigned int pendingState;
    unsigned int otherState;
    unsigned __int64 sequence;
};
struct BSSystemDir_View
{
    BSSystemDir_View* BSSystemDir_BSSystemDir(unsigned int apcPath);
    void SetFullPath(unsigned int value);
};

// Clears pendingState and sequence at offset 0x248, calls SetFullPath with value, and returns this.
// @fnv 0x00b00820
// src: XBOX_RETAIL_PDB 0x00b00820
// pdb: BSSystemDir::BSSystemDir | BSSystemDir.obj | retail, upstream name already matches, high
// pdb params: apcPath
BSSystemDir_View* BSSystemDir_View::BSSystemDir_BSSystemDir(unsigned int apcPath)
{
    reinterpret_cast<BSSystemDir_tail*>(reinterpret_cast<char*>(this) + 0x248)->pendingState = 0;
    reinterpret_cast<BSSystemDir_tail*>(reinterpret_cast<char*>(this) + 0x248)->sequence = 0;
    SetFullPath(apcPath);
    return this;
}

struct ClearFlag_Class
{
    int unk00;
    unsigned char m_bFlag;
    ClearFlag_Class* ClearFlag();
};

// @fnv 0x00b00880
ClearFlag_Class* ClearFlag_Class::ClearFlag()
{
    m_bFlag = 0;
    return this;
}

struct DoNothing16_Class
{
    int unk00;
    void nullsub_329();
};

// @fnv 0x00b008a0
// src: GUESS 0x00b008a0 (confidence: low)
void DoNothing16_Class::nullsub_329()
{}

// If the low byte of _04 is set, obtains a value through virtual slot 0x10 and stores it through result.
// @fnv 0x00b00a80
// src: XBOX_RETAIL_PDB 0x00b00a80
// pdb: BSTaskletManager::CreateTaskGroup | BSTaskletManager.obj | retail, call graph, high
// pdb params: aResult
// pdb locals: bResult, pData
bool __thiscall BSWin32TaskletManager::GetTaskletValue(void* aResult)
{
    bool operationSucceeded;

    {
        int outputValue;

        {
            unsigned char enabled = *reinterpret_cast<unsigned char*>(&this->_04);

            {
                int copiedValue;

                if (enabled != 0)
                {
                    // This slot uses a value-output signature absent from the shared header.
                    typedef bool (__thiscall *GetValueFunction)(BSWin32TaskletManager*, int&);
                    operationSucceeded = reinterpret_cast<GetValueFunction>((*reinterpret_cast<void***>(this))[4])(this, outputValue);
                    copiedValue = outputValue;
                    *static_cast<int*>(aResult) = copiedValue;
                }
                else
                {
                    operationSucceeded = false;
                    *static_cast<int*>(aResult) = 0;
                }
            }
        }
    }

    return operationSucceeded;
}

struct OpenTaskGroup_Class
{
    virtual void virtual0();
    virtual void virtual1();
    virtual void virtual2();
    virtual void virtual3();
    virtual void virtual4();
    virtual bool virtual5(void* value);
    bool enabled;
    bool __thiscall BSTaskletManager_OpenTaskGroup(void** aGroup);
};
// Returns true only if enabled is set and the pointed-to value is non-null and passes virtual5.
// @fnv 0x00b00ae0
// src: XBOX_DEBUG_PDB 0x00b00ae0
// pdb: BSTaskletManager::OpenTaskGroup | BSTaskletManager.obj | debug, upstream name already matches, high
// pdb params: aGroup
bool OpenTaskGroup_Class::BSTaskletManager_OpenTaskGroup(void** aGroup)
{
    bool flag = enabled;
    {
        void* current;
        {
            void* payload;
            return (flag && (current = *aGroup)) ? virtual5(payload = *aGroup) : false;
        }
    }
}

class BSTaskletManager_View
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual bool v18(void* a, void* b, bool c);
    bool m_04;
    bool TryProcessPair(void** a, void** b, bool c);
};

// @fnv 0x00b00b40
// src: XBOX_DEBUG_PDB 0x00b00b40
// pdb: BSTaskletManager::AttachTask | BSTaskletManager.obj | debug, call graph, medium
// pdb params: aGroup, aTask, abLastTask
bool BSTaskletManager_View::TryProcessPair(void** apFirst, void** b, bool abFlag)
{
    bool flagTmp = m_04;
    void* p4;
    void* q;
    void* x7;
    void* y4;
    return (flagTmp && (p4 = *apFirst) != 0 && (q = b[1]) != 0) ? (x7 = b[1], y4 = *apFirst, v18(y4, x7, abFlag))
                                                                : false;
}

class B00C20Item
{
  public:
    virtual void vfn00();
    virtual void Shutdown(int iMode);

    bool m_bShutDown;
};

class B00C20Pool
{
  public:
    virtual void vfn00();
    virtual void vfn04();
    virtual void vfn08();
    virtual void vfn0C();
    virtual void vfn10();
    virtual void vfn14();
    virtual void vfn18();
    virtual void vfn1C();
    virtual void FreeItem(B00C20Item* pkItem);

    void BSTaskletManager_DestroyTaskGroup(B00C20Item*& aGroup);
};

// If rpkItem is non-null, shuts it down when not already shut down, frees it via FreeItem, and clears the reference.
// @fnv 0x00b00c20
// src: XBOX_RETAIL_PDB 0x00b00c20
// pdb: BSTaskletManager::DestroyTaskGroup | BSTaskletManager.obj | retail, call graph, high
// pdb params: aGroup
void B00C20Pool::BSTaskletManager_DestroyTaskGroup(B00C20Item*& aGroup)
{
    B00C20Item* pkItem_ = aGroup;
    bool bShutDown2;
    B00C20Item* pkFree;
    if (pkItem_)
    {
        if (aGroup)
        {
            bShutDown2 = aGroup->m_bShutDown;
            if (!bShutDown2)
                aGroup->Shutdown(0);
        }
        pkFree = aGroup;
        FreeItem(pkFree);
        aGroup = 0;
    }
}

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* hSemaphore, long lReleaseCount,
                                                                long* lpPreviousCount);

class SignalInstanceAvailable_Class
{
  public:
    virtual void vfn_0();
    virtual void vfn_1();
    virtual void vfn_2();
    virtual void vfn_3();
    virtual void vfn_4();
    virtual void vfn_5();
    virtual void vfn_6();
    virtual void vfn_7();
    virtual void vfn_8();
    virtual void vfn_9();
    unsigned char m_04;
    unsigned char m_05;
    unsigned char m_06;
    unsigned char m_07;
    CountingSemaphore m_08;
    void BSTaskletManager_SignalInstanceAvailable();
};

// Releases the semaphore in m_08, increments its counter, sets m_05 to 1, then calls vfn_9.
// @fnv 0x00b00df0
// src: XBOX_RETAIL_PDB 0x00b00df0
// pdb: BSTaskletManager::SignalInstanceAvailable | BSTaskletManager.obj | retail, call graph, high
void SignalInstanceAvailable_Class::BSTaskletManager_SignalInstanceAvailable()
{
    CountingSemaphore* p = &m_08;
    ReleaseSemaphore(p->hSemaphore, 1, 0);
    InterlockedIncrement((volatile long*)&p->iCount);
    m_05 = 1;
    vfn_9();
}

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* destination, long exchange,
                                                                           long comparand);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

extern int BSWin32TaskletData_vtable;
extern int BSTaskletData_vtable;

struct DestroyBSWin32TaskletData_Class
{
    int unk00;
    int unk04;
    int m_08;
    int unk0c;
    long m_10;

    ~DestroyBSWin32TaskletData_Class() throw();
};

// @fnv 0x00b00ec0
// src: GUESS 0x00b00ec0 (confidence: high)
// pdb: BSXenonTaskletData::~BSXenonTaskletData | BSXenonTaskletData.obj | retail, call graph (shared callers), low
DestroyBSWin32TaskletData_Class::~DestroyBSWin32TaskletData_Class() throw()
{
    *(void* volatile*)this = (void*)&BSWin32TaskletData_vtable;
    while (InterlockedCompareExchange(&m_10, 1, 0) != 0)
    {
        Sleep(0);
    }
    if (m_08 != 0)
    {
        m_08 = 0;
    }
    m_10 = 0;
    *(void* volatile*)this = (void*)&BSTaskletData_vtable;
}

extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(const char* pattern);
extern "C" __declspec(dllimport) int __stdcall FindClose(int handle);

struct Archive
{
    virtual void vfn_0();
    virtual void vfn_1();
    virtual void vfn_2();
    virtual void vfn_3();
    virtual void vfn_4();
    virtual void vfn_5();
    virtual int vfn_6(char* data);
    bool __thiscall Archive_PlatformGetLastWriteTime(int apResult);
};

// @fnv 0x00b01510
// src: XBOX_RETAIL_PDB 0x00b01510
// pdb: Archive::PlatformGetLastWriteTime | Archive_Xenon.obj | retail, upstream name already matches, high
// pdb params: apResult
// pdb locals: handle, findData, bResult
bool Archive::Archive_PlatformGetLastWriteTime(int apResult)
{
    char data[0x140];
    int handle = FindFirstFileA((const char*)vfn_6(data));
    bool ok;
    if (handle == -1)
    {
        ok = false;
    }
    else
    {
        FindClose(handle);
        ok = true;
    }
    return ok;
}

extern "C" void(__stdcall* fnv_EnterCriticalSection)(void* pkSection);
extern "C" void(__stdcall* fnv_LeaveCriticalSection)(void* pkSection);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* hSemaphore, long lReleaseCount,
                                                                long* plPreviousCount);

struct B02670CriticalSection
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

class B02670Task
{
  public:
    int unk00;
    int unk04;
    CountingSemaphore m_kCompletionSemaphore;
    B02670CriticalSection m_kLock;
    unsigned char unk2C;
    bool m_bCancelled;
    unsigned char unk2E;
    unsigned char unk2F;
    int unk30;
    int m_iTarget;
    int m_iCompleted;

    void CompleteTask();
};

// Increments m_iCompleted under the lock; if not cancelled and m_iCompleted equals m_iTarget, releases the semaphore and increments its count.
// @fnv 0x00b02670
void B02670Task::CompleteTask()
{
    fnv_EnterCriticalSection(&m_kLock);
    m_iCompleted++;
    bool bSignal = !m_bCancelled && m_iCompleted == m_iTarget;
    fnv_LeaveCriticalSection(&m_kLock);
    if (bSignal)
    {
        CountingSemaphore* pkSemaphore = &m_kCompletionSemaphore;
        ReleaseSemaphore(pkSemaphore->hSemaphore, 1, 0);
        InterlockedIncrement((volatile long*)&pkSemaphore->iCount);
    }
}

void InvalidParameterNoInfoS_00ec7c56();
unsigned int CopyBytesForward(unsigned int a, unsigned int b, unsigned int c);

struct erase_pair
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned char AreIteratorsNotEqual(erase_pair* other);
};

struct erase_tmp
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned char unk0c;
    unsigned char unk0d;
    unsigned char unk0e;
    unsigned char unk0f;
    unsigned int unk10;
};

struct erase_big
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
};

class erase_Class
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;

    erase_pair* erase_00b0e510(erase_pair* out, unsigned int a0, unsigned int a1, unsigned int a2,
                                    unsigned int a3);
};

// @fnv 0x00b0e510
// src: GUESS 0x00b0e510 (confidence: low)
erase_pair* erase_Class::erase_00b0e510(erase_pair* out, unsigned int a0, unsigned int a1,
                                                  unsigned int a2, unsigned int a3)
{
    erase_pair lo;
    erase_pair hi;
    unsigned int r;
    erase_tmp big;
    erase_big t;

    lo.m_00 = 0;
    if (this == 0 || this->m_0c > a1 || a1 > this->m_10)
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    do
    {
    } while (0);
    lo.m_00 = this->m_00;
    lo.m_04 = a1;
    hi.m_00 = 0;
    if (this == 0 || this->m_0c > a3 || a3 > this->m_10)
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    do
    {
    } while (0);
    hi.m_00 = this->m_00;
    hi.m_04 = a3;
    if (lo.AreIteratorsNotEqual(&hi) != 0)
    {
        r = CopyBytesForward(hi.m_04, this->m_10, lo.m_04);
        big.unk00 = this->m_10;
        big.unk04 = big.unk00;
        big.unk08 = r;
        big.unk0d = big.unk0c;
        this->m_10 = r;
    }
    *out = lo;
    return out;
}

extern void __cdecl InvalidParameterNoInfoS_00ec7c56();

struct AreIteratorsNotEqual_Class
{
    int first;
    int second;
    bool __thiscall AreIteratorsNotEqual(const AreIteratorsNotEqual_Class* rhs);
};

// Calls InvalidParameterNoInfoS_00ec7c56 when first is zero or differs from rhs->first, then returns whether second differs from rhs->second.
// @fnv 0x00b10490
// src: GUESS 0x00b10490 (confidence: high)
bool __thiscall AreIteratorsNotEqual_Class::AreIteratorsNotEqual(const AreIteratorsNotEqual_Class* rhs)
{
    if (!((unsigned char)(int)(first != 0) && (unsigned char)(int)(first == rhs->first)))
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    do
    {
    } while (false);
    return !((unsigned char)(int)(second == rhs->second));
}

extern "C" MemoryManager g_memoryManager_011f6238_2;
extern "C" char bad_alloc_std_vtable[];
extern "C" char g_kBadAllocThrowInfo[];
extern "C" void __stdcall __CxxThrowException_00ec7894(void* err2, const char* msg);

struct AllocatePoolArray_err
{
    void* m_vptr;
    unsigned int unk04;
    unsigned int unk08;
    void Init_00ec78f1(unsigned int* out);
};

// Checks that count * 0x1c does not overflow, reports an error if it does, then allocates count * 0x1c bytes from the pool and returns the pointer.
// @fnv 0x00b108e0
void* __cdecl AllocatePoolArray(unsigned int count)
{
    if (count <= 0)
    {
        count = 0;
    }
    else
    {
        if (0xffffffffu / count < 0x1c)
        {
            unsigned int tmp = 0;
            AllocatePoolArray_err err2;
            err2.Init_00ec78f1(&tmp);
            err2.m_vptr = bad_alloc_std_vtable;
            __CxxThrowException_00ec7894(&err2, g_kBadAllocThrowInfo);
        }
    }
    return g_memoryManager_011f6238_2.Game_DoHeapAlloc(count * 0x1c);
}

// Multiplies this 3x3 matrix by rhs and returns the resulting matrix.
// @fnv 0x00b12940
// pdb: CRotTransform::operator* | Branch.obj | retail, call graph (shared callers), medium
// pdb params: cVec3
Mat3 Mat3::Multiply(const Mat3& rhs) const
{
    Mat3 result;
    result.m00 = m00 * rhs.m00 + m01 * rhs.m10 + m02 * rhs.m20;
    result.m01 = m00 * rhs.m01 + m01 * rhs.m11 + m02 * rhs.m21;
    result.m02 = m00 * rhs.m02 + m01 * rhs.m12 + m02 * rhs.m22;
    result.m10 = m10 * rhs.m00 + m11 * rhs.m10 + m12 * rhs.m20;
    result.m11 = m10 * rhs.m01 + m11 * rhs.m11 + m12 * rhs.m21;
    result.m12 = m10 * rhs.m02 + m11 * rhs.m12 + m12 * rhs.m22;
    result.m20 = m20 * rhs.m00 + m21 * rhs.m10 + m22 * rhs.m20;
    result.m21 = m20 * rhs.m01 + m21 * rhs.m11 + m22 * rhs.m21;
    result.m22 = m20 * rhs.m02 + m21 * rhs.m12 + m22 * rhs.m22;
    return result;
}

extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern double kDouble_57p2958;
struct RotationMatrix
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    void __thiscall RotateAxisFromIdentity(float fAngle, float cAxis, float y, float z);
};
// Builds a 3x3 rotation matrix from an angle and axis components, storing the result in m00..m22.
// @fnv 0x00b12ec0
// src: XBOX_RETAIL_PDB 0x00b12ec0
// pdb: CRotTransform::RotateAxisFromIdentity | Branch.obj | retail, call graph, high
// pdb params: fAngle, cAxis
// pdb locals: t, c, z, s, x, y
void RotationMatrix::RotateAxisFromIdentity(float fAngle, float cAxis, float afAxisY, float afAxisZ)
{
    float cosA = (float)((float)(sin((float)(fAngle / kDouble_57p2958))));
    float sinA = (float)((float)(cos((float)(fAngle / kDouble_57p2958))));
    float zAxis = 1.0f - sinA;
    float xAxis = cAxis, yAxis = afAxisY, oneMinusCosA = afAxisZ;
    m00 = zAxis * xAxis * xAxis + sinA;
    m01 = zAxis * xAxis * yAxis + cosA * oneMinusCosA;
    m02 = zAxis * xAxis * oneMinusCosA - cosA * yAxis;
    m10 = zAxis * xAxis * yAxis - cosA * oneMinusCosA;
    m11 = zAxis * yAxis * yAxis + sinA;
    m12 = zAxis * yAxis * oneMinusCosA + cosA * xAxis;
    m20 = zAxis * xAxis * oneMinusCosA + cosA * yAxis;
    m21 = zAxis * yAxis * oneMinusCosA - cosA * xAxis;
    m22 = zAxis * oneMinusCosA * oneMinusCosA + sinA;
}

struct Vec3f
{
    float x, y, z;
};

struct ScratchBlock
{
    Vec3f m_00;
    Vec3f m_0c;
    Vec3f m_18;
};

struct ScratchPair
{
    int m_00;
    int m_04;
};

struct ScratchResult
{
    const float* GetSource();
};

struct ScratchHelper
{
    ScratchResult* Compute(float* out, AddVector_Class* owner, Vec3f* tmp, float scale);
};

// @fnv 0x00b13000
// src: XBOX_DEBUG_PDB 0x00b13000
// pdb: VecInterpolate | Branch.obj | debug, upstream name already matches, high
// pdb params: cStart, cEnd, fPercent
float* VecInterpolate(float* dst, AddVector_Class* pOwner, ScratchHelper* pHelper, float fScale)
{
    Vec3f blk;
    float c3;
    ScratchPair pr;
    ScratchBlock tmp;
    pOwner->AddVector(dst, pHelper->Compute(&c3, pOwner, &blk, fScale)->GetSource());
    return dst;
}

void __cdecl Object_CopyElements12(int, int, int, int, unsigned char, unsigned char);
struct Flag
{
    unsigned char v;
};
// @fnv 0x00b17740
// src: GUESS 0x00b17740 (confidence: medium)
void __cdecl ForwardCopyElements12(int a, int b, int c, int d)
{
    Flag zero = {};
    unsigned char raw4;
    unsigned char copy = raw4;
    {
        int dd_b = b;
        int tau_p;
        int zeta_a;
        zeta_a = a;
        Object_CopyElements12(zeta_a, dd_b, c, d, copy, zero.v);
    }
}

struct BB17790Iterator
{
    int* m_piPtr;
};

struct BB17790PtrCategory
{
    char m_cKind;
};
struct BB17790CheckedTag
{
};

void __cdecl UninitializedCopyElements(BB17790Iterator kFirst, BB17790Iterator kLast, int* piDest, void* pvAllocator,
                          BB17790PtrCategory kCategory, BB17790CheckedTag kChecked);

// Forwards the iterator range, destination pointer and allocator to UninitializedCopyElements along with an uninitialized category and a checked tag.
// @fnv 0x00b17790
// src: GUESS 0x00b17790 (confidence: low)
void __cdecl move_short_00b17790(BB17790Iterator kFirst, BB17790Iterator kLast, int* piDest, void* pvAllocator)
{
    BB17790CheckedTag kChecked = {};
    BB17790PtrCategory kCategorySource4;
    BB17790PtrCategory kCategory = kCategorySource4;
    BB17790Iterator kLastBase = kLast;
    int* kDest;
    BB17790Iterator kFirstBase3 = kFirst;
    UninitializedCopyElements(kFirstBase3, kLastBase, piDest, pvAllocator, kCategory, kChecked);
}

struct SortEntry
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
    float key;
};
// Orders three SortEntry pointers by their key field using compare-and-swap passes.
// @fnv 0x00b17850
void SortThreeEntries(SortEntry** apFirst, SortEntry** apSecond, SortEntry** apThird)
{
    {
        float left0 = (*apSecond)->key;
        float right0 = (*apFirst)->key;
        if (((unsigned char)(left0 > right0 ? 1 : 0)) && apSecond != apFirst)
        {
            SortEntry* swap0 = *apSecond;
            *apSecond = *apFirst;
            *apFirst = swap0;
        }
    }
    {
        float right1 = (*apThird)->key;
        float left1 = (*apSecond)->key;
        if (((unsigned char)(right1 > left1 ? 1 : 0)) && apThird != apSecond)
        {
            SortEntry* swap1 = *apThird;
            *apThird = *apSecond;
            *apSecond = swap1;
        }
    }
    {
        float right2 = (*apSecond)->key;
        float left2 = (*apFirst)->key;
        if (((unsigned char)(right2 > left2 ? 1 : 0)) && apSecond != apFirst)
        {
            SortEntry* swap2 = *apSecond;
            *apSecond = *apFirst;
            *apFirst = swap2;
        }
    }
}

struct ResizeArray_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    int* m_0c;
    int* m_10;
    int* m_14;

    bool ResizeArray(unsigned int count);
};

struct ResizeArray_pad
{
    unsigned int u00;
    unsigned int u04;
    unsigned int u08;
    unsigned int u0c;
    unsigned int u10;
    unsigned int u14;
    unsigned int u18;
    unsigned int u1c;
    unsigned int u20;
    unsigned int u24;
    unsigned int u28;
    unsigned int u2c;
    unsigned int u30;
    unsigned int u34;
    unsigned int u38;
    unsigned int u3c;
    unsigned int u40;
    unsigned int u44;
    unsigned int u48;
    unsigned int u4c;
    unsigned int u50;
    unsigned int u54;
    unsigned int u58;
    unsigned int u5c;
    unsigned int u60;
    unsigned int u64;
    unsigned int u68;
    unsigned int u6c;
    unsigned int u70;
    unsigned int u74;
    unsigned int u78;
    unsigned int u7c;
    unsigned int u80;
};

void BxLengthError_Thunk();
int* AllocateArrayOfDwords(unsigned int count, int zero);

// @fnv 0x00b17e90
bool ResizeArray_Class::ResizeArray(unsigned int count)
{
    ResizeArray_pad scratch;
    unsigned int cap;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    if (count == 0)
    {
        return false;
    }
    else
    {
        cap = 0x3fffffff;
        if ((cap > 0 ? cap : 1) < count)
        {
            BxLengthError_Thunk();
        }
        else
        {
            m_0c = AllocateArrayOfDwords(count, 0);
            m_10 = m_0c;
            m_14 = m_0c + count;
        }
    }
    return true;
}

namespace fnv_InvokeLockedCallback {
#include <windows.h>

extern unsigned int g_uiCallbackLockInitFlags;
extern CRITICAL_SECTION g_kCallbackCriticalSection;
void __cdecl DestroyCallbackCriticalSection();
int __cdecl _atexit(void(__cdecl* fn)());

// Initializes the critical section once, then calls the stored callback with a, b, c under the lock, returning 1 if no callback is set.
// @fnv 0x00b00980
// src: GUESS 0x00b00980 (confidence: high)
unsigned char __cdecl CallLockedCallback(int a, int b, int c)
{
    unsigned char result;
    unsigned char called;
    if ((g_uiCallbackLockInitFlags & 1) == 0)
    {
        g_uiCallbackLockInitFlags |= 1;
        InitializeCriticalSection(&g_kCallbackCriticalSection);
        _atexit(DestroyCallbackCriticalSection);
    }
    EnterCriticalSection(&g_kCallbackCriticalSection);
    if (g_pfnLockedCallback != 0)
    {
        result = reinterpret_cast<unsigned char(__cdecl*)(int, int, int)>(g_pfnLockedCallback)(a, b, c);
    }
    else
    {
        result = 1;
    }
    called = result;
    LeaveCriticalSection(&g_kCallbackCriticalSection);
    return called;
}
}  // namespace fnv_InvokeLockedCallback

void* _memmove(void* pDst, const void* pSrc, unsigned int uiSize);
struct BufferPos
{
    char* pcData;
    unsigned int uiElapsedMilliseconds;
};
struct ArchiveFile_ReadFromBuffer_Class
{
    char pad00[0x10];
    unsigned int m_uiBufferSize;
    unsigned int m_uiBufferFill;
    unsigned int m_uiBufferPos;
    unsigned int unk1C;
    char* m_pString;
    unsigned int ReadAtOffset(void* pDst, unsigned int uiSize, unsigned int uiElapsedMilliseconds);
    unsigned int ArchiveFile_ReadFromBuffer(void* pDst, unsigned int uiSize);
};

// @fnv 0x00b01800
// src: COMMUNITY 0x00b01800
unsigned int ArchiveFile_ReadFromBuffer_Class::ArchiveFile_ReadFromBuffer(void* pDst, unsigned int uiSize)
{
    unsigned int uiDone = 0;
    unsigned int uiAvail = m_uiBufferFill - m_uiBufferPos;
    if (uiSize > uiAvail)
    {
        if (uiAvail > 0)
        {
            BufferPos kPos = {m_pString + m_uiBufferPos, 0};
            _memmove(pDst, kPos.pcData, uiAvail);
            pDst = (char*)pDst + uiAvail;
            uiSize -= uiAvail;
            uiDone = uiAvail;
        }
        m_uiBufferFill = 0;
        m_uiBufferPos = 0;
        if (uiSize > m_uiBufferSize)
        {
            return ReadAtOffset(pDst, uiSize, uiDone) + uiDone;
        }
        else
        {
            m_uiBufferFill = ReadAtOffset(m_pString, m_uiBufferSize, uiDone);
            if (m_uiBufferFill < uiSize)
                uiSize = m_uiBufferFill;
        }
    }
    {
        BufferPos kSrc = {m_pString + m_uiBufferPos, 0};
        _memmove(pDst, kSrc.pcData, uiSize);
    }
    m_uiBufferPos += uiSize;
    return uiDone + uiSize;
}

struct StripDestination
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    unsigned short unk24;
    unsigned short stripCount;
    void CIndexedGeometry_AddStrip(unsigned short nLodLevel, unsigned short* pStrip, unsigned short nStripLength);
};
struct StripBuilder
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    int rowCount;
    unsigned short width;
    unsigned int baseIndex;
    void BuildStripIndices(unsigned short id, StripDestination* destination);
};
// @fnv 0x00b135a0
// pdb: CIdvBranch::ComputeLod | Branch.obj | debug, object-file run extension, low
// pdb params: nDiscreteLodLevel, pGeometry
// pdb locals: fCrossSectionStep, pStrip, nIndexCount, nTargetVertexCount, fCrossSectionIndex, nTargetCrossSection, nInterleavedIndex, i, nLoopAround, j
void StripBuilder::BuildStripIndices(unsigned short ausStripId, StripDestination* destination)
{
    if (width >= 2)
    {
        int position = width;
        float columns = position == 0 ? 1.0 : (double)width / position;
        int rows = rowCount;
        unsigned short* step;
        int indices = (rows - 1) * (2 * position + 4);
        step = new unsigned short[indices];
        destination->CIndexedGeometry_AddStrip(ausStripId, step, (unsigned short)indices);
        int count = 0;
        float index = 0.0f;
        for (int row = 0; row < rows - 1; row++)
        {
            int start = (int)index;
            step[count++] = (unsigned short)(baseIndex + (width + 1) + (int)index);
            step[count++] = (unsigned short)(baseIndex + (int)index);
            index += columns;
            for (int column = 1; column < position; column++)
            {
                step[count++] = (unsigned short)(baseIndex + (width + 1) + (int)index);
                step[count++] = (unsigned short)(baseIndex + (int)index);
                index += columns;
            }
            step[count++] = (unsigned short)(baseIndex + (width + 1) + start + width);
            step[count++] = (unsigned short)(baseIndex + start + width);
            index = (float)(start + width + 1);
            step[count++] = (unsigned short)(baseIndex + (width + 1) + start);
            step[count++] = (unsigned short)(baseIndex + (width + 1) + start);
        }
        destination->stripCount++;
    }
}

extern "C" char bad_alloc_std_vtable[];
extern "C" char g_kBadAllocThrowInfo[];
extern "C" void __stdcall __CxxThrowException_00ec7894(void* err2, const char* msg);

// @fnv 0x00b16b00
// src: GUESS 0x00b16b00 (confidence: high)
int* AllocateArrayOfDwords(unsigned int count, int aiUnused)
{
    if (count <= 0)
        count = 0;
    else if (0xffffffffu / count < 4)
    {
        AllocatePoolArray_err val;
        unsigned int err = 0;
        val.Init_00ec78f1(&err);
        val.m_vptr = bad_alloc_std_vtable;
        __CxxThrowException_00ec7894(&val, g_kBadAllocThrowInfo);
    }
    return (int*)operator new(count << 2);
}

extern "C" size_t __cdecl wcslen(const wchar_t* s);
extern "C" void* __cdecl memmove(void* dst, const void* src, size_t size);

struct Pad36
{
    unsigned int unk00[9];
};
struct WStr
{
    wchar_t* pString;
    unsigned short sLen;
    unsigned short sMaxLen;
    bool BSStringT_wchar_t_Set(const wchar_t* text, unsigned int length);
    WStr& Append(const wchar_t* text);
};

// Appends text to the string, growing the buffer when needed and updating the length, or assigns it when the string is empty.
// @fnv 0x00b00120
WStr& WStr::Append(const wchar_t* awcText)
{
    unsigned int addLen, newLen;
    if (awcText)
    {
        wchar_t* p = pString;
        if (p)
        {
            wchar_t* s1;
            addLen = awcText ? wcslen(awcText) : 0;
            newLen = (sLen == 0xFFFF ? (s1 = pString, wcslen(s1)) : sLen) + addLen;
            if (newLen > sMaxLen)
            {
                Pad36 pad1;
                wchar_t* s2 = pString;
                BSStringT_wchar_t_Set(s2, newLen);
            }
            {
                Pad36 pad;
                wchar_t* dst;
                wchar_t* s3;
                dst = pString + (sLen == 0xFFFF ? (s3 = pString, wcslen(s3)) : sLen);
                memmove(dst, awcText, addLen * 2 + 2);
            }
            sLen = newLen <= 0xFFFF ? (unsigned short)newLen : 0xFFFF;
        }
        else
        {
            BSStringT_wchar_t_Set(awcText, 0);
        }
    }
    return *this;
}

unsigned int strlen(const char* s);
const char* strrchr(const char* s, int c);
void* memcpy(void* d, const void* s, unsigned int n);
int strcpy_s(char* d, unsigned int n, const char* s);

struct DirFileTime
{
    unsigned int dwLowDateTime;
    unsigned int dwHighDateTime;
};
struct DirectoryFindData
{
    unsigned int dwFileAttributes;
    DirFileTime ftCreationTime;
    DirFileTime ftLastAccessTime;
    DirFileTime ftLastWriteTime;
    unsigned int nFileSizeHigh;
    unsigned int nFileSizeLow;
    unsigned int dwReserved0;
    unsigned int dwReserved1;
    char cFileName[260];
    char cAlternateFileName[14];
};
extern void*(__stdcall* g_pfnFindFirstFile)(const char* pattern, DirectoryFindData* data);
extern int(__stdcall* g_pfnFindNextFile)(void* handle, DirectoryFindData* data);

extern MemoryManager g_dirAllocator;

// Enumerates files matching pattern, builds full paths from path and adds each to list, then closes the find handle.
// @fnv 0x00b01930
// pdb: FileFinder::PlatformBuildFileList | FileFinder_Xenon.obj | debug, object-file run extension, low
// pdb params: apSearchName, apBaseFilename, apFileList
// pdb locals: hfile, fileData, iPathSize, pslash, isize, pfound, idif
void CollectDirectoryEntries(const char* pattern, const char* path, BSSimpleList<char*>* list)
{
    DirectoryFindData findData_2;
    void* hFind9 = g_pfnFindFirstFile(pattern, &findData_2);
    if (hFind9 != (void*)-1)
    {
        unsigned int dirLen3 = strlen(path);
        const char* slashTmp = strrchr(path, '\\');
        if (slashTmp)
        {
            dirLen3 -= strlen(slashTmp + 1);
        }
        do
        {
            unsigned int total = dirLen3 + strlen(findData_2.cFileName) + 1;
            char* name;
            void* aMem;
            name = (char*)(aMem = g_dirAllocator.Allocate(total));
            char* aDest = name;
            memcpy(aDest, path, dirLen3);
            name[dirLen3] = 0;
            char* searchTmp = name;
            char* fileName4 = (char*)strrchr(searchTmp, '\\');
            if (fileName4)
            {
                fileName4++;
                unsigned int remainVal = total - (fileName4 - name);
                strcpy_s(fileName4, remainVal, findData_2.cFileName);
                list->AddHead(name);
                {
                    unsigned int u1, u2, u3;
                }
            }
        } while (g_pfnFindNextFile(hFind9, &findData_2));
        FindClose((int)hFind9);
    }
}

// @fnv 0x00b10830
// src: GUESS 0x00b10830 (confidence: high)
void __cdecl AllocateDwordArray(unsigned int count)
{
    if (count <= 0u)
    {
        count = 0;
    }
    else
    {
        if (0xffffffffu / count < 4u)
        {
            AllocatePoolArray_err value;
            unsigned int error = 0;
            value.Init_00ec78f1(&error);
            value.m_vptr = (void*)bad_alloc_std_vtable;
            __CxxThrowException_00ec7894(&value, g_kBadAllocThrowInfo);
        }
    }
    g_memoryManager_011f6238_2.Game_DoHeapAlloc(count << 2);
}

typedef struct B10C20Elem
{
    int m00, m04, m08, m0c, m10, m14, m18;
} B10C20Elem;

// Copies each element from the range [first, last) into dest, returning the advanced dest pointer.
// @fnv 0x00b10c20
// src: GUESS 0x00b10c20 (confidence: medium)
B10C20Elem* __cdecl Object_CopyElementRange(B10C20Elem* first, B10C20Elem* last, B10C20Elem* dest)
{
    B10C20Elem* original = dest;
    try
    {
        for (; first != last; ++dest, ++first)
        {
            B10C20Elem* p = dest;
            B10C20Elem* q = p;
            B10C20Elem* r;
            if (q != 0)
            {
                *q = *first;
                r = q;
            }
            else
            {
                r = 0;
            }
        }
    }
    catch (...)
    {
        for (; original != dest; ++original)
            ;
        throw;
    }
    return dest;
}

struct CopyStructArray_Class
{
    int m0, m4, m8, mc, md, me;
};

// @fnv 0x00b16cd0
void __cdecl CopyStructArray(CopyStructArray_Class* apDest, unsigned int auiCount, CopyStructArray_Class* apSource)
{
    void* v14 = (void*)apDest;
    try
    {
        for (; auiCount > 0; auiCount -= 1, apDest += 1)
        {
            void* v18 = (void*)apDest;
            CopyStructArray_Class* v1c3 = (CopyStructArray_Class*)v18;
            void* v20;
            if (v1c3)
            {
                *v1c3 = *apSource;
                v20 = v1c3;
            }
            else
            {
                v20 = 0;
            }
            (void)v20;
        }
    }
    catch (...)
    {
        for (; v14 != (void*)apDest; v14 = (char*)v14 + 0x18)
        {
        }
        throw;
    }
}

struct CopyElem12
{
    unsigned int m_iWordAt00;
    unsigned int m_iWordAt04;
    unsigned int m_8;
};

// Copies each CopyElem12 from the range [src, srcEnd) into dst, returning the advanced destination pointer.
// @fnv 0x00b17b40
// src: GUESS 0x00b17b40 (confidence: medium)
CopyElem12* __cdecl Object_CopyElements12(CopyElem12* src, CopyElem12* srcEnd, CopyElem12* dst)
{
    CopyElem12* begin = dst;
    try
    {
        for (; src != srcEnd; dst = dst + 1, src = src + 1)
        {
            CopyElem12* kP = dst;
            CopyElem12* q = kP;
            CopyElem12* res4;
            if (q != 0)
            {
                *q = *src;
                res4 = q;
            }
            else
            {
                res4 = 0;
            }
        }
    }
    catch (...)
    {
        for (; begin != dst; begin = begin + 1)
        {
        }
        throw;
    }
    return dst;
}

typedef void* HANDLE;
typedef unsigned long DWORD;
typedef DWORD(__stdcall* ThreadStartFn)(void*);

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(BSThreadCriticalSectionPC*);
extern "C" __declspec(dllimport) HANDLE __stdcall CreateSemaphoreA(void*, long, long, const char*);
extern "C" __declspec(dllimport) HANDLE
    __stdcall CreateThread(void*, unsigned long, ThreadStartFn, void*, DWORD, DWORD*);

struct CriticalSectionInit
{
    BSThreadCriticalSectionPC* section;
    int state;
};

struct TaskThreadPoolBase
{
    bool bActive;
    bool m_bThirdThreadFlag;
    CountingSemaphore baseSemaphore;
    TaskThreadPoolBase();
    virtual ~TaskThreadPoolBase();
};

DWORD __stdcall WorkerThreadProc(void* param);
DWORD __stdcall MainThreadProc(void* param);

struct BSWin32TaskletManager_View : TaskThreadPoolBase
{
    HANDLE mainThread;
    unsigned int numThreads;
    unsigned int numCreated;
    HANDLE threads[6];
    DWORD threadIDs[6];
    bool unk50;
    BSThreadCriticalSectionPC critSection;
    void* slots[64];
    int unk16c, unk170, unk174, unk178, unk17c, unk180, unk184, unk188;
    int unk18c, unk190, unk194, unk198, unk19c, unk1a0, unk1a4, unk1a8;
    int unk1ac, unk1b0, unk1b4, unk1b8, unk1bc, unk1c0, unk1c4, unk1c8;
    int unk1cc, unk1d0, unk1d4, unk1d8, unk1dc, unk1e0, unk1e4, unk1e8;
    int unk1ec, unk1f0, unk1f4, unk1f8, unk1fc, unk200, unk204, unk208;
    int unk20c, unk210, unk214, unk218, unk21c, unk220, unk224, unk228;
    int unk22c, unk230, unk234, unk238, unk23c, unk240, unk244, unk248;
    int unk24c, unk250, unk254, unk258, unk25c, unk260, unk264, unk268;
    // Its constructor is expanded below; avoid an additional out-of-line constructor call.
    int semaphoreStorage[sizeof(CountingSemaphore) / sizeof(int)];

    BSWin32TaskletManager_View(unsigned int count);
    virtual ~BSWin32TaskletManager_View();
};

// Initializes the thread pool by creating a critical section, a semaphore, and up to six worker threads plus one main thread.
// @fnv 0x00b01d50
// src: GUESS 0x00b01d50 (confidence: medium)
BSWin32TaskletManager_View::BSWin32TaskletManager_View(unsigned int count)
{
    mainThread = 0;
    numThreads = count > 6 ? 6 : count;
    numCreated = 0;
    unk50 = false;
    DWORD threadID;
    {
        CriticalSectionInit initCS;
        initCS.section = &critSection;
        InitializeCriticalSection(initCS.section);
    }
    {
        CountingSemaphore* pSem = (CountingSemaphore*)&semaphoreStorage;
        pSem->iCount = 0;
        pSem->m_iMaximumCount = 0x7fffffff;
        pSem->hSemaphore = CreateSemaphoreA(0, pSem->iCount, pSem->m_iMaximumCount, 0);
    }
    unsigned int i;
    for (i = 0; i < 64; i++)
        slots[i] = 0;
    for (i = 0; i < 6; i++)
    {
        threads[i] = 0;
        threadIDs[i] = 0;
    }
    for (i = 0; i < numThreads; i++)
    {
        threads[i] = CreateThread(0, 0, WorkerThreadProc, this, 4, &threadIDs[i]);
        if (threads[i] == 0)
            break;
        else
            numCreated++;
    }
    bActive = numCreated > 0;
    if (bActive)
        mainThread = CreateThread(0, 0, MainThreadProc, this, 0, &threadID);
}

extern int BSTaskletManager_vtable;

struct Init_Class
{
    void* __thiscall Init();
};

// Initializes the object's vtable, zeroes two bytes, and creates a semaphore with initial count 0 and maximum count 1.
// @fnv 0x00b02720
void* __thiscall Init_Class::Init()
{
    *(int*)this = (int)&BSTaskletManager_vtable;
    ((unsigned char*)this)[4] = 0;
    ((unsigned char*)this)[5] = 0;
    int* p = (int*)((char*)this + 8);
    *p = 0;
    p[2] = 1;
    p[1] = (int)CreateSemaphoreA(0, *p, p[2], 0);
    return this;
}

extern int BSWin32TaskletGroupData_vtable;
struct ConstructBSWin32TaskletGroupData_Class
{
    void* vtable;
    char bActive;
    void* pGroup;
    ConstructBSWin32TaskletGroupData_Class();
};
struct CSFields
{
    long LockCount;
    long Semaphore;
    long Pad1;
};
// Constructor that sets the vtable and bActive, creates a semaphore (max count 1) and a critical section, and zeroes several fields.
// @fnv 0x00b027c0
// src: GUESS 0x00b027c0 (confidence: high)
ConstructBSWin32TaskletGroupData_Class::ConstructBSWin32TaskletGroupData_Class()
{
    vtable = &BSTaskletGroupData_vtable;
    bActive = 1;
    vtable = &BSWin32TaskletGroupData_vtable;
    CSFields* pCS = (CSFields*)((char*)this + 8);
    pCS->LockCount = 0;
    pCS->Pad1 = 1;
    pCS->Semaphore = (long)CreateSemaphoreA(0, 0, 1, 0);
    BSThreadCriticalSectionPC* pCS2 = (BSThreadCriticalSectionPC*)((char*)this + 0x14);
    InitializeCriticalSection(pCS2);
    ((char*)this)[0x2c] = 0;
    ((char*)this)[0x2d] = 0;
    ((char*)this)[0x2e] = 0;
    *(int*)((char*)this + 0x30) = 0;
    *(int*)((char*)this + 0x34) = 0;
    *(int*)((char*)this + 0x38) = 0;
}

struct B0Elem
{
    int m0, m4, m8, mc, m10, m14, m18;
};
struct B0Vector
{
    int unk00, unk04, unk08;
    B0Elem* m_pHeadNode;
    B0Elem* m_last;
    B0Elem* m_pFreeList;
    void ReleaseEntries();
};
struct B0Locals
{
    int current;
    B0Elem* first1;
    B0Elem* last1;
    B0Elem* n;
    B0Elem* tags;
    B0Elem* toFree;
    B0Elem* iter;
    unsigned char pad0, pad1, oldtag, newtag;
};
// Deallocates the B0Elem node array and resets m_pHeadNode, m_last, and m_pFreeList to null.
// @fnv 0x00b0ea80
// src: GUESS 0x00b0ea80 (confidence: medium)
void B0Vector::ReleaseEntries()
{
    if (m_pHeadNode != 0)
    {
        B0Locals v;
        v.last1 = m_last;
        v.n = m_pHeadNode;
        v.tags = v.last1;
        v.toFree = v.n;
        v.newtag = v.oldtag;
        for (v.iter = v.toFree; v.iter != v.tags; ++v.iter)
        {
        }
        v.current = m_pFreeList - m_pHeadNode;
        v.first1 = m_pHeadNode;
        g_memoryManager.Deallocate(v.first1);
    }
    m_pHeadNode = 0;
    m_last = 0;
    m_pFreeList = 0;
}

struct ForwardCopyElementRange_cat
{
    bool unk00;
};
struct ForwardCopyElementRange_tag
{
    bool unk00;
};
struct ForwardCopyElementRange_pair
{
    unsigned int lo;
    unsigned int hi;
};

void __cdecl Object_CopyElementRange(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, ForwardCopyElementRange_cat a5,
                          ForwardCopyElementRange_tag a6);

// Forwards first, last, dest and al to Object_CopyElementRange along with an uninitialized one-byte tag and a zeroed one-byte kind.
// @fnv 0x00b10940
// src: GUESS 0x00b10940 (confidence: medium)
void __cdecl ForwardCopyElementRange(unsigned int first, unsigned int last, unsigned int dest, unsigned int al)
{
    ForwardCopyElementRange_tag kind = {};
    ForwardCopyElementRange_cat tag;
    ForwardCopyElementRange_cat iter;
    tag = iter;
    unsigned int n = last;
    ForwardCopyElementRange_pair val;
    val.lo = first;
    Object_CopyElementRange(val.lo, n, dest, al, tag, kind);
}

void __cdecl TESFile_FreeDecompressedBuffer(int block);

struct Tidy_Class
{
    int unk00;
    int unk04;
    int unk08;
    int m_0c;
    int m_10;
    int m_14;
    void Tidy();
};

struct Rng
{
    int a;
    int b;
};
// If m_0c is set, passes it to FreeDecompressedBuffer; then zeroes m_0c, m_10 and m_14.
// @fnv 0x00b15600
// src: GUESS 0x00b15600 (confidence: medium)
void Tidy_Class::Tidy()
{
    if (!!m_0c)
    {
        unsigned char it;
        char c3;
        Rng pForm;
        pForm.a = m_10;
        pForm.b = m_0c;
        Rng tmp = pForm;
        it = c3;
        unsigned long c1;
        for (c1 = tmp.b; c1 != tmp.a; c1 += 0x18)
        {
        }
        int kCount;
        kCount = (m_14 - m_0c) / 0x18;
        long block = m_0c;
        TESFile_FreeDecompressedBuffer(block);
    }
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
}

extern "C" int __cdecl strcat_s(char* d, size_t n, const char* s);
// pdb: structure _FILETIME, size 0x8, 2 members
struct _FILETIME
{
    unsigned long dwLowDateTime;
    unsigned long dwHighDateTime;
};
// pdb: structure _WIN32_FIND_DATAA, size 0x140, 10 members
struct _WIN32_FIND_DATAA
{
    unsigned long dwFileAttributes;
    _FILETIME ftCreationTime;
    _FILETIME ftLastAccessTime;
    _FILETIME ftLastWriteTime;
    unsigned long nFileSizeHigh;
    unsigned long nFileSizeLow;
    unsigned long dwReserved0;
    unsigned long dwReserved1;
    char cFileName[260];
    char cAlternateFileName[14];
};
__declspec(dllimport) int __stdcall FindFirstFileA(const char*, _WIN32_FIND_DATAA*);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(int, _WIN32_FIND_DATAA*);
extern "C" __declspec(dllimport) int __stdcall CompareFileTime(const _FILETIME*, const _FILETIME*);
struct BSHash_Class
{
    const char* text;
    unsigned int flags;
    void* BSHash_ctor(const char*, int);
};
struct DirectoryArchive
{
    bool Archive_FindDirectory(BSHash_Class*, int*, int);
    bool Archive_InvalidateFile_(int, BSHash_Class*, int);
    int Archive_InvalidateOlderFilesByPath(const char* apBasePath, const char* apPath, const _FILETIME* apArchiveTime);
};
// Recursively walks root plus directory with FindFirstFileA, counting files written after since for which InvalidateFile returns true.
// @fnv 0x00b01590
// src: XBOX_RETAIL_PDB 0x00b01590
// pdb: Archive::InvalidateOlderFilesByPath | Archive_Xenon.obj | retail, upstream name already matches, high
// pdb params: apBasePath, apPath, apArchiveTime
// pdb locals: handle, findData, clength, inumInvalidated, directoryHash, idirectoryIndex, hashPath, ppath, bdirectoryFound, bcontinue, filenameHash
int DirectoryArchive::Archive_InvalidateOlderFilesByPath(const char* apBasePath, const char* apPath, const _FILETIME* apArchiveTime)
{
    int count3 = 0;
    char next[260];
    char data2[260];
    _WIN32_FIND_DATAA data5;
    int state;
    bool current;
    unsigned char result;
    BSHash_Class meshName3;
    int countB;
    bool value;
    strcpy_s(next, 260, apBasePath);
    strcat_s(next, 260, apPath);
    strcat_s(next, 260, "*.*");
    state = FindFirstFileA(next, &data5);
    if (state == -1)
        return 0;
    current = true;
    strcpy_s(data2, 260, apPath);
    result = (unsigned char)strlen(data2);
    if (result > 1)
        data2[result - 1] = 0;
    meshName3.BSHash_ctor(data2, 2);
    value = false;
    if (Archive_FindDirectory(&meshName3, &countB, 0))
        value = true;
    while (current)
    {
        if ((data5.dwFileAttributes & 0x10) && data5.cFileName[0] != '.')
        {
            strcpy_s(next, 260, apPath);
            strcat_s(next, 260, data5.cFileName);
            strcat_s(next, 260, "\\");
            count3 += Archive_InvalidateOlderFilesByPath(apBasePath, next, apArchiveTime);
        }
        else if (value)
        {
            if (CompareFileTime(&data5.ftLastWriteTime, apArchiveTime) > 0)
            {
                BSHash_Class fileName;
                fileName.BSHash_ctor(data5.cFileName, 0);
                if (Archive_InvalidateFile_(countB, &fileName, 0))
                    count3++;
            }
        }
        current = (bool)FindNextFileA(state, &data5);
    }
    FindClose(state);
    return count3;
}

// Looks up path with g_pfnFindFirstFile, copies the match's last write time into out and closes the handle; returns whether the lookup succeeded.
// @fnv 0x00b01b60
// src: XBOX_RETAIL_PDB 0x00b01b60
// pdb: FileFinder::PlatformGetFileTime | FileFinder_Xenon.obj | retail, call graph, high
// pdb params: apFileName, arFileTime
// pdb locals: findData, hfile
bool FileFinder_PlatformGetFileTime(const char* apFileName, DirFileTime* arFileTime)
{
    void* h;
    DirectoryFindData findData;
    h = g_pfnFindFirstFile(apFileName, &findData);
    if (h != reinterpret_cast<void*>(-1))
    {
        *arFileTime = findData.ftLastWriteTime;
        FindClose(reinterpret_cast<int>(h));
        return true;
    }
    return false;
}

typedef int(__stdcall* FindFirstFileAFn)(const char* pattern, _WIN32_FIND_DATAA* findData);
typedef int(__stdcall* FindFirstFileA1Fn)(const char* pattern);

// Checks whether a file matching the given pattern exists by calling FindFirstFileA and closing the handle immediately.
// @fnv 0x00b01af0
// src: XBOX_RETAIL_PDB 0x00b01af0
// pdb: FileFinder::PlatformFindSingleFile | FileFinder_Xenon.obj | retail, upstream name already matches, high
// pdb params: apSearchName
// pdb locals: bResult, hfile, fileData
bool __cdecl FileFinder_PlatformFindSingleFile(const char* apSearchName)
{
    _WIN32_FIND_DATAA findData;
    HANDLE handle = (HANDLE)((FindFirstFileAFn)(FindFirstFileA1Fn)&FindFirstFileA)(apSearchName, &findData);
    {
        bool found;
        if (handle != (HANDLE)-1)
        {
            found = true;
            FindClose((int)handle);
        }
        else
        {
            found = false;
        }
        return found;
    }
}

typedef long LONG;
typedef void* HANDLE;
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct BSWin32TaskletGroupData_WaitForCompletion_Class
{
    void __thiscall BSWin32TaskletGroupData_WaitForCompletion(int unused);
};

// @fnv 0x00b02920
// src: COMMUNITY 0x00b02920
void __thiscall BSWin32TaskletGroupData_WaitForCompletion_Class::BSWin32TaskletGroupData_WaitForCompletion(int unused)
{
    if (*(int*)((char*)this + 0x38) != *(int*)((char*)this + 0x34))
    {
        char* ptr = (char*)this + 8;
        WaitForSingleObject(*(HANDLE*)(ptr + 4), 0xffffffff);
        InterlockedDecrement((LONG*)ptr);
    }
    *(char*)((char*)this + 4) = 1;
    *(char*)((char*)this + 0x2c) = 0;
}
