extern "C" unsigned char g_abWarningContextDisabled[];


// src/staging/blk_00c20000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include "../../include/BSMultiBoundNode.h"
#include "../../include/NiObject.h"
#include "../../include/MessageHandler.h"
#include "../../include/QueuedParents.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiStream.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTPrimitiveArray.h"
#include "../../include/NiUpdateData.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct NiObject_View
{
    char __thiscall BSMultiBoundRoom_IsEqual(void* pkObject);
    char __thiscall IsSameAs(void* pObject);
};

// Calls IsSameAs with arg and returns its result unchanged.
// @fnv 0x00c3a090
// src: XBOX_DEBUG_PDB 0x00c3a090
// pdb: BSMultiBoundRoom::IsEqual | BSMultiBoundRoom.obj | debug, upstream name already matches, high
// pdb params: pkObject
// pdb locals: bres
char __thiscall NiObject_View::BSMultiBoundRoom_IsEqual(void* pkObject)
{
    char result = IsSameAs(pkObject);
    return result;
}

extern "C" void* BSMultiBoundRoom_ms_RTTI;

struct BSMultiBoundRoom_GetRTTI_Class
{
    void* __thiscall BSMultiBoundRoom_GetRTTI();
};

// @fnv 0x00c3a610
// src: COMMUNITY 0x00c3a610
void* __thiscall BSMultiBoundRoom_GetRTTI_Class::BSMultiBoundRoom_GetRTTI()
{
    return &BSMultiBoundRoom_ms_RTTI;
}

extern MemoryManager g_memoryManager;

struct AllocatePointerBuffer_Class
{
    void* AllocatePointerBuffer(unsigned int size);
};

// Allocates size*4 bytes through g_memoryManager and returns the resulting pointer.
// @fnv 0x00c3a640
// src: GUESS 0x00c3a640 (confidence: high)
void* AllocatePointerBuffer_Class::AllocatePointerBuffer(unsigned int size)
{
    void* result = g_memoryManager.Allocate(size << 2);
    return result;
}

namespace fnv_ReallocatePointerBuffer {
extern MemoryManager g_memoryManager;

struct ReallocatePointerBuffer_Class
{
    void* Reallocate_Thunk(void* old, unsigned int count);
};

// @fnv 0x00c3a670
// src: GUESS 0x00c3a670 (confidence: high)
void* __thiscall ReallocatePointerBuffer_Class::Reallocate_Thunk(void* apBlock, unsigned int count)
{
    return g_memoryManager.Reallocate(apBlock, count * 4);
}
}  // namespace fnv_ReallocatePointerBuffer

extern "C" void* BSReference_ms_RTTI;

struct GetGlobalPointer_Class
{
    void* __thiscall GetGlobalPointer();
};

// @fnv 0x00c3b9e0
void* __thiscall GetGlobalPointer_Class::GetGlobalPointer()
{
    return &BSReference_ms_RTTI;
}

extern "C" void* BSNodeReferences_ms_RTTI;

struct BSNodeReferences_GetRTTI_Class
{
    void* __thiscall BSNodeReferences_GetRTTI();
};

// @fnv 0x00c3ba70
// src: COMMUNITY 0x00c3ba70
void* __thiscall BSNodeReferences_GetRTTI_Class::BSNodeReferences_GetRTTI()
{
    return &BSNodeReferences_ms_RTTI;
}

// @fnv 0x00c3c200
// src: GUESS 0x00c3c200 (confidence: low)
int __cdecl ReturnZeroForMessage()
{
    int v = 0;
    return v;
}

extern const void* QueuedChildren_vtable;
extern void __cdecl DestroyQueuedFileArray();

struct DestroyQueuedChildren_Class
{
    const void* vtbl;
    void __thiscall DestroyQueuedChildren();
};

// @fnv 0x00c3c520
// src: GUESS 0x00c3c520 (confidence: medium)
// pdb: QueuedChildren::~QueuedChildren | QueuedFiles.obj | debug, object-file run extension, low
void __thiscall DestroyQueuedChildren_Class::DestroyQueuedChildren()
{
    vtbl = &QueuedChildren_vtable;
    ((void(__thiscall*)(void*))DestroyQueuedFileArray)(this);
}

extern int QueuedParents_vtable;
// @fnv 0x00c3c570
// src: GUESS 0x00c3c570 (confidence: medium)
// pdb: QueuedParents::~QueuedParents | QueuedFiles.obj | debug, object-file run extension, low
void __thiscall QueuedParents::DestroyQueuedParents()
{
    *reinterpret_cast<int**>(this) = &QueuedParents_vtable;
    DestroyQueuedFileArray();
}

extern int _BSSimpleArray_V_NiPointer_VQueuedFile_vtable;

struct DestroyQueuedFileArray_Class
{
    void* vftable;
    void __thiscall BSSimpleArray_NiPointer_QueuedFile_1024_Clear(int);
    void __thiscall DestroyQueuedFileArray();
};

// Sets the vftable to _BSSimpleArray_V_NiPointer_VQueuedFile_vtable and calls BSSimpleArray_NiPointer_QueuedFile_1024_Clear with 1.
// @fnv 0x00c3d930
// src: GUESS 0x00c3d930 (confidence: high)
// pdb: BSSimpleArray<NiPointer<QueuedFile>,1024>::_Reallocate | QueuedFiles.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
void __thiscall DestroyQueuedFileArray_Class::DestroyQueuedFileArray()
{
    char buf[0x18];
    vftable = &_BSSimpleArray_V_NiPointer_VQueuedFile_vtable;
    BSSimpleArray_NiPointer_QueuedFile_1024_Clear(1);
}

struct LockFreeQueue_NiPointer_IOTask
{
    void LockFreeMap_int64_NiPointer_BSTask_int64_IncrementCount();
};

// @fnv 0x00c3f6f0
// src: XBOX_DEBUG_PDB 0x00c3f6f0
// pdb: LockFreeQueue<NiPointer<IOTask> >::IncrementCount | IOManager.obj | debug, vtable slot, medium
void LockFreeQueue_NiPointer_IOTask::LockFreeMap_int64_NiPointer_BSTask_int64_IncrementCount()
{
    InterlockedIncrement((volatile long*)((char*)this + 0x18));
}

struct LockFreePriorityQueue_NiPointer_IOTask
{
    void IncrementRefCount();
};

// @fnv 0x00c3f710
// src: XBOX_DEBUG_PDB 0x00c3f710
// pdb: LockFreePriorityQueue<NiPointer<IOTask> >::IncrementCount | IOManager.obj | debug, vtable slot, medium
void LockFreePriorityQueue_NiPointer_IOTask::IncrementRefCount()
{
    InterlockedIncrement((volatile long*)((char*)this + 0xc));
}

struct LockFreePriorityQueue_NiPointer_IOTask_View
{
    void __thiscall DecrementRefCount();
};

// @fnv 0x00c3f730
// src: XBOX_DEBUG_PDB 0x00c3f730
// pdb: LockFreePriorityQueue<NiPointer<IOTask> >::DecrementCount | IOManager.obj | debug, vtable slot, medium
void __thiscall LockFreePriorityQueue_NiPointer_IOTask_View::DecrementRefCount()
{
    InterlockedDecrement((volatile long*)(this + 0xc));
}

struct InvokeTaskSecondMethod_Class
{
    void __thiscall CallSecondVirtualMethod(void* p);
};

// @fnv 0x00c3fc80
// src: GUESS 0x00c3fc80 (confidence: low)
void __thiscall InvokeTaskSecondMethod_Class::CallSecondVirtualMethod(void* apObject)
{
    ((void(__thiscall*)(void*))(*reinterpret_cast<void***>(apObject))[1])(apObject);
}

struct BSOcclusionPlane_GetJoinedPlaneType_Class
{
    int BSOcclusionPlane_GetJoinedPlaneType();
};

// Returns 2 if the fields at offsets 0xec or 0xf4 are set, 1 if 0xf0 or 0xf8 are set, otherwise 0.
// @fnv 0x00c35980
// src: COMMUNITY 0x00c35980
int BSOcclusionPlane_GetJoinedPlaneType_Class::BSOcclusionPlane_GetJoinedPlaneType()
{
    if (*(int*)((char*)this + 0xec) || *(int*)((char*)this + 0xf4))
        return 2;
    if (*(int*)((char*)this + 0xf0) || *(int*)((char*)this + 0xf8))
        return 1;
    return 0;
}

struct BSMultiBoundRoom_CreateClone_Class
{
    void* __thiscall BSMultiBoundRoom_CreateClone(int arg);
};

// @fnv 0x00c3a080
// src: COMMUNITY 0x00c3a080
void* BSMultiBoundRoom_CreateClone_Class::BSMultiBoundRoom_CreateClone(int arg)
{
    return 0;
}

void* __cdecl NiViewerStrings_NiGetViewerString_Title(void*);
struct GetViewerStrings_Class
{
    void* __thiscall BSMultiBoundNode_GetViewerStrings(unsigned int apStrings);
    void __thiscall AddFirstEmptyFromGlobal(unsigned int a);
};
// @fnv 0x00c3a0c0
// src: XBOX_DEBUG_PDB 0x00c3a0c0
// pdb: BSMultiBoundRoom::GetViewerStrings | BSMultiBoundRoom.obj | debug, vtable slot, medium
// pdb params: pStrings
void __thiscall GetViewerStrings_Class::AddFirstEmptyFromGlobal(unsigned int pArray)
{
    struct
    {
        void* p;
        unsigned int u;
    } locals;
    char pad[12];
    BSMultiBoundNode_GetViewerStrings(pArray);
    locals.p = BSMultiBoundRoom_ms_RTTI;
    locals.u = (unsigned int)NiViewerStrings_NiGetViewerString_Title(locals.p);
    ((NiTPrimitiveArray<unsigned int>*)pArray)->AddFirstEmpty(locals.u);
}

struct BSMultiBoundRoom_LinkObject_Class
{
    void __thiscall BSMultiBoundRoom_LinkObject(int);
};
// @fnv 0x00c3a100
// src: COMMUNITY 0x00c3a100
void __thiscall BSMultiBoundRoom_LinkObject_Class::BSMultiBoundRoom_LinkObject(int)
{}

struct BSMultiBoundRoom_LoadBinary_Class
{
    void __thiscall BSMultiBoundRoom_LoadBinary(int arg);
};

// @fnv 0x00c3a110
// src: COMMUNITY 0x00c3a110
void BSMultiBoundRoom_LoadBinary_Class::BSMultiBoundRoom_LoadBinary(int arg)
{}

struct BSMultiBoundRoom_SaveBinary_Class
{
    void __thiscall BSMultiBoundRoom_SaveBinary(int);
};

// @fnv 0x00c3a120
// src: COMMUNITY 0x00c3a120
void __thiscall BSMultiBoundRoom_SaveBinary_Class::BSMultiBoundRoom_SaveBinary(int)
{}

struct BSMultiBoundRoom_RegisterStreamables_Class
{
    char __thiscall BSMultiBoundRoom_RegisterStreamables(void* arg);
};

// @fnv 0x00c3a130
// src: COMMUNITY 0x00c3a130
char __thiscall BSMultiBoundRoom_RegisterStreamables_Class::BSMultiBoundRoom_RegisterStreamables(void* arg)
{
    return 1;
}

extern "C" void __cdecl operator delete(void*, unsigned int);
struct ScalarDeletingDestructor_Class
{
    void __thiscall BSMultiBoundRoom_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSMultiBoundRoom_View, then deletes this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00c3a140
// src: EXE 0x00c3a140
// pdb: BSMultiBoundRoom::`scalar deleting destructor' | BSMultiBoundRoom.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    BSMultiBoundRoom_View();
    if (flags & 1)
        operator delete(this, 0xec);
    return this;
}

// Calls UpdateDownwardPass with data and flags, then invokes the object's virtual method at vtable slot 47 on this.
// @fnv 0x00c3a5b0
// src: XBOX_RETAIL_PDB 0x00c3a5b0
// pdb: BSMultiBoundNode::UpdateDownwardPass | BSMultiBoundRoom.obj | retail, vtable slot, high
// pdb params: UpdateData, uFlags
void __thiscall BSMultiBoundNode::BSMultiBoundNode_UpdateDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags)
{
    NiNode::UpdateDownwardPass(UpdateData, uFlags);
    UpdateWorldBound();
}

struct BSSimpleArray_ShadowSceneLight_1024_Class
{
    void __thiscall BSSimpleArray_ShadowSceneLight_1024_Destruct();
};
struct ScalarDeletingDestructor_Class_00c3a6a0
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00c3a6a0
// src: EXE 0x00c3a6a0
// pdb: BSSimpleArray<ShadowSceneLight *,1024>::`scalar deleting destructor' | BSMultiBoundRoom.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_00c3a6a0::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_ShadowSceneLight_1024_Class*)this)->BSSimpleArray_ShadowSceneLight_1024_Destruct();
    if (flags & 1)
        ((MemoryManager*)&g_memoryManager)->Deallocate(this);
    return this;
}

extern char g_acWarningFileName[260];
extern char g_acMessageFileBasePath[];
// @fnv 0x00c3bb90
// src: XBOX_RETAIL_PDB 0x00c3bb90
// pdb: MessageHandler::SetWarningFileName | MessageHandler.obj | retail, call graph, medium
// pdb params: apFileName
void MessageHandler_SetAllWarningFileNames(const char* src)
{
    strcpy_s(g_acWarningFileName, 260, g_acMessageFileBasePath);
    strcat_s(g_acWarningFileName, 260, src);
}

namespace fnv_SetProgramFlowFileName {
extern char g_acProgramFlowFileName[260];
extern char g_acMessageFileBasePath;
char* __cdecl _strcpy_s(char* dest, unsigned int size, const char* src);
char* __cdecl _strcat_s(char* dest, unsigned int size, const char* src);
// @fnv 0x00c3bbe0
// src: XBOX_RETAIL_PDB 0x00c3bbe0
// pdb: MessageHandler::SetProgramFlowFileName | MessageHandler.obj | retail, upstream name already matches, high
// pdb params: apFileName
void __cdecl MessageHandler_SetProgramFlowFileName(const char* apFileName)
{
    _strcpy_s(g_acProgramFlowFileName, 260, &g_acMessageFileBasePath);
    _strcat_s(g_acProgramFlowFileName, 260, apFileName);
}
}  // namespace fnv_SetProgramFlowFileName

extern char g_acProgrammerOutputFileName[0x104];
extern char g_acMessageFileBasePath[0x104];
// Copies g_acMessageFileBasePath into g_acProgrammerOutputFileName, then appends p to it.
// @fnv 0x00c3bc30
// src: XBOX_RETAIL_PDB 0x00c3bc30
// pdb: MessageHandler::SetProgrammerOutputFileName | MessageHandler.obj | retail, upstream name already matches, high
// pdb params: apFileName
void __cdecl MessageHandler_SetProgrammerOutputFileName(const char* apFileName)
{
    strcpy_s(g_acProgrammerOutputFileName, 0x104, g_acMessageFileBasePath);
    strcat_s(g_acProgrammerOutputFileName, 0x104, apFileName);
}

namespace fnv_SetCrashTraceFileName {
extern char g_acCrashTraceFileName[256];
extern char g_acMessageFileBasePath[256];
void __cdecl _strcpy_s(char* dst, unsigned int, const char* src);
void __cdecl _strcat_s(char* dst, unsigned int, const char* src);
// Copies g_acMessageFileBasePath into g_acCrashTraceFileName, then appends src to that buffer.
// @fnv 0x00c3bc80
// src: XBOX_RETAIL_PDB 0x00c3bc80
// pdb: MessageHandler::SetCrashTraceFileName | MessageHandler.obj | retail, upstream name already matches, high
// pdb params: apFileName
void __cdecl MessageHandler_SetCrashTraceFileName(const char* apFileName)
{
    _strcpy_s(g_acCrashTraceFileName, 0x104, g_acMessageFileBasePath);
    _strcat_s(g_acCrashTraceFileName, 0x104, apFileName);
}
}  // namespace fnv_SetCrashTraceFileName

extern const void* MessageHandler_vtable;

// Calls BSCoreMessage_BSCoreMessage, sets the vtable to MessageHandler_vtable, stores b in bStatic, sets MessageHandler::pHandler to this and returns this.
// @fnv 0x00c3bcf0
// src: EXE 0x00c3bcf0
MessageHandler* __thiscall MessageHandler::MessageHandler_00c3bcf0(bool abStatic)
{
    BSCoreMessage_BSCoreMessage();
    *(const void**)this = &MessageHandler_vtable;
    bStatic = abStatic;
    MessageHandler::pHandler = this;
    return this;
}

struct std__Ref_count_base__Get_deleter_Class
{
    void* __thiscall std__Ref_count_base__Get_deleter(int arg);
};

// @fnv 0x00c3c070
// src: COMMUNITY 0x00c3c070
void* __thiscall std__Ref_count_base__Get_deleter_Class::std__Ref_count_base__Get_deleter(int arg)
{
    return 0;
}

extern "C" unsigned char g_bWarningMessageBoxDisabled;

// @fnv 0x00c3c0c0
// src: GUESS 0x00c3c0c0 (confidence: high)
void __cdecl ResetWarningSuppression()
{
    for (int i = 0; i < 0x18; ++i)
        ((unsigned char*)g_abWarningContextDisabled)[i] = 0;
    g_bWarningMessageBoxDisabled = 0;
}

namespace fnv_ScalarDeletingDestructor {
struct BSSimpleArray_NiPointer_QueuedFile_1024 : public DestroyQueuedChildren_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00c3d380
// src: EXE 0x00c3d380
// pdb: QueuedChildren::`scalar deleting destructor' | QueuedFiles.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_NiPointer_QueuedFile_1024::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyQueuedChildren();
    if (flags & 1)
        ((MemoryManager*)&g_memoryManager)->Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_DestroySelf {
struct QueuedFileLoad_Base
{
    ~QueuedFileLoad_Base();
};
struct DestroySelf_Class : QueuedFileLoad_Base
{
    void* __thiscall DestroySelf(unsigned int flags);
};
// Runs the base destructor, frees this via the memory manager when flags has bit 0 set, and returns this.
// @fnv 0x00c3d410
// pdb: QueuedFileEntry::`scalar deleting destructor' | QueuedFiles.obj | retail, vtable slot, high
void* __thiscall DestroySelf_Class::DestroySelf(unsigned int flags)
{
    QueuedFileLoad_Base::~QueuedFileLoad_Base();
    if (flags & 1)
        ((MemoryManager*)&g_memoryManager)->Deallocate(this);
    return this;
}
}  // namespace fnv_DestroySelf

namespace fnv_ScalarDeletingDestructor_00c3d950 {
struct BSSimpleArray_NiPointer_QueuedFile_1024_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00c3d950
// src: EXE 0x00c3d950
// pdb: BSSimpleArray<NiPointer<QueuedFile>,1024>::`scalar deleting destructor' | QueuedFiles.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_NiPointer_QueuedFile_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyQueuedFileArray_Class*)this)->DestroyQueuedFileArray();
    if (flags & 1)
        ((MemoryManager*)&g_memoryManager)->Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00c3d950

struct BSTaskManager___int64
{
    void __thiscall BSTaskManager_int64_RemoveTask(void* a);
    void __thiscall RunAndRemoveTask(void* p);
};
// Sets the field at offset 0xc to 4, calls the object's virtual method at vtable index 2, then sets the field to 5 and calls RemoveTask.
// @fnv 0x00c3fca0
// src: GUESS 0x00c3fca0 (confidence: medium)
void __thiscall BSTaskManager___int64::RunAndRemoveTask(void* apObject)
{
    *(int*)((char*)apObject + 0xc) = 4;
    ((void(__thiscall*)(void*))(*(void***)apObject)[2])(apObject);
    *(int*)((char*)apObject + 0xc) = 5;
    BSTaskManager_int64_RemoveTask(apObject);
}

struct LockFreeMapInterface_LockFreeMapInterface_Class
{
    void* __thiscall LockFreeMapInterface_LockFreeMapInterface(int a, int b, int c, int d);
};
// Stores the four arguments into the first four fields and zeroes the fields at offsets 0x10 through 0x20, returning this.
// @fnv 0x00c3fe00
// src: COMMUNITY 0x00c3fe00
void* __thiscall LockFreeMapInterface_LockFreeMapInterface_Class::LockFreeMapInterface_LockFreeMapInterface(int aiField0, int aiField1, int aiField2, int aiField3)
{
    int* p4 = (int*)((char*)this + 0x14);
    *p4 = 0;
    int* p2 = (int*)((char*)this + 0x18);
    *p2 = 0;
    *(int*)this = aiField0;
    *(int*)((char*)this + 4) = aiField1;
    *(int*)((char*)this + 8) = aiField2;
    *(int*)((char*)this + 0xc) = aiField3;
    *(int*)((char*)this + 0x10) = 0;
    *(int*)((char*)this + 0x1c) = 0;
    *(int*)((char*)this + 0x20) = 0;
    return this;
}

void __fastcall BSTask_int64_DecRefCount(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct LockFreeMapInterface_Find_0_Class
{
    bool __thiscall LockFreeMapInterface_Find_0(int a, int b, int c);
};
struct LockFreeMapInterface_GetAt_Class : LockFreeMapInterface_Find_0_Class
{
    bool __thiscall LockFreeMapInterface_GetAt(int a, int b, int c, void** out);
};
// @fnv 0x00c3fe80
// src: COMMUNITY 0x00c3fe80
bool LockFreeMapInterface_GetAt_Class::LockFreeMapInterface_GetAt(int aiArg1, int aiArg2, int aiArg3, void** ppOut)
{
    bool result = LockFreeMapInterface_Find_0(aiArg1, aiArg2, aiArg3);
    if (result)
    {
        int padA;
        {
            int padA2[40];
            {
                int padA3;
                {
                    unsigned int* field = (unsigned int*)((char*)this + 0x14);
                    {
                        int padB[3];
                        {
                            char* obj;
                            {
                                void** src = (void**)((*field & ~1u) + 8);
                                if (*ppOut != *src)
                                {
                                    if (*ppOut)
                                        BSTask_int64_DecRefCount(*ppOut);
                                    *ppOut = *src;
                                    if (*ppOut)
                                    {
                                        obj = (char*)*ppOut;
                                        InterlockedIncrement((long volatile*)(obj + 8));
                                    }
                                }
                                {
                                    unsigned int* field2 = (unsigned int*)((char*)this + 0x14);
                                    {
                                        unsigned int node = *field2 & ~1u;
                                        {
                                            unsigned int* flags = (unsigned int*)(node + 0xc);
                                            if ((*flags & 1) ? true : false)
                                                result = false;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    **(int**)((char*)this + 4) = 0;
    **(int**)((char*)this + 8) = 0;
    **(int**)((char*)this + 0xc) = 0;
    return result;
}

// @fnv 0x00c33090
// src: XBOX_PDB 0x00c33090
// pdb: Setting::DataSize | Setting.obj | debug, object-file run extension, low
// pdb locals: isize
int __cdecl Setting_DataType_00c33090(const char* p)
{
    int result = 9;
    if (p)
    {
        switch (*p)
        {
        case 'b':
            result = 0;
            break;
        case 'c':
            result = 1;
            break;
        case 'f':
            result = 5;
            break;
        case 'h':
            result = 2;
            break;
        case 'i':
            result = 3;
            break;
        case 'u':
            result = 4;
            break;
        case 'S':
        case 's':
            result = 6;
            break;
        case 'r':
            result = 7;
            break;
        case 'a':
            result = 8;
            break;
        }
    }
    return result;
}

typedef void*(__cdecl* DoMessageBox)(void*, void*, unsigned int);
extern DoMessageBox g_pfnMessageBoxCallback;
extern int g_hMessageBoxCbtHook;
void __cdecl MessageHandler_InstallMessageBoxHook();
void __cdecl MessageHandler_RemoveMessageBoxHook();
// @fnv 0x00c3c100
// src: XBOX_DEBUG_PDB 0x00c3c100
// pdb: MessageHandler::DoMessageBox | MessageHandler.obj | debug, upstream name already matches, high
// pdb params: apText, apCaption, aiType
// pdb locals: iretVal
void* __cdecl MessageHandler_DoMessageBox(void* apText, void* apCaption, unsigned int aiType)
{
    void* r = 0;
    if (g_pfnMessageBoxCallback)
    {
        bool bAdjusted = false;
        if (aiType & 3)
        {
            MessageHandler_InstallMessageBoxHook();
            if (g_hMessageBoxCbtHook)
            {
                aiType &= 0xffffefff;
                aiType |= 0x2000;
                bAdjusted = true;
            }
        }
        r = g_pfnMessageBoxCallback(apText, apCaption, aiType);
        if (bAdjusted)
            MessageHandler_RemoveMessageBoxHook();
    }
    return r;
}

struct ConstructWindModifier_Class;
struct BSMultiBoundSphere;
struct BSPSysArrayEmitter_View;

typedef NiObject*(__cdecl* PFN_NiObjectLoader)(void);


NiObject* __cdecl BSReference_CreateObject();
NiObject* __cdecl BSNodeReferences_CreateObject();
NiObject* __cdecl NiBSBoneLODController_CreateObject();
NiObject* __cdecl BSBound_CreateObject();
NiObject* __cdecl BSXFlags_CreateObject();
NiObject* __cdecl CreateNamedNode();
ConstructWindModifier_Class* __cdecl BSWindModifier_CreateObject();
NiObject* __cdecl CreatePositionModifierObject();
NiObject* __cdecl BSFurnitureMarker_CreateObject();
BSPSysArrayEmitter_View* __cdecl BSPSysArrayEmitter_CreateObject();
NiObject* __cdecl BSWArray_CreateObject();
NiObject* __cdecl BSDamageStage_CreateObject();
NiObject* __cdecl BSBlastNode_CreateObject();
NiObject* __cdecl BSValueNode_CreateObject();
NiObject* __cdecl BSPSysMultiTargetEmitterCtlr_CreateObject();
NiObject* __cdecl BSMasterParticleSystem_CreateObject();
NiObject* __cdecl BSMultiBound_CreateObject();
NiObject* __cdecl CreateNewObject();
NiObject* __cdecl BSMultiBoundAABB_CreateObject();
NiObject* __cdecl CreateBC36500Object();
NiObject* __cdecl BSMultiBoundCapsule_CreateObject();
BSMultiBoundSphere* __cdecl BSMultiBoundSphere_CreateObject();
NiObject* __cdecl BSPSysSimpleColorModifier_CreateObject();
NiObject* __cdecl BSDebrisNode_CreateObject();
NiObject* __cdecl CreatePositionModifierInstance();

extern char const BSReference_ms_RTTI_name[];
extern char const BSNodeReferences_ms_RTTI_name[];
extern char const NiBSBoneLODController_ms_RTTI_name[];
extern char const BSBound_ms_RTTI_name[];
extern char const BSXFlags_ms_RTTI_name[];
extern char const BSDecalPlacementVectorExtraData_ms_RTTI_name[];
extern char const BSWindModifier_ms_RTTI_name[];
extern char const BSParentVelocityModifier_ms_RTTI_name[];
extern char const BSFurnitureMarker_ms_RTTI_name[];
extern char const BSPSysArrayEmitter_ms_RTTI_name[];
extern char const BSWArray_ms_RTTI_name[];
extern char const BSDamageStage_ms_RTTI_name[];
extern char const BSBlastNode_ms_RTTI_name[];
extern char const BSValueNode_ms_RTTI_name[];
extern char const BSPSysMultiTargetEmitterCtlr_ms_RTTI_name[];
extern char const BSMasterParticleSystem_ms_RTTI_name[];
extern char const BSMultiBound_ms_RTTI_name[];
extern char const BSMultiBoundNode_ms_RTTI_name[];
extern char const BSMultiBoundAABB_ms_RTTI_name[];
extern char const BSMultiBoundOBB_ms_RTTI_name[];
extern char const BSMultiBoundCapsule_ms_RTTI_name[];
extern char const BSMultiBoundSphere_ms_RTTI_name[];
extern char const BSPSysSimpleColorModifier_ms_RTTI_name[];
extern char const BSDebrisNode_ms_RTTI_name[];
extern char const BSPSysStripUpdateModifier_ms_RTTI_name[];

// @fnv 0x00c3a6d0
// src: XBOX_RETAIL_PDB 0x00c3a6d0
// pdb: BSStream::InitLoaders | BSStream.obj | retail, string-set bridge, high
void BSStream_InitLoaders()
{
    NiStream::RegisterObjectLoader(BSReference_ms_RTTI_name, BSReference_CreateObject);
    NiStream::RegisterObjectLoader(BSNodeReferences_ms_RTTI_name, BSNodeReferences_CreateObject);
    NiStream::RegisterObjectLoader(NiBSBoneLODController_ms_RTTI_name, NiBSBoneLODController_CreateObject);
    NiStream::RegisterObjectLoader(BSBound_ms_RTTI_name, BSBound_CreateObject);
    NiStream::RegisterObjectLoader(BSXFlags_ms_RTTI_name, BSXFlags_CreateObject);
    NiStream::RegisterObjectLoader(BSDecalPlacementVectorExtraData_ms_RTTI_name, CreateNamedNode);
    NiStream::RegisterObjectLoader(BSWindModifier_ms_RTTI_name, reinterpret_cast<PFN_NiObjectLoader>(BSWindModifier_CreateObject));
    NiStream::RegisterObjectLoader(BSParentVelocityModifier_ms_RTTI_name, CreatePositionModifierObject);
    NiStream::RegisterObjectLoader(BSFurnitureMarker_ms_RTTI_name, BSFurnitureMarker_CreateObject);
    NiStream::RegisterObjectLoader(BSPSysArrayEmitter_ms_RTTI_name, reinterpret_cast<PFN_NiObjectLoader>(BSPSysArrayEmitter_CreateObject));
    NiStream::RegisterObjectLoader(BSWArray_ms_RTTI_name, BSWArray_CreateObject);
    NiStream::RegisterObjectLoader(BSDamageStage_ms_RTTI_name, BSDamageStage_CreateObject);
    NiStream::RegisterObjectLoader(BSBlastNode_ms_RTTI_name, BSBlastNode_CreateObject);
    NiStream::RegisterObjectLoader(BSValueNode_ms_RTTI_name, BSValueNode_CreateObject);
    NiStream::RegisterObjectLoader(BSPSysMultiTargetEmitterCtlr_ms_RTTI_name, BSPSysMultiTargetEmitterCtlr_CreateObject);
    NiStream::RegisterObjectLoader(BSMasterParticleSystem_ms_RTTI_name, BSMasterParticleSystem_CreateObject);
    NiStream::RegisterObjectLoader(BSMultiBound_ms_RTTI_name, BSMultiBound_CreateObject);
    NiStream::RegisterObjectLoader(BSMultiBoundNode_ms_RTTI_name, CreateNewObject);
    NiStream::RegisterObjectLoader(BSMultiBoundAABB_ms_RTTI_name, BSMultiBoundAABB_CreateObject);
    NiStream::RegisterObjectLoader(BSMultiBoundOBB_ms_RTTI_name, CreateBC36500Object);
    NiStream::RegisterObjectLoader(BSMultiBoundCapsule_ms_RTTI_name, BSMultiBoundCapsule_CreateObject);
    NiStream::RegisterObjectLoader(BSMultiBoundSphere_ms_RTTI_name, reinterpret_cast<PFN_NiObjectLoader>(BSMultiBoundSphere_CreateObject));
    NiStream::RegisterObjectLoader(BSPSysSimpleColorModifier_ms_RTTI_name, BSPSysSimpleColorModifier_CreateObject);
    NiStream::RegisterObjectLoader(BSDebrisNode_ms_RTTI_name, BSDebrisNode_CreateObject);
    NiStream::RegisterObjectLoader(BSPSysStripUpdateModifier_ms_RTTI_name, CreatePositionModifierInstance);
}

extern "C" void __cdecl operator delete(void*, unsigned int);

struct ScalarDeletingDestructor_Class_00c3ba80
{
    void __thiscall BSNodeReferences_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    int a, b, c, d;
};

// Calls BSNodeReferences_View, then deletes this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00c3ba80
// src: EXE 0x00c3ba80
// pdb: BSNodeReferences::`scalar deleting destructor' | BSStream.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_00c3ba80::ScalarDeletingDestructor(unsigned int flags)
{
    int x, y, z;
    BSNodeReferences_View();
    if (flags & 1)
        operator delete(this, 0x18);
    return this;
}

extern "C" unsigned char g_bYesNoMessageBoxActive;
void* __cdecl MessageHandler_DoMessageBox(void*, void*, unsigned int);

// Sets g_bYesNoMessageBoxActive to 1, calls DoMessageBox with a, "Confirm" and 0x2034, then resets g_bYesNoMessageBoxActive to 0 and returns the result.
// @fnv 0x00c3c180
// src: XBOX_DEBUG_PDB 0x00c3c180
// pdb: MessageHandler::MenuMessageBoxYesNo | MessageHandler.obj | debug, upstream name already matches, high
// pdb params: apMessageText
// pdb locals: ibutton
void* __cdecl MessageHandler_MenuMessageBoxYesNo(void* apMessageText)
{
    void* result;
    g_bYesNoMessageBoxActive = 1;
    result = MessageHandler_DoMessageBox(apMessageText, "Confirm", 0x2034);
    g_bYesNoMessageBoxActive = 0;
    return result;
}

extern unsigned char g_bYesNoMessageBoxActive;

// Sets g_bYesNoMessageBoxActive to 1, calls DoMessageBox with a, "Confirm" and 0x2033, then resets g_bYesNoMessageBoxActive to 0 and returns the result.
// @fnv 0x00c3c1c0
// src: XBOX_DEBUG_PDB 0x00c3c1c0
// pdb: MessageHandler::MenuMessageBoxYesNoAll | MessageHandler.obj | debug, upstream name already matches, high
// pdb params: apMessageText
// pdb locals: ibutton
void* __cdecl MessageHandler_MenuMessageBoxYesNoAll(void* apMessageText)
{
    g_bYesNoMessageBoxActive = 1;
    void* result = MessageHandler_DoMessageBox(apMessageText, "Confirm", 0x2033);
    g_bYesNoMessageBoxActive = 0;
    return result;
}

// @fnv 0x00c3c430
// pdb: MessageHandler::`scalar deleting destructor' | MessageHandler.obj | retail, vtable slot, high
void* MessageHandler::DestroyAndFree(unsigned int flags)
{
    this->MessageHandler::~MessageHandler();
    if (flags & 1)
        ((MemoryManager*)&g_memoryManager)->Deallocate(this);
    return this;
}

extern MemoryManager g_memoryManager;
// Calls DestroyQueuedParents, then deallocates this via g_memoryManager when flags has bit 0 set, and returns this.
// @fnv 0x00c3d3b0
// src: EXE 0x00c3d3b0
// pdb: QueuedParents::`scalar deleting destructor' | QueuedFiles.obj | retail, vtable slot, high
void* QueuedParents::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyQueuedParents();
    if (flags & 1)
        ((MemoryManager*)&g_memoryManager)->Deallocate(this);
    return this;
}

struct BSTaskThread
{
    void __thiscall DestroyResources();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00c3f130
// src: EXE 0x00c3f130
void* __thiscall BSTaskThread::ScalarDeletingDestructor(unsigned int flags)
{
    this->DestroyResources();
    if (flags & 1)
        ((MemoryManager*)&g_memoryManager)->Deallocate(this);
    return this;
}

int __cdecl _strlen_00ec6130(int value);

struct GetFormatSize_Class
{
    int m_00;
    int m_04;
    const char* m_08;
    int GetFormatSize();
};

// Returns a size based on the first character of m_08: 1 for b/c/h, 4 for a/f/i/r/u, and for S/s the result of _strlen_00ec6130 on m_04 plus 1, else 0.
// @fnv 0x00c32fb0
int GetFormatSize_Class::GetFormatSize()
{
    int result = 0;
    if (m_08 != 0)
    {
        switch (*m_08)
        {
        case 'b':
        case 'c':
        case 'h':
            result = 1;
            break;
        case 'a':
        case 'f':
        case 'i':
        case 'r':
        case 'u':
            result = 4;
            break;
        case 'S':
        case 's':
            if ((this != 0 ? this->m_04 : 0) != 0)
            {
                result = _strlen_00ec6130(this != 0 ? this->m_04 : 0) + 1;
            }
            break;
        default:
            break;
        }
    }
    return result;
}

struct StateVec3
{
    unsigned int x, y, z;
};
struct StateVec2
{
    unsigned int x, y;
};
struct StateMatrix3
{
    unsigned int entries[9];
};

struct BSOcclusionPlane_State
{
    unsigned int unk00;
    unsigned int unk04;
    StateVec3 primary;
    StateVec2 secondary;
    StateMatrix3 transform;
    unsigned int scalar;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned char dirtyE4;
    unsigned char dirtyE5;

    void CopyStateTo(BSOcclusionPlane_State* destination, unsigned int unused);
};

// @fnv 0x00c337c0
// src: XBOX_DEBUG_PDB 0x00c337c0
// pdb: BSOcclusionPlane::CopyMembers | BSOcclusionPlane.obj | debug, call graph, medium
// pdb params: pDest, arCloneData
void BSOcclusionPlane_State::CopyStateTo(BSOcclusionPlane_State* destination, unsigned int unused)
{
    destination->primary = primary;
    destination->dirtyE4 = 1;
    destination->dirtyE5 = 1;

    destination->secondary = secondary;
    destination->dirtyE4 = 1;
    destination->dirtyE5 = 1;

    destination->transform = transform;
    destination->dirtyE4 = 1;
    destination->dirtyE5 = 1;

    unsigned int value = scalar;
    destination->scalar = value;
}

struct BSOcclusionPlane_Elem
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
};

struct BSOcclusionPlane_Slot
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    int Probe(BSOcclusionPlane_Elem* e);
};

struct BSOcclusionPlane_Scratch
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
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
};

struct BSOcclusionPlane_View
{
    BSOcclusionPlane_Slot m_slot[6];
    unsigned int m_uiMask;
};

struct CompletelyWithinFrustum_Class
{
    void Init(BSOcclusionPlane_Elem* apPoints);
    bool BSOcclusionPlane_CompletelyWithinFrustum(BSOcclusionPlane_View* aPlanes);
};

// @fnv 0x00c347d0
// src: XBOX_RETAIL_PDB 0x00c347d0
// pdb: BSOcclusionPlane::CompletelyWithinFrustum | BSOcclusionPlane.obj | retail, upstream name already matches, high
// pdb params: aPlanes
// pdb locals: kpoints, i, j
bool CompletelyWithinFrustum_Class::BSOcclusionPlane_CompletelyWithinFrustum(BSOcclusionPlane_View* aPlanes)
{
    BSOcclusionPlane_Scratch b1;
    BSOcclusionPlane_Elem res[4];
    int tt = 4;
    BSOcclusionPlane_Elem* g1 = res;
    while (--tt >= 0)
    {
        g1 = (BSOcclusionPlane_Elem*)((char*)g1 + 12);
    }
    int lst;
    int val;
    Init(res);
    for (lst = 0; lst < 6; lst++)
    {
        if ((bool)((1u << lst) & aPlanes->m_uiMask))
        {
            for (val = 0; val < 4; val++)
            {
                if (aPlanes->m_slot[lst].Probe(&res[val]) == 2)
                {
                    return false;
                }
            }
        }
    }
    return true;
}

class Node
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int m_08;
};

class Sub08
{
  public:
    unsigned int unk00;
    Node* Acquire();
};

class Mid
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    Sub08 m_08;
    void Consume(Node* n);
};

class Scratch18
{
  public:
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
};

class AddOccluder_Class
{
  public:
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34,
        unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64, unk68, unk6c, unk70, unk74,
        unk78, unk7c, unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c, unka0, unka4, unka8, unkac, unkb0, unkb4,
        unkb8, unkbc;
    Mid m_c0;
    void BSMultiBoundRoom_AddOccluder(unsigned int apOccluder);
};

// If a1 is nonzero, acquires a Node from m_c0's Sub08, stores a1 in its m_08, and passes it to m_c0.Consume.
// @fnv 0x00c39a80
// src: XBOX_RETAIL_PDB 0x00c39a80
// pdb: BSMultiBoundRoom::AddOccluder | BSMultiBoundRoom.obj | retail, upstream name already matches, high
// pdb params: apOccluder
void AddOccluder_Class::BSMultiBoundRoom_AddOccluder(unsigned int apOccluder)
{
    Scratch18 scratch;
    Node* n;
    if (apOccluder != 0)
    {
        Mid* mid = &m_c0;
        n = mid->m_08.Acquire();
        n->m_08 = apOccluder;
        mid->Consume(n);
    }
}

extern "C" int BSSimpleArray_PAVShadowSceneLight_vtable;

struct BSSimpleArray_ShadowSceneLight_1024
{
    void* m_vptr;

    void InitBuffer(int a, int b);
    BSSimpleArray_ShadowSceneLight_1024* BSSimpleArray_ShadowSceneLight_1024_Construct();
};

// Sets the vtable pointer to BSSimpleArray_PAVShadowSceneLight_vtable, calls InitBuffer with 0 and 0, and returns this.
// @fnv 0x00c3a220
// src: XBOX_DEBUG_PDB 0x00c3a220
// pdb: BSSimpleArray<ShadowSceneLight *,1024>::BSSimpleArray<ShadowSceneLight *,1024> | BSMultiBoundRoom.obj | debug, call graph, medium
BSSimpleArray_ShadowSceneLight_1024* BSSimpleArray_ShadowSceneLight_1024::BSSimpleArray_ShadowSceneLight_1024_Construct()
{
    int unk04;
    int unk08;
    m_vptr = (void*)&BSSimpleArray_PAVShadowSceneLight_vtable;
    InitBuffer(0, 0);
    return this;
}

struct InitBuffer_Class
{
    void** m_pBuffer;
    unsigned int m_uiLogicalSize;
    unsigned int m_iReserved;

    virtual void v0();
    virtual void* Alloc(unsigned int n);

    void InitBuffer(unsigned int a, unsigned int b);
};

// @fnv 0x00c3a350
void InitBuffer_Class::InitBuffer(unsigned int auiCapacity, unsigned int auiCount)
{
    m_pBuffer = 0;
    m_uiLogicalSize = 0;
    m_iReserved = 0;
    if (auiCount > auiCapacity)
    {
        auiCapacity = auiCount;
    }
    if (auiCapacity > 0)
    {
        m_pBuffer = (void**)Alloc(auiCapacity);
        m_iReserved = auiCapacity;
    }
    if (auiCount > 0)
    {
        for (unsigned int i = 0; i < auiCount; i++)
        {
            void*& r = m_pBuffer[i];
        }
        m_uiLogicalSize = auiCount;
    }
}

struct RemoveHead_node
{
    RemoveHead_node* m_00;
    void* m_04;
    unsigned int m_08;
};

struct NiTPointerAllocator_unsigned_int_sub
{
    unsigned int m_uiItemCount;
    void __thiscall NiTPointerAllocator_unsigned_int_Deallocate(RemoveHead_node* p);
};

struct RemoveHead_Class
{
    RemoveHead_node* m_00;
    void* m_04;
    NiTPointerAllocator_unsigned_int_sub m_08;
    unsigned int __thiscall RemoveHead();
};

// @fnv 0x00c3a4b0
// src: GUESS 0x00c3a4b0 (confidence: low)
unsigned int RemoveHead_Class::RemoveHead()
{
    RemoveHead_node unusedNode;
    RemoveHead_node* pRemoved = this->m_00;
    this->m_00 = this->m_00->m_00;
    if (this->m_00 != 0)
    {
        this->m_00->m_04 = 0;
    }
    else
    {
        this->m_04 = 0;
    }
    unsigned int uiValue = pRemoved->m_08;
    pRemoved->m_08 = 0;
    this->m_08.NiTPointerAllocator_unsigned_int_Deallocate(pRemoved);
    this->m_08.m_uiItemCount = this->m_08.m_uiItemCount - 1;
    return uiValue;
}

struct RemoveTail_node
{
    RemoveTail_node* m_00;
    RemoveTail_node* m_04;
    void* m_08;
};

struct NiTPointerAllocator_unsigned_int_alloc
{
    unsigned int m_uiCount;
    void FreeNode(RemoveTail_node* node);
};

struct RemoveTail_Class
{
    RemoveTail_node* m_00;
    RemoveTail_node* m_04;
    NiTPointerAllocator_unsigned_int_alloc m_08;
    void* RemoveTail();
};

struct RemoveTail_pad
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
};

// Removes the head node from a linked list, clears its payload pointer, frees the node, decrements the count and returns the payload.
// @fnv 0x00c3a530
// src: GUESS 0x00c3a530 (confidence: low)
// pdb: NiCullingProcess::IsExactKindOf | BSMultiBoundRoom.obj | debug, object-file run extension, low
// pdb params: pkRTTI
void* RemoveTail_Class::RemoveTail()
{
    RemoveTail_pad pad;
    RemoveTail_node* pNode = m_04;
    void* p;
    m_04 = m_04->m_04;
    if (m_04 != 0)
    {
        m_04->m_00 = 0;
    }
    else
    {
        m_00 = 0;
    }
    p = pNode->m_08;
    pNode->m_08 = 0;
    m_08.FreeNode(pNode);
    m_08.m_uiCount -= 1;
    return p;
}

// Calls the base upward pass, then updates the world bound through the shared virtual declaration.
// @fnv 0x00c3a5e0
// src: XBOX_RETAIL_PDB 0x00c3a5e0
// pdb: BSMultiBoundNode::UpdateUpwardPass | BSMultiBoundRoom.obj | retail, upstream name already matches, high
void BSMultiBoundNode::UpdateUpwardPass()
{
    NiNode::UpdateUpwardPass();
    UpdateWorldBound();
}

namespace fnv_BSSimpleArray_ShadowSceneLight_1024 {
extern "C" void* BSSimpleArray_PAVShadowSceneLight_vtable;

class SpawnedBase
{
  public:
    void Clear(unsigned int flags);
    int m_vptr;
    int unk04;
};

class BSSimpleArray_ShadowSceneLight_1024_View : public SpawnedBase
{
  public:
    void BSSimpleArray_ShadowSceneLight_1024_Destruct();
};

// Sets the object's vtable pointer to BSSimpleArray_PAVShadowSceneLight_vtable and calls SpawnedBase::Clear with flags 1.
// @fnv 0x00c3a620
// src: XBOX_DEBUG_PDB 0x00c3a620
// pdb: BSSimpleArray<ShadowSceneLight *,1024>::~BSSimpleArray<ShadowSceneLight *,1024> | BSMultiBoundRoom.obj | debug, call graph (shared callers), medium
void BSSimpleArray_ShadowSceneLight_1024_View::BSSimpleArray_ShadowSceneLight_1024_Destruct()
{
    int unk00;
    this->m_vptr = (int)&BSSimpleArray_PAVShadowSceneLight_vtable;
    this->SpawnedBase::Clear(1);
}
}  // namespace fnv_BSSimpleArray_ShadowSceneLight_1024

extern "C" size_t __cdecl strlen(const char*);

extern "C" __declspec(dllimport) unsigned long __stdcall GetPrivateProfileStringA(
    const char* lpAppName, const char* lpKeyName, const char* lpDefault, char* lpReturnedString, unsigned long nSize,
    const char* lpFileName);



PFN_NiObjectLoader __cdecl BSStream_GetCreatorFunction(const char* apObjectName);

static const char kLoadersSection[] = "Loaders";
static const char kNoDefault[] = "";
static const char kBackslash[] = "\\";
static const char kIniName[] = "Loaders.ini";
static const char kSpace[] = " ";

// Reads the Loaders section of Loaders.ini next to dir, resolves each key's value to a loader and registers it with NiStream under the key name.
// @fnv 0x00c3b3f0
// src: XBOX_DEBUG_PDB 0x00c3b3f0
// pdb: BSStream::RegisterLoadersINI | BSStream.obj | debug, unique string literal, high
// pdb params: apINIFilePath
// pdb locals: pini, ilen
void __cdecl BSStream_RegisterLoadersINI(const char* apINIFilePath)
{
    char pathX[260];
    unsigned int len4;
    char _keys[0x1000];
    char* key;
    unsigned int nVal;
    char value2[128];
    PFN_NiObjectLoader loader;
    char* copy3;

    strcpy_s(pathX, 260, apINIFilePath);
    len4 = strlen(pathX);
    if (len4 < 4 || pathX[len4 - 4] != '.')
    {
        if (pathX[len4 - 1] != '\\')
            strcat_s(pathX, 260, kBackslash);
        strcat_s(pathX, 260, kIniName);
    }
    len4 = GetPrivateProfileStringA(kLoadersSection, 0, kSpace, _keys, 0x400, pathX);
    copy3 = 0;
    if (len4 != 0)
    {
        key = _keys;
        while (*key)
        {
            nVal = GetPrivateProfileStringA("Loaders", key, kNoDefault, value2, 128, pathX);
            if (nVal != 0)
            {
                loader = BSStream_GetCreatorFunction(value2);
                if (loader != 0)
                {
                    nVal = strlen(key);
                    {
                        char* tmp = (char*)g_memoryManager.Allocate(nVal + 1);
                        copy3 = tmp;
                    }
                    strcpy_s(copy3, nVal + 1, key);
                    NiStream::RegisterObjectLoader(copy3, loader);
                }
            }
            key += strlen(key) + 1;
        }
    }
}

extern "C" int __cdecl _strnicmp(const char* a, const char* b, size_t n);

// Copies path into a buffer, splits off extension and trailing underscore suffix, and writes a DATA\-prefixed or plain path plus suffix and extension to out.
// @fnv 0x00c3b7e0
void __cdecl BuildDataPath(char* outPath, const char* srcPath, const char* suffix)
{
    char buf[260];
    char ext3[10];
    char* dot3;
    char* underscore7;
    char* name;
    char* slash3;

    strcpy_s(buf, 260, srcPath);
    *outPath = 0;
    name = buf;
    dot3 = strrchr(name, '.');
    slash3 = strrchr(name, '\\');
    underscore7 = strrchr(name, '_');
    if (slash3 && underscore7 && underscore7 < slash3)
        underscore7 = 0;
    if (dot3)
    {
        strcpy_s(ext3, 10, dot3);
        if (underscore7)
            *underscore7 = 0;
        *dot3 = 0;
        if (*name != '\\' && name[1] != ':' && _strnicmp(name, "data", 4))
        {
            strcpy_s(outPath, 260, "DATA\\");
            strcat_s(outPath, 260, name);
            strcat_s(outPath, 260, suffix);
            strcat_s(outPath, 260, ext3);
        }
        else
        {
            strcpy_s(outPath, 260, name);
            strcat_s(outPath, 260, suffix);
            strcat_s(outPath, 260, ext3);
        }
    }
}

extern "C" unsigned char g_acProgramFlowFileName;

// @fnv 0x00c3bbd0
// src: COMMUNITY 0x00c3bbd0
void* __cdecl GetProgramFlowTextPath()
{
    return &g_acProgramFlowFileName;
}

extern char g_acProgrammerOutputFileName[0x104];

// @fnv 0x00c3bc20
// src: COMMUNITY 0x00c3bc20
char* __cdecl MessageHandler_GetProgrammerOutputFileName()
{
    return g_acProgrammerOutputFileName;
}

// MessageHandler_GetCrashTraceFileName returns the address of the 0x104-byte scratch buffer that the
// sibling helpers SetCrashTraceFileName (strcpy_s/strcat_s on it) operate on.
extern char g_acCrashTraceFileName[0x104];

// @fnv 0x00c3bc70
// src: COMMUNITY 0x00c3bc70
char* __cdecl MessageHandler_GetCrashTraceFileName()
{
    return g_acCrashTraceFileName;
}

// @fnv 0x00c3bcd0
// src: COMMUNITY 0x00c3bcd0
int __cdecl return_0_8()
{
    return 0;
}

extern "C" unsigned char g_bAllowYesToAllWarnings;
extern "C" unsigned char g_bSkipProgramFlows;
extern "C" unsigned char g_bSkipInitializationFlows;
extern unsigned char g_abWarningContextDisabled[0x18];
extern unsigned int pHandler_01202d74;
extern unsigned int g_pHeapLogger;
void __cdecl MessageHandler_InitSDM();

// Calls InitSDM, stores four bytes and a function pointer into globals, clears g_abWarningContextDisabled, and copies pHandler_01202d74 into g_pHeapLogger.
// @fnv 0x00c3bd30
// src: XBOX_RETAIL_PDB 0x00c3bd30
// pdb: MessageHandler::Init | MessageHandler.obj | retail, upstream name already matches, high
// pdb params: abDisableWarningMessageBox, abAllowYesToAll, abSkipProgramFlows, abSkipInitializationFlows, apMessageBoxCallback
// pdb locals: i
void __cdecl MessageHandler_Init(unsigned char abDisableWarningMessageBox, unsigned char abAllowYesToAll, unsigned char abSkipProgramFlows,
                          unsigned char abSkipInitializationFlows, unsigned int apMessageBoxCallback)
{
    unsigned int unk04;
    unsigned int unk08;
    int i;
    MessageHandler_InitSDM();
    g_bWarningMessageBoxDisabled = abDisableWarningMessageBox;
    g_bAllowYesToAllWarnings = abAllowYesToAll;
    g_bSkipProgramFlows = abSkipProgramFlows;
    g_bSkipInitializationFlows = abSkipInitializationFlows;
    g_pfnMessageBoxCallback = reinterpret_cast<DoMessageBox>(apMessageBoxCallback);
    for (i = 0; i < 0x18; i++)
    {
        g_abWarningContextDisabled[i] = 0;
    }
    g_pHeapLogger = pHandler_01202d74;
}

int* __cdecl MessageHandler_GetWarningFileName();
int __cdecl BSSystemFile_DeleteFileA(const char* p);
int __cdecl GetFileSize(int* buf, int* out);


// @fnv 0x00c3bda0
// src: XBOX_RETAIL_PDB 0x00c3bda0
// pdb: MessageHandler::~MessageHandler | MessageHandler.obj | retail, upstream name already matches, high
// pdb locals: uisize
MessageHandler::~MessageHandler()
{
    int info[9];
    if (GetFileSize(MessageHandler_GetWarningFileName(), &info[7]) == 0)
    {
        if (info[7] == 0x46 && info[8] == 0)
            BSSystemFile_DeleteFileA((const char*)MessageHandler_GetWarningFileName());
    }
    if (MessageHandler::pHandler == this)
        MessageHandler::pHandler = 0;
}

// @fnv 0x00c3be40
// src: GUESS 0x00c3be40 (confidence: high)
int C335A0Report()
{
    return 0;
}

// @fnv 0x00c3c220
// src: XBOX_DEBUG_PDB 0x00c3c220
// pdb: MessageHandler::Output | MessageHandler.obj | debug, upstream name already matches, high
// pdb params: apFileName, apMessage, pbuffer
// pdb locals: isize, varArgs
int __cdecl MessageHandler_Output()
{
    return 0;
}



extern "C" void __cdecl CbtHookProc(int code, WPARAM wParam, LPARAM lParam);

extern int g_hMessageBoxCbtHook;

// @fnv 0x00c3c250
// src: COMMUNITY 0x00c3c250
void __cdecl MessageHandler_InstallMessageBoxHook()
{
    if (g_hMessageBoxCbtHook == 0)
    {
        g_hMessageBoxCbtHook = (int)SetWindowsHookExA(5, (HOOKPROC)CbtHookProc, 0, GetCurrentThreadId());
    }
}



// If the global hook handle g_hMessageBoxCbtHook is set, unhooks it with UnhookWindowsHookEx and clears the handle.
// @fnv 0x00c3c280
// src: COMMUNITY 0x00c3c280
void __cdecl MessageHandler_RemoveMessageBoxHook()
{
    if (g_hMessageBoxCbtHook != 0)
    {
        UnhookWindowsHookEx((HHOOK)g_hMessageBoxCbtHook);
        g_hMessageBoxCbtHook = 0;
    }
}

extern "C" void* fnv_zlib_memset(void* pvDest, int iValue, int iSize);

typedef void* C3C2B0HWND;

extern int(__stdcall* g_pfnC3C2B0GetClassName)(C3C2B0HWND hWnd, char* pcClassName, int m_iMaximumCount);
extern int(__stdcall* g_pfnC3C2B0GetWindowText)(C3C2B0HWND hWnd, char* pcString, int m_iMaximumCount);

int C3C2B0StrCmp(const char* pcA, const char* pcB);

// EnumChildWindows callback: finds the "Cancel" button.
// Searches a window: if it is a Button whose text is non-empty and not "Cancel", stores it through lParam and returns false; otherwise returns true.
// @fnv 0x00c3c2b0
// pdb: MessageHandler::ShowXUIMessageBox | MessageHandler.obj | debug, object-file run extension, low
// pdb params: apTitle, apMsg, aiIcon, abXUIExit
// pdb locals: error, g_pwstrButtons, pwcStrings, isize
int __stdcall FindFirstNonCancelButton(C3C2B0HWND hWnd, long lParam)
{
    bool bContinueSearch = true;
    if (hWnd)
    {
        char acText[260];
        fnv_zlib_memset(acText, 0, 260);
        if (g_pfnC3C2B0GetClassName(hWnd, acText, 260) && !C3C2B0StrCmp(acText, "Button"))
        {
            fnv_zlib_memset(acText, 0, 260);
            if (g_pfnC3C2B0GetWindowText(hWnd, acText, 260) && acText[0] && !C3C2B0StrCmp(acText, "Cancel"))
            {
                C3C2B0HWND* phFoundButton = (C3C2B0HWND*)lParam;
                *phFoundButton = hWnd;
                bContinueSearch = false;
            }
        }
    }
    return bContinueSearch;
}


int __stdcall FindFirstNonCancelButton(void* hwnd, int lParam);

// @fnv 0x00c3c3a0
// pdb: MessageHandler::UpdateXUIMessageBox | MessageHandler.obj | debug, object-file run extension, low
int __stdcall CbtHookProc(int code, unsigned int wParam, int lParam)
{
    if (code < 0)
    {
        return CallNextHookEx((HHOOK)g_hMessageBoxCbtHook, code, wParam, lParam);
    }
    switch (code)
    {
    case 5: {
        void* owner = (void*)wParam;
        void* found = 0;
        EnumChildWindows((HWND)owner, (WNDENUMPROC)(int(__stdcall*)(void*, int))FindFirstNonCancelButton, (int)&found);
        if (found != 0)
        {
            SetWindowTextA((HWND)found, "Yes to all");
            MessageHandler_RemoveMessageBoxHook();
        }
        break;
    }
    }
    return CallNextHookEx((HHOOK)g_hMessageBoxCbtHook, code, wParam, lParam);
}

// Sets the vtable to _BSSimpleArray_V_NiPointer_VQueuedFile_vtable, calls Resize(5, 0), then sets it to QueuedParents_vtable and returns this.
// @fnv 0x00c3c540
// src: COMMUNITY 0x00c3c540
// pdb: QueuedParents::QueuedParents | QueuedFiles.obj | debug, object-file run extension, low
int* __thiscall QueuedParents::QueuedParents_00c3c540()
{
    int unused04;
    int unused08;
    int unused0C;
    int unused10;
    int unused14;

    *reinterpret_cast<int**>(this) = &_BSSimpleArray_V_NiPointer_VQueuedFile_vtable;
    this->Resize(5, 0);
    *reinterpret_cast<int**>(this) = &QueuedParents_vtable;

    return reinterpret_cast<int*>(this);
}

class C3CAE0Task
{
  public:
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void vfunc02();
    virtual void vfunc03();
    virtual void vfunc04();
    virtual void vfunc05();
    virtual void vfunc06();
    virtual void Notify(int iStatus);
};

struct C3CAE0TaskArray
{
    int unk00;
    C3CAE0Task** m_ppkData;
    unsigned int m_uiSize;
};

class C3CAE0Manager
{
  public:
    void IOManager_RequeueTask(void* apTask, int aeNewPriority);
};

extern C3CAE0Manager* g_pkC3CAE0Manager;

class C3CAE0Request
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    C3CAE0TaskArray* m_pkTasks;

    void NotifyTasks(int aeNewPriority);
};

// Notifies each task in m_pkTasks with iStatus, then forwards this request and iStatus to g_pkC3CAE0Manager.
// @fnv 0x00c3cae0
// src: XBOX_RETAIL_PDB 0x00c3cae0
// pdb: QueuedFile::Requeue | QueuedFiles.obj | retail, vtable slot, high
// pdb params: aeNewPriority
// pdb locals: inumChildren, i, pqueuedFile
void C3CAE0Request::NotifyTasks(int aeNewPriority)
{
    if (m_pkTasks)
    {
        unsigned int uiTaskCount = m_pkTasks->m_uiSize;
        for (unsigned int i = 0; i < uiTaskCount; i++)
        {
            C3CAE0Task*& rpkEntry = m_pkTasks->m_ppkData[i];
            C3CAE0Task* pkTask = rpkEntry;
            if (pkTask)
                pkTask->Notify(aeNewPriority);
        }
    }
    g_pkC3CAE0Manager->IOManager_RequeueTask(this, aeNewPriority);
}

struct C3D3E0Heap
{
    void Deallocate(void* apMem);
};

extern C3D3E0Heap g_kC3D3E0Heap;

class C3D3E0Palette
{
  public:
    int unk00;

    ~C3D3E0Palette();
    C3D3E0Palette* ScalarDeletingDestructor(unsigned int uiFlags);
};

// Scalar deleting destructor.
// Destructs the object, frees it via g_kC3D3E0Heap when uiFlags has bit 0 set, and returns this.
// @fnv 0x00c3d3e0
// src: EXE 0x00c3d3e0
// pdb: QueuedFile::`scalar deleting destructor' | QueuedFiles.obj | debug, vtable slot, medium
C3D3E0Palette* C3D3E0Palette::ScalarDeletingDestructor(unsigned int uiFlags)
{
    this->C3D3E0Palette::~C3D3E0Palette();
    if (uiFlags & 1)
        g_kC3D3E0Heap.Deallocate(this);
    return this;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct RefObject
{
    void* vtable;
    long unk04;
    volatile long refCount;
};
struct Array
{
    virtual ~Array();
    virtual void* Allocate(unsigned int count);
    RefObject** data;
    unsigned int size;
    unsigned int capacity;
    void __thiscall Resize(unsigned int reserve, unsigned int count);
};
// Resets the array, allocates reserve slots (at least count), zero-initialises count elements and sets size to count.
// @fnv 0x00c3d780
// pdb: BSSimpleArray<NiPointer<QueuedFile>,1024>::BSSimpleArray<NiPointer<QueuedFile>,1024> | QueuedFiles.obj | debug, call graph (shared callers), low
// pdb params: aiReserveSize, aiInitialSize
void Array::Resize(unsigned int reserve, unsigned int count)
{
    data = 0;
    size = 0;
    capacity = 0;
    if (count > reserve)
        reserve = count;
    if (reserve > 0)
    {
        data = (RefObject**)Allocate(reserve);
        capacity = reserve;
    }
    if (count > 0)
    {
        unsigned int position;
        RefObject** initializedElement;
        RefObject** destination;
        RefObject* pointer;
        RefObject** array = data;
        for (position = 0; position < count; ++position)
        {
            destination = array + position;
            initializedElement =
                destination ? ((*destination = 0),
                               (*destination && (pointer = *destination, InterlockedIncrement(&pointer->refCount))),
                               destination)
                            : (RefObject**)0;
        }
        size = count;
    }
}

class BSSimpleArray_BGSBodyPart_1024
{
  public:
    virtual void* v0();
    virtual void* v1(void* a);
    virtual void v2(void* a);
    virtual void* v3(void* a, void* b);
    void Helper(void* a, void* b, void* c);
    void QueuedChildren_SetLength(void* a1, void* a2);

    void* m_04;
    unsigned int unk08;
    void* m_0c;
};

// Rebuilds m_04 from a1 when a2 differs from m_0c, otherwise updates m_04 via v3; caches a1 in m_0c when m_04 is null.
// @fnv 0x00c3d870
// src: COMMUNITY 0x00c3d870
// pdb: BSSimpleArray<NiPointer<QueuedFile>,1024>::Add | QueuedFiles.obj | debug, object-file run extension, low
// pdb params: aValue
// pdb locals: iindex
void BSSimpleArray_BGSBodyPart_1024::QueuedChildren_SetLength(void* a1, void* a2)
{
    void* tmp;
    void* q;
    void* r;
    if (m_04 != 0)
    {
        if (a2 == m_0c)
        {
            m_04 = v3(m_04, a1);
        }
        else
        {
            tmp = v1(a1);
            Helper(tmp, m_04, a2);
            v2(m_04);
            m_04 = 0;
            m_04 = tmp;
        }
    }
    else
    {
        m_04 = v1(a1);
        m_0c = a1;
    }
}

struct IOManager_Item
{
    virtual ~IOManager_Item();
};
struct IOManager_Base
{
    IOManager_Base();
    virtual ~IOManager_Base();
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
};
struct IOManager_View : IOManager_Base
{
    IOManager_Item* unk64;
    virtual ~IOManager_View();
};
// Destructor that deletes the owned item pointer unk64.
// @fnv 0x00c3db60
// src: XBOX_DEBUG_PDB 0x00c3db60
// pdb: IOManager::~IOManager | IOManager.obj | debug, object-file gap fill, medium
IOManager_View::~IOManager_View()
{
    delete unk64;
}

struct IOManager_Param1
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    __int64 unk10;
};

struct IOManager
{
    void __thiscall BSTaskManager_int64_RequeueTask(IOManager_Param1* a1, __int64 a2);
    void __thiscall IOManager_RequeueTask(IOManager_Param1* apTask, int aeNewPriority);
};

// @fnv 0x00c3df40
// src: XBOX_DEBUG_PDB 0x00c3df40
// pdb: IOManager::RequeueTask | IOManager.obj | debug, upstream name already matches, high
// pdb params: apTask, aeNewPriority
// pdb locals: ikey
void __thiscall IOManager::IOManager_RequeueTask(IOManager_Param1* apTask, int aeNewPriority)
{
    __int64 val = apTask->unk10;
    val = (val & 0xFFFFFFFFFF00FFFFULL) + ((__int64)aeNewPriority << 16);
    this->BSTaskManager_int64_RequeueTask(apTask, val);
}

struct Modulo_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int m_uiModulus;
    unsigned int Modulo(volatile unsigned int value, unsigned int unused);
};
// @fnv 0x00c3f650
unsigned int Modulo_Class::Modulo(volatile unsigned int value, unsigned int unused)
{
    return value % m_uiModulus;
}

struct C3F670Timer
{
    unsigned __int64 LockFreeMap_int64_NiPointer_BSTask_int64_GenerateKey(unsigned __int64 uiTicks);
};

// @fnv 0x00c3f670
// src: COMMUNITY 0x00c3f670
unsigned __int64 C3F670Timer::LockFreeMap_int64_NiPointer_BSTask_int64_GenerateKey(unsigned __int64 uiTicks)
{
    return uiTicks;
}

struct CopyPair_pair
{
    int x;
    int y;
};

struct CopyPair_Class
{
    int unk00;
    void __thiscall CopyPair(CopyPair_pair p, CopyPair_pair* out);
};

// @fnv 0x00c3f690
void CopyPair_Class::CopyPair(CopyPair_pair aPair, CopyPair_pair* out)
{
    *out = aPair;
}

struct IsGreaterOrEqual_Class
{
    bool IsGreaterOrEqual(__int64 a, __int64 b);
};
// Returns whether a is greater than or equal to b.
// @fnv 0x00c3f6b0
bool IsGreaterOrEqual_Class::IsGreaterOrEqual(__int64 a, __int64 b)
{
    return a >= b;
}

struct DestroyOwnedElementArray_elem
{
    virtual int vDtor(int flags);
};

struct DynamicMemoryAllocator
{
    void MemoryManager_Deallocate(void* apMem);
};

extern "C" DynamicMemoryAllocator g_memoryManager_011f6238_2;

struct TeardownBase
{
    virtual void v00();
    ~TeardownBase();
};

struct DestroyOwnedElementArray_Class : public TeardownBase
{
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
    unsigned int m_uCount4c;
    DestroyOwnedElementArray_elem** m_ppItems50;
    void* m_p54;

    virtual ~DestroyOwnedElementArray_Class();
};

// @fnv 0x00c3fa70
// src: GUESS 0x00c3fa70 (confidence: medium)
DestroyOwnedElementArray_Class::~DestroyOwnedElementArray_Class()
{
    unsigned int i = 0;
    DestroyOwnedElementArray_elem* item3;
    DestroyOwnedElementArray_elem* eTmp;
    for (; i < m_uCount4c; i++)
    {
        item3 = m_ppItems50[i];
        eTmp = item3;
        (eTmp != 0) ? eTmp->vDtor(1) : 0;
    }
    void* pItems = m_ppItems50;
    g_memoryManager_011f6238_2.MemoryManager_Deallocate(pItems);
    void* pTail2 = m_p54;
    g_memoryManager_011f6238_2.MemoryManager_Deallocate(pTail2);
}

struct BoundShape
{
    void AddRef();
};
struct TESBoundObjectBounds
{
    int unk00;
    int unk04;
    int iType;
};
struct BoundHolder
{
    int unk00;
    int unk04;
    int unk08;
    TESBoundObjectBounds* pData;
};
struct CullerData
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
    int iCullMode;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    BoundShape* pBound;
};
struct MultiBoundNodeStandIn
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
    NiAVObject** m_ppObjects;
    unsigned short unkA4;
    unsigned short m_usSize;
    unsigned short m_usElementCount;
    unsigned short unkAA;
    BoundHolder* pHolder;
    int iCullMode;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    BoundShape* pBound;

    void BSMultiBoundRoom_OnVisible(NiCullingProcess& kCuller);
};

// @fnv 0x00c39890
// src: XBOX_RETAIL_PDB 0x00c39890
// pdb: BSMultiBoundRoom::OnVisible | BSMultiBoundRoom.obj | retail, upstream name already matches, high
// pdb params: kCuller
// pdb locals: pprevcfrustum, pcfrustum, kpushcull, kresult, pkbsCuller, i, pkChild
void MultiBoundNodeStandIn::BSMultiBoundRoom_OnVisible(NiCullingProcess& kCuller)
{
    CullerData* pProcB = 0;
    int bVis;
    int iOldModeB = 0;
    BoundShape* pOldBound;
    BoundShape* pNewBound;
    unsigned int iIndex;
    NiAVObject* pkChild;
    if (m_usElementCount == 0 && (bool)(int)(unkBC == 0))
        return;
    pProcB = (CullerData*)&kCuller;
    {
        BoundHolder* pH = pHolder;
        TESBoundObjectBounds* pD = pH->pData;
        bVis = pD->iType;
    }
    {
        int m1, m2;
        if ((m1 = pProcB->iCullMode) == 3 || (m2 = pProcB->iCullMode) == 1)
            bVis = 1;
    }
    {
        int m3, m4;
        if (bVis != 1 && (m3 = pProcB->iCullMode) != 3 && (m4 = pProcB->iCullMode) != 1)
            return;
    }
    pOldBound = pProcB->pBound;
    pNewBound = 0;
    pNewBound = pBound;
    iOldModeB = pProcB->iCullMode;
    {
        int m5;
        if ((m5 = pProcB->iCullMode) != 3)
        {
            int iMode = iCullMode;
            pProcB->iCullMode = iMode;
        }
    }
    {
        int m6, mB;
        if ((m6 = pProcB->iCullMode) != 3 && (mB = pProcB->iCullMode) != 1)
        {
            if (pNewBound)
                pNewBound->AddRef();
            pProcB->pBound = pNewBound;
            if (pNewBound)
                pNewBound->AddRef();
        }
    }
    for (iIndex = 0; iIndex < m_usSize; iIndex++)
    {
        NiAVObject** ppChild = &m_ppObjects[iIndex];
        pkChild = *ppChild;
        if (pkChild)
            pkChild->Cull(kCuller);
    }
    pProcB->iCullMode = iOldModeB;
    {
        int mA, m9;
        if ((mA = pProcB->iCullMode) != 3 && (m9 = pProcB->iCullMode) != 1)
            pProcB->pBound = pOldBound;
    }
}

// @fnv 0x00c3bce0
// src: COMMUNITY 0x00c3bce0
void __cdecl nullsub_340()
{}

// @fnv 0x00c3c090
// src: COMMUNITY 0x00c3c090
void __cdecl nullsub_342()
{}

// @fnv 0x00c3c0a0
// src: COMMUNITY 0x00c3c0a0
void __cdecl nullsub_343()
{}

// @fnv 0x00c3c0b0
// src: COMMUNITY 0x00c3c0b0
void __cdecl nullsub_344()
{}

// @fnv 0x00c3c240
// src: COMMUNITY 0x00c3c240
void __cdecl nullsub_345()
{}

int __cdecl Setting_DataType_00c33090(const char* p);
unsigned int __cdecl NiGetViewerString(const char* pcPrefix, bool bValue);
unsigned int __cdecl FormatStringAssignment(const char* pcPrefix, char v);
unsigned int __cdecl NiGetViewerString_00a7d4d0(const char* pcPrefix, int iValue);
unsigned int __cdecl NiGetViewerString_00a7d510(const char* buf, unsigned int v);
unsigned int __cdecl NiGetViewerString_00a7d550(const char* buf, float v);
char* __cdecl NiGetViewerString_00a7d5e0(const char* pcPrefix, const char* pcValue);

union SettingValue
{
    bool boolean;
    unsigned char character;
    int integer;
    unsigned int unsignedInteger;
    float real;
    const char* string;
};
extern SettingValue g_bAD6F40DefaultEnabled;

struct Setting
{
    unsigned int m_00;
    SettingValue value;
    const char* m_08;
    void __thiscall Setting_GetViewerStrings(NiTPrimitiveArray<unsigned int>* apStringsA);
};

// Builds two spaces plus m_08 in a 256-byte buffer, formats value by the type from Setting_DataType(m_08), and adds the helper's result to arr via AddFirstEmpty.
// @fnv 0x00c33280
// src: XBOX_RETAIL_PDB 0x00c33280
// pdb: Setting::GetViewerStrings | Setting.obj | retail, upstream name already matches, high
// pdb params: apStringsA
// pdb locals: pname
void __thiscall Setting::Setting_GetViewerStrings(NiTPrimitiveArray<unsigned int>* apStringsA)
{
    char aBuf[256];
    unsigned int ai;
    unsigned int al;
    unsigned int bs;
    unsigned int bu;
    unsigned int* cb;
    unsigned int cl;
    unsigned int d1;
    unsigned int d7;
    unsigned int dx;
    const char* em;
    unsigned int fd;
    float* ff;
    unsigned int gb;
    int* ap;
    unsigned int at;
    unsigned char* by;
    unsigned int ch;
    bool* d4;
    const char* da;
    unsigned int dg;
    unsigned int dt;
    unsigned int eh;
    unsigned int fl;
    unsigned int gf;
    unsigned int bi;

    strcpy_s(aBuf, 256, "  ");
    da = m_08;
    strcat_s(aBuf, 256, da);
    switch (Setting_DataType_00c33090(m_08))
    {
    case 0:
        d4 = this ? &value.boolean : (g_bAD6F40DefaultEnabled.boolean = false, &g_bAD6F40DefaultEnabled.boolean);
        bi = NiGetViewerString(aBuf, *d4);
        apStringsA->AddFirstEmpty(bi);
        break;
    case 1:
    case 2:
        by = this ? &value.character : (g_bAD6F40DefaultEnabled.character = 0, &g_bAD6F40DefaultEnabled.character);
        gf = FormatStringAssignment(aBuf, *by);
        apStringsA->AddFirstEmpty(gf);
    case 3:
        ap = this ? &value.integer : (g_bAD6F40DefaultEnabled.integer = 0, &g_bAD6F40DefaultEnabled.integer);
        fl = NiGetViewerString_00a7d4d0(aBuf, *ap);
        apStringsA->AddFirstEmpty(fl);
        break;
    case 5:
        ff = this ? &value.real : (g_bAD6F40DefaultEnabled.real = 0.0f, &g_bAD6F40DefaultEnabled.real);
        eh = NiGetViewerString_00a7d550(aBuf, *ff);
        apStringsA->AddFirstEmpty(eh);
        break;
    case 6:
        if (this)
            em = value.string;
        else
            em = 0;
        dt = (unsigned int)NiGetViewerString_00a7d5e0(aBuf, em);
        apStringsA->AddFirstEmpty(dt);
        break;
    case 4:
    default:
        cb = this ? &value.unsignedInteger : (g_bAD6F40DefaultEnabled.unsignedInteger = 0, &g_bAD6F40DefaultEnabled.unsignedInteger);
        dg = NiGetViewerString_00a7d510(aBuf, *cb);
        apStringsA->AddFirstEmpty(dg);
        break;
    }
}

struct Remove_Class
{
    void Remove(int& a);
};

struct BSMultiBoundRoom
{
    int unk00[0x30];
    Remove_Class m_c0;

    void BSMultiBoundRoom_RemoveOccluder(int apOccluder);
};

// If a is non-zero, forwards it to m_c0.Remove.
// @fnv 0x00c39ad0
// src: XBOX_RETAIL_PDB 0x00c39ad0
// pdb: BSMultiBoundRoom::RemoveOccluder | BSMultiBoundRoom.obj | retail, upstream name already matches, high
// pdb params: apOccluder
void BSMultiBoundRoom::BSMultiBoundRoom_RemoveOccluder(int apOccluder)
{
    int pad0[10];
    int pad1[9];
    if (apOccluder)
    {
        m_c0.Remove(apOccluder);
    }
}

struct S_Alloc_Ptr
{
    void* unk00;
    void Reset_Class_0066b0d0(void* value);
};

struct S_Alloc_Node
{
    S_Alloc_Node* unk00;
    void* unk04;
    S_Alloc_Ptr unk08;
};

struct NiTPointerAllocator_unsigned_int_Alloc
{
    void* unk00;
    void NiTPointerAllocator_unsigned_int_Deallocate(void* value);
};

struct S_Alloc_Class
{
    S_Alloc_Node* unk00;
    unsigned int unk04;
    NiTPointerAllocator_unsigned_int_Alloc unk08;

    void S_Alloc_00c3a2e0();
};

// Walks the list from unk00, calls Reset_Class_0066b0d0(0) on each node and passes it to Deallocate, then zeroes unk08.unk00, unk00 and unk04.
// @fnv 0x00c3a2e0
// src: GUESS 0x00c3a2e0 (confidence: low)
void S_Alloc_Class::S_Alloc_00c3a2e0()
{
    S_Alloc_Node* pNext;
    S_Alloc_Node* p;
    int u1;
    int u2;
    int u3;
    int u4;
    int u5;

    p = this->unk00;
    while (p != 0)
    {
        pNext = p;
        p = p->unk00;
        pNext->unk08.Reset_Class_0066b0d0(0);
        this->unk08.NiTPointerAllocator_unsigned_int_Deallocate(pNext);
    }
    this->unk08.unk00 = 0;
    this->unk00 = 0;
    this->unk04 = 0;
}

// @fnv 0x00c3bcc0
// src: COMMUNITY 0x00c3bcc0
void nullsub_339()
{}

extern int g_kLogWriteCriticalSection;
extern char* g_pLogHeaderAuthorInfo;
extern bool g_bWritingLogHeader;
extern char str_UNKNOWN[];
extern char str_By[];
extern char g_acNewlineText[];
extern "C" int __cdecl sprintf_s(char*, unsigned int, const char*, ...);
struct C3BEFile
{
    int m_00, m_04, m_08, m_0c, m_10;
    C3BEFile(const char*, int, int, int);
    ~C3BEFile();
    int BSSystemFile_DoWrite(const char*, unsigned __int64, unsigned __int64*);
    int BSSystemFile_DoFlush();
};
// Returns true immediately; the unreachable code after it writes text to path through a file object, recursing once with a message under a critical section.
// @fnv 0x00c3be50
// src: XBOX_DEBUG_PDB 0x00c3be50
// pdb: MessageHandler::WriteFile | MessageHandler.obj | debug, upstream name already matches, high
// pdb params: apFileName, apBuffer, abFlush
// pdb locals: bres, File, streamHeader, pauthor, isize, uiWrite
bool __cdecl MessageHandler_WriteFile(const char* apFileName, const char* apBuffer, bool abFlush)
{
    return true;
    if (!apFileName)
        return true;
    EnterCriticalSection((LPCRITICAL_SECTION)&g_kLogWriteCriticalSection);
    if (g_pLogHeaderAuthorInfo && !g_bWritingLogHeader)
    {
        g_bWritingLogHeader = true;
        char* prefix = g_pLogHeaderAuthorInfo + 8;
        if (!*prefix)
            prefix = str_UNKNOWN;
        char buffer[256];
        sprintf_s(buffer, 256, str_By, g_pLogHeaderAuthorInfo + 0xe0, prefix);
        MessageHandler_WriteFile(apFileName, buffer, false);
        g_bWritingLogHeader = false;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&g_kLogWriteCriticalSection);
    bool success = false;
    C3BEFile file(apFileName, 1, 1, 0);
    if (file.m_00 == 0)
    {
        unsigned __int64 written = strlen(apBuffer);
        unsigned __int64 length;
        file.m_00 = file.BSSystemFile_DoWrite(apBuffer, written, &length);
        if (!g_bWritingLogHeader && success && (apBuffer[written - 2] != '\r' || apBuffer[written - 1] != '\n'))
        {
            written = 2;
            file.m_00 = file.BSSystemFile_DoWrite(g_acNewlineText, written, &length);
        }
        if (abFlush)
            file.m_00 = file.BSSystemFile_DoFlush();
        success = file.m_00 == 0;
    }
    return success;
}

// @fnv 0x00c3c080
// src: COMMUNITY 0x00c3c080
void __cdecl nullsub_341()
{}

void __fastcall BSTask_int64_DecRefCount(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* value);

struct Obj090
{
    int unk00;
    int unk04;
    long refs;
};

struct Smart090
{
    Obj090* ptr;
};

struct Node090
{
    int unk00;
    union
    {
        Smart090 smart;
        Node090* next;
    };
};

struct Vtbl090
{
    void* unk00;
    void* unk04;
    void* unk08;
    int limit;
};

struct DrainPendingEntries_Class
{
    Vtbl090* vtbl;
    int unk04;
    int unk08;
    int count;
    Node090* head;
    int CopyData_00c42b80();
    void UpdateReferenceState(Node090* node);
};

// Clears node's pointer (via BSTask_int64_DecRefCount), pushes node onto head, increments count, and calls CopyData when count equals vtbl->limit.
// @fnv 0x00c3f090
// src: GUESS 0x00c3f090 (confidence: low)
void DrainPendingEntries_Class::UpdateReferenceState(Node090* node)
{
    int CN2;
    int CN;
    int CNA;
    Obj090* CNX;
    Smart090* Dir3 = &node->smart;
    if (Dir3->ptr != 0)
    {
        if (Dir3->ptr)
            BSTask_int64_DecRefCount(Dir3->ptr);
        Dir3->ptr = 0;
        if (Dir3->ptr)
        {
            CNX = Dir3->ptr;
            InterlockedIncrement(&CNX->refs);
        }
    }
    Node090* CSATmp = head;
    node->next = CSATmp;
    head = node;
    count++;
    int CNVal = vtbl->limit;
    if (count == CNVal)
        CopyData_00c42b80();
}

struct SetSlotValue_Class
{
    void* unk00;
    unsigned int unk04;

    int __thiscall SetSlotValue(void* arg);
};

struct LockFreeMap_GetInterface_Class
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    SetSlotValue_Class* unk14;

    int __thiscall LockFreeMap_GetInterface();
};

extern "C" int(__stdcall* g_pfnTlsGetValue)(unsigned int index);

// Calls g_pfnTlsGetValue with unk14->unk04 and returns the result if nonzero; otherwise returns unk14->SetSlotValue(this).
// @fnv 0x00c3f750
// src: COMMUNITY 0x00c3f750
int __thiscall LockFreeMap_GetInterface_Class::LockFreeMap_GetInterface()
{
    int tmp;
    int d2;
    int d3;
    int d0;
    int v;
    int j;
    int found;
    SetSlotValue_Class* obj;

    obj = this->unk14;
    v = (int)obj->unk04;
    found = g_pfnTlsGetValue((unsigned int)v);

    if (found)
    {
        j = found;
    }
    else
    {
        j = obj->SetSlotValue(this);
    }

    return j;
}
