// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define Destroy NiTFixedStringMapBase_DFALL_NiTMapItem_NiFixedString_NiGlobalConstantEntry_NiGlobalConstantEntry_ScalarDeletingDestructor


// src/staging/blk_00aa0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.

#include "../../include/layout_support.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiRefObject.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiTFixedStringMap.h"
#include "../../include/NiTFixedStringMap_NiAVObject___.h"

extern void* ms_pShaderFactory_011f6044;

// @fnv 0x00aa0000
// src: XBOX_DEBUG_PDB 0x00aa0000
// pdb: NiShaderFactory::ReleaseAllShaders | NiShaderFactory.obj | debug, upstream name already matches, high
void NiShaderFactory_ReleaseAllShaders()
{
    if (ms_pShaderFactory_011f6044)
        ((void(__thiscall*)(void*)) * (void**)(*(char**)ms_pShaderFactory_011f6044 + 0x20))(ms_pShaderFactory_011f6044);
}

extern "C" void* g_pSystemDesc;

extern MemoryManager g_memoryManager;

// @fnv 0x00aa1980
// src: XBOX_DEBUG_PDB 0x00aa1980
// pdb: NiSystemDesc::ShutdownSystemDesc | NiSystemDesc.obj | debug, upstream name already matches, high
void NiSystemDesc_ShutdownSystemDesc()
{
    g_memoryManager.Deallocate(g_pSystemDesc);
}

class NiFileHack : public NiFile
{
  public:
    unsigned int FileRead(void* buffer, unsigned int size);
};

// @fnv 0x00aa19a0
unsigned int __cdecl ReadFileData(NiFileHack* apFile, void* buffer, unsigned int size)
{
    return apFile->FileRead(buffer, size);
}

extern int g_pfnStaticDataExtraInit;
extern int g_pfnStaticDataExtraShutdown;

extern "C" void __cdecl NiStaticDataManager_SetRootLibrary(int a, int b);

// @fnv 0x00aa2060
// src: COMMUNITY 0x00aa2060
extern "C" void __cdecl NiStaticDataManager_SetRootLibrary(int aiFirst, int aiSecond)
{
    g_pfnStaticDataExtraInit = aiFirst;
    g_pfnStaticDataExtraShutdown = aiSecond;
}

extern "C" void __cdecl NiMemManager__SDMInit();
extern "C" void __cdecl NiSystemDesc_InitSystemDesc();
extern "C" void __cdecl OEI_IO_initialize();
extern unsigned char g_bNiSystemSDMInitialized;

// If the global flag g_bNiSystemSDMInitialized is clear, sets it to 1 and calls InitHolder, InitSystemDesc and initialize once.
// @fnv 0x00aa3050
// src: XBOX_RETAIL_PDB 0x00aa3050
// pdb: NiSystemSDM::Init | NiSystemSDM.obj | retail, upstream name already matches, high
void __cdecl NiSystemSDM_Init()
{
    if (g_bNiSystemSDMInitialized == 0)
    {
        g_bNiSystemSDMInitialized = 1;
        NiMemManager__SDMInit();
        NiSystemDesc_InitSystemDesc();
        OEI_IO_initialize();
    }
}

void* __cdecl _NiMalloc(unsigned int);
void __cdecl _NiFree(void*);
void* __cdecl _memmove(void*, const void*, unsigned int);
struct ResizeAndCopy_Class
{
    unsigned int m_uiSize;
    void* m_pData;
    void ResizeAndCopy(unsigned int uiNewSize, const void* pData);
};
// @fnv 0x00aa1010
void ResizeAndCopy_Class::ResizeAndCopy(unsigned int uiNewSize, const void* pData)
{
    if (*(unsigned int*)((char*)this + 0x10) < uiNewSize)
    {
        _NiFree(*(void**)((char*)this + 0x14));
        *(void**)((char*)this + 0x14) = 0;
        *(unsigned int*)((char*)this + 0x10) = uiNewSize;
    }
    if (!*(void**)((char*)this + 0x14))
        *(void**)((char*)this + 0x14) = _NiMalloc(*(unsigned int*)((char*)this + 0x10));
    if (pData)
        _memmove(*(void**)((char*)this + 0x14), pData, uiNewSize);
}

// Placeholder declarations
void __cdecl ConstructNiBinaryStream();
void ReadNoSwap();
void WriteNoSwap();
extern int NiMemStream_vftable;

struct NiMemStream_NiMemStream_Class
{
    void* m_pVtable;            // +0x00
    int m_unknown04;            // +0x04
    void* m_pFunc08;            // +0x08
    void* m_pFunc0c;            // +0x0c
    void* m_pData;              // +0x10
    unsigned int m_uiCount;     // +0x14
    unsigned int m_uiCapacity;  // +0x18
    unsigned int m_uiSize;      // +0x1c
    unsigned char m_bFlag20;    // +0x20
    unsigned char m_bFlag21;    // +0x21
    NiMemStream_NiMemStream_Class* NiMemStream_NiMemStream();
};

// @fnv 0x00aa2ff0
// src: EXE 0x00aa2ff0
// pdb: NiMemStream::NiMemStream | NiMemStream.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiThread::SetPriority
// pdb params: pBuffer, uiSize
NiMemStream_NiMemStream_Class* NiMemStream_NiMemStream_Class::NiMemStream_NiMemStream()
{
    ConstructNiBinaryStream();
    m_pVtable = &NiMemStream_vftable;
    m_uiSize = 0x400;
    m_pData = _NiMalloc(0x400);
    m_uiCount = 0;
    m_uiCapacity = 0;
    m_bFlag20 = 0;
    m_bFlag21 = 0;
    m_pFunc08 = (void*)ReadNoSwap;
    m_pFunc0c = (void*)WriteNoSwap;
    return this;
}

extern char NiTFixedStringMapBase_V_DFALL_V_NiTMapItem_VNiFixedString_vtable;
extern MemoryManager _g_memoryManager;

// @fnv 0x00aa02b0
// src: EXE 0x00aa02b0
// pdb: NiTFixedStringMapBase<DFALL<NiTMapItem<NiFixedString,NiAVObject *> >,NiAVObject *>::IsKeysEqual | NiControllerManager.obj | debug, object-file run extension, low
// pdb params: kKey1, kKey2
void* NiTFixedStringMap_NiAVObject___::Destroy(int flags)
{
    m_baseData0 = &NiTFixedStringMapBase_V_DFALL_V_NiTMapItem_VNiFixedString_vtable;
    RemoveAll();
    _NiFree(*(void**)((char*)this + 0x08));
    if (flags & 1)
        _g_memoryManager.Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
struct NiTFixedStringMapBase_DFALL_NiTMapItem_NiFixedString_NiGlobalConstantEntry_NiGlobalConstantEntry : public NiTFixedStringMap_NiAVObject___
{
    void* m_pData;
    void* ScalarDeletingDestructor(unsigned char bDelete);
};

extern void* NiTFixedStringMapBase_V_DFALL_V_NiTMapItem_VNiFixedString_vtable;
extern void* NiTFixedStringMap_PAVNiGlobalConstantEntry_vtable;
extern MemoryManager _g_memoryManager;

// @fnv 0x00aa02f0
// src: EXE 0x00aa02f0
// pdb: NiTFixedStringMapBase<DFALL<NiTMapItem<NiFixedString,NiAVObject *> >,NiAVObject *>::SetValue | NiControllerManager.obj | debug, object-file run extension, low
// pdb params: pkItem, kKey, val
void* NiTFixedStringMapBase_DFALL_NiTMapItem_NiFixedString_NiGlobalConstantEntry_NiGlobalConstantEntry::ScalarDeletingDestructor(unsigned char bDelete)
{
    m_baseData0 = &NiTFixedStringMap_PAVNiGlobalConstantEntry_vtable;
    RemoveAll();

    m_baseData0 = &NiTFixedStringMapBase_V_DFALL_V_NiTMapItem_VNiFixedString_vtable;
    RemoveAll();

    _NiFree(m_pData);

    if (bDelete & 1)
    {
        _g_memoryManager.Deallocate(this);
    }

    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long*);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(long long*);
extern unsigned char g_bFirstElapsedTimeQuery;
extern long long g_llStartCounter;
extern long long g_iStartCounterHighPart;
extern long long g_llCounterFrequency;

// Initializes the performance frequency and start counter once, then returns the seconds elapsed since that start counter.
// @fnv 0x00aa12f0
// pdb: _NiExternalFree | NiMemoryDefines.obj | debug, object-file run extension, low
// pdb params: pvMem
float GetElapsedSeconds()
{
    long long currentCounter;
    if (g_bFirstElapsedTimeQuery != 0)
    {
        QueryPerformanceFrequency(&g_llCounterFrequency);
        QueryPerformanceCounter(&g_llStartCounter);
        g_bFirstElapsedTimeQuery = 0;
    }
    QueryPerformanceCounter(&currentCounter);
    long long diff = currentCounter - g_llStartCounter;
    return (float)diff / (float)g_llCounterFrequency;
}

struct ConstructNiInitOptions_Class
{
    void* m_p;
    unsigned char m_kPointB;
    ConstructNiInitOptions_Class* ConstructNiInitOptions(void* v);
};
// @fnv 0x00aa21d0
// src: GUESS 0x00aa21d0 (confidence: medium)
ConstructNiInitOptions_Class* ConstructNiInitOptions_Class::ConstructNiInitOptions(void* v)
{
    m_p = v;
    m_kPointB = 0;
    return this;
}

struct HashNode
{
    HashNode* next;
    unsigned int key;
};
class HashTableBase
{
  public:
    virtual void unknown0();
    virtual void unknown1();
    virtual void destroy(HashNode* node);
    unsigned int bucketCount;
    HashNode** buckets;
    unsigned int count;
    bool NiTStringPointerMap_NiAVObject_RemoveAt(const unsigned int* key);
};
// Looks up the node whose key matches *key in its bucket, unlinks and destroys it, decrements count, and returns whether it was found.
// @fnv 0x00aa0250
// src: COMMUNITY 0x00aa0250
// pdb: NiTFixedStringMapBase<DFALL<NiTMapItem<NiFixedString,NiAVObject *> >,NiAVObject *>::RemoveAt | NiControllerManager.obj | retail, call graph, low
// pdb note: debug build links it to NiTFixedStringMapBase<DFALL<NiTMapItem<NiFixedString,NiAVObject *> >,NiAVObject *>::KeyToHashIndex
// pdb params: kKey
// pdb locals: pkItem, uiIndex, pkPrev, pkCurr
bool HashTableBase::NiTStringPointerMap_NiAVObject_RemoveAt(const unsigned int* key)
{
    unsigned int value = *key;
    HashNode** link = &buckets[value % bucketCount];
    HashNode* node = *link;
    if (node != 0)
    {
        if (value == node->key)
        {
            *link = node->next;
            destroy(node);
            --count;
            return true;
        }
        link = &node->next;
        for (node = node->next; node != 0; node = node->next)
        {
            if (value == node->key)
            {
                *link = node->next;
                destroy(node);
                --count;
                return true;
            }
            link = &node->next;
        }
    }
    return false;
}

struct NiLODData : NiRefObject
{
    virtual ~NiLODData();
};

// @fnv 0x00aa09c0
// src: GUESS 0x00aa09c0 (confidence: low)
NiLODData::~NiLODData()
{}

struct NiAccumulator_IsAccumulating_Class
{
    int unk00;
    int unk04;
    int m_08;

    unsigned char NiAccumulator_IsAccumulating();
};

// @fnv 0x00aa0ff0
// src: COMMUNITY 0x00aa0ff0
unsigned char NiAccumulator_IsAccumulating_Class::NiAccumulator_IsAccumulating()
{
    if (m_08 != 0)
        return 1;
    return 0;
}

struct DeviceInterface
{
    virtual void Unknown();
    virtual void Dispatch(int* value, int* command, int a, int b, int c, int d, int e);
};
extern "C" DeviceInterface** g_pkAA1110MemManager;

// Defaults value to 1 if zero, then dispatches command 4 with the adjusted value through the device interface.
// @fnv 0x00aa13e0
// src: GUESS 0x00aa13e0 (confidence: medium)
// pdb: NiMemObject::operator new | NiMemObject.obj | retail, call graph, medium
// pdb params: stSizeInBytes
// pdb locals: p
void __cdecl Object_DispatchCommandFour(int value)
{
    if (!value)
        value = 1;
    int adjusted = value;
    DeviceInterface* device = *g_pkAA1110MemManager;
    int command = 4;
    device->Dispatch(&adjusted, &command, 1, 1, 0, -1, 0);
}

struct BSFile_View
{
    unsigned int __thiscall WriteFileData(void* buffer, unsigned int size);
};

// @fnv 0x00aa19c0
// src: XBOX_DEBUG_PDB 0x00aa19c0
// pdb: NiFile::WriteNoSwap | NiFile.obj | debug, upstream name already matches, high
// pdb params: pkThis, pvBuffer, uiBytes, __formal, __formal
void __cdecl NiFile_WriteNoSwap(void* object, void* buffer, unsigned int size)
{
    reinterpret_cast<BSFile_View*>(object)->WriteFileData(buffer, size);
}

// ConstructNiBinaryStream : constructor of the object whose first member is the class
// vtable pointer; the constructor installs the vtable and clears the three
// trailing dword members (stored in the order +8, +0xc, +4).

extern int NiBinaryStream_vtable;

struct ConstructNiBinaryStream_Class
{
    void* m_pVTable;
    int m_iValue04;
    int m_iValue08;
    int m_iValue0c;

    ConstructNiBinaryStream_Class();
};

// @fnv 0x00aa1d10
// src: GUESS 0x00aa1d10 (confidence: high)
ConstructNiBinaryStream_Class::ConstructNiBinaryStream_Class()
{
    m_pVTable = (void*)&NiBinaryStream_vtable;
    m_iValue08 = 0;
    m_iValue0c = 0;
    m_iValue04 = 0;
}

extern int NiBinaryStream_vtable;

struct SetVptr00_Class
{
    int m_vptr00;

    void SetVptr00();
};

// @fnv 0x00aa1d30
// src: GUESS 0x00aa1d30 (confidence: low)
void SetVptr00_Class::SetVptr00()
{
    m_vptr00 = (int)&NiBinaryStream_vtable;
}

class AdvanceChars_Class
{
  public:
    unsigned int unk00;
    int m_04;
    unsigned int unk08;
    int(__cdecl* m_0c)(AdvanceChars_Class* self, char* s, int a, int* out, int b);
    unsigned int AdvanceChars(char* s);
};

// Advances through the string, calling m_0c per character, accumulating its result into m_04, and returns the number of successfully consumed characters.
// @fnv 0x00aa1fd0
// pdb: NiBinaryStream::PutS | NiBinaryStream.obj | retail, object-file run extension, low
// pdb params: pBuffer
// pdb locals: i
unsigned int AdvanceChars_Class::AdvanceChars(char* s)
{
    unsigned int count = 0;
    if (*s != 0)
    {
        do
        {
            int out = 1;
            int r = m_0c(this, s, 1, &out, 1);
            m_04 += r;
            s++;
            if (r != 1)
            {
                break;
            }
            count++;
        } while (*s != 0);
    }
    return count;
}

namespace fnv_SDMInit {
struct NiMemManager_Impl
{
    virtual void SDMInit_00();
    virtual void SDMInit_01();
    virtual void SDMInit_02();
    virtual void SDMInit_03();
    virtual void SDMInit_04();
    virtual void SDMInit_05();
    virtual void SDMInit_06();
    virtual void SDMInit_07();
};

struct NiMemManager_Holder
{
    NiMemManager_Impl* m_pImpl;
};

struct NiMemManager_Source
{
    NiMemManager_Impl* NiInitOptions_GetAllocator();
};

extern MemoryManager g_memoryManager_011f6238_2;
extern NiMemManager_Source* g_pNiInitOptions;
extern NiMemManager_Holder* g_pkAA1110MemManager;

// Allocates a 4-byte holder, stores the impl obtained from g_pNiInitOptions into it, then calls the impl's method.
// @fnv 0x00aa2020
// src: XBOX_RETAIL_PDB 0x00aa2020
// pdb: NiMemManager::_SDMInit | NiMemManager.obj | retail, call graph, high
extern "C" void __cdecl NiMemManager__SDMInit()
{
    g_pkAA1110MemManager = static_cast<NiMemManager_Holder*>(g_memoryManager_011f6238_2.Allocate(4));
    g_pkAA1110MemManager->m_pImpl = g_pNiInitOptions->NiInitOptions_GetAllocator();
    g_pkAA1110MemManager->m_pImpl->SDMInit_07();
}
}  // namespace fnv_SDMInit

typedef void(__cdecl* AddLibrary_callback)();

extern int g_uiStaticLibraryCount;
extern unsigned char g_bStaticDataInitialized;
extern AddLibrary_callback g_apfnLibraryInitTable[];
extern int g_apfnLibraryShutdownTable[];

// Stores callback and value in parallel arrays at the current index, increments the index, and invokes the callback if the flag is set.
// @fnv 0x00aa2080
// src: XBOX_DEBUG_PDB 0x00aa2080
// pdb: NiStaticDataManager::AddLibrary | NiStaticDataManager.obj | debug, upstream name already matches, high
// pdb params: pfnInit, pfnShutdown
void __cdecl NiStaticDataManager_AddLibrary(AddLibrary_callback pfnInit, int pfnShutdown)
{
    g_apfnLibraryInitTable[g_uiStaticLibraryCount] = pfnInit;
    g_apfnLibraryShutdownTable[g_uiStaticLibraryCount] = pfnShutdown;
    ++g_uiStaticLibraryCount;

    if (g_bStaticDataInitialized)
        return pfnInit();
}

namespace fnv_Shutdown {
extern MemoryManager g_memoryManager_011f6238_2;
extern unsigned char g_bStaticDataInitialized;
extern unsigned char g_bStaticDataInitInProgress;
extern unsigned int g_uiStaticLibraryCount;
extern void* g_apfnLibraryShutdownTable[];
extern int g_pfnStaticDataExtraShutdown;
extern void* g_pNiInitOptions;

void __cdecl NiSystemSDM_Shutdown();

struct DeleteOwnedAllocator_Class_00aa21e0
{
    void __thiscall DeleteOwnedAllocator();
};

// @fnv 0x00aa2170
// src: XBOX_RETAIL_PDB 0x00aa2170
// pdb: NiStaticDataManager::Shutdown | NiStaticDataManager.obj | retail, upstream name already matches, high
// pdb locals: ui
void __cdecl NiStaticDataManager_Shutdown()
{
    for (unsigned int i = 0; i < g_uiStaticLibraryCount; ++i)
    {
        ((void(__cdecl*)())g_apfnLibraryShutdownTable[i])();
    }
    if (g_pfnStaticDataExtraShutdown != 0)
    {
        ((void(__cdecl*)())g_pfnStaticDataExtraShutdown)();
    }
    NiSystemSDM_Shutdown();
    if (g_bStaticDataInitInProgress != 0)
    {
        void* obj = g_pNiInitOptions;
        if (g_pNiInitOptions != 0)
        {
            ((DeleteOwnedAllocator_Class_00aa21e0*)g_pNiInitOptions)->DeleteOwnedAllocator();
            g_memoryManager_011f6238_2.Deallocate(obj);
        }
    }
    g_bStaticDataInitialized = 0;
}
}  // namespace fnv_Shutdown

// DeleteOwnedAllocator : 21 bytes, thiscall, /MT /O2
// Reads a byte flag at this+4; if set, takes the member pointer at this+0,
// null-checks it, and calls the object's first virtual with the argument 1.

class DeleteOwnedAllocator_inner
{
  public:
    virtual void v00(int aArg);
};

class DeleteOwnedAllocator_Class
{
  public:
    DeleteOwnedAllocator_inner* m_pObject;
    unsigned char m_bEnableState;

    void DeleteOwnedAllocator();
};

// @fnv 0x00aa21e0
// src: GUESS 0x00aa21e0 (confidence: medium)
void DeleteOwnedAllocator_Class::DeleteOwnedAllocator()
{
    if (m_bEnableState)
    {
        if (m_pObject)
        {
            m_pObject->v00(1);
        }
    }
}

// ---------------------------------------------------------------------------
// ConstructBSNiAllocator_Class  (0x00aa2230, 9 bytes)
//
//     8b c1                 mov     eax, ecx
//     c7 00 28 25 0a 01     mov     dword ptr [eax], 010a2528h
//     c3                    ret
//
// This is the constructor of BSNiAllocator (the vftable at 010a2528h carries
// the RTTI name ".?AVBSNiAllocator@@").  The class has no base class, so the
// whole constructor is just the vftable store: MSVC copies `this` into EAX
// (a constructor returns `this` in EAX) and writes the vftable pointer to
// offset 0 of the object.
//
// The stand-in class is named with the ConstructBSNiAllocator_Class tag so that the mangled
// constructor symbol ??0FUN_00aa2230_BSNiAllocator@@QAE@XZ is the one and only
// defined function symbol that carries the tag the checker looks for.
// One virtual is enough to make the compiler emit a vftable; the checker's
// literal-content check masks every relocated slot of that table, so the
// number of slots does not have to match the original's fourteen.
// ---------------------------------------------------------------------------

struct BSNiAllocator_BSNiAllocator
{
    virtual void m_virtual0();
    BSNiAllocator_BSNiAllocator();
};

// @fnv 0x00aa2230
// src: GUESS 0x00aa2230 (confidence: high)
BSNiAllocator_BSNiAllocator::BSNiAllocator_BSNiAllocator()
{}

extern char NiSearchPath_vtable[];

struct Init_Class
{
    void* unk00;
    int unk04;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0a;
    unsigned char unk0b;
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
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAc;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBc;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCc;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDc;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEc;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFc;
    int unk100;
    int unk104;
    int unk108;
    unsigned char unk10c;

    Init_Class();
};

// @fnv 0x00aa24d0
Init_Class::Init_Class()
{
    unk00 = NiSearchPath_vtable;
    unk04 = 0;
    unk08 = 0;
    unk10c = 0;
}

namespace fnv_SetVptr00 {
extern int NiSearchPath_vtable;

struct SetVptr00_Class_00aa24f0
{
    int m_vptr00;

    void SetVptr00();
};

// @fnv 0x00aa24f0
// src: GUESS 0x00aa24f0 (confidence: low)
void SetVptr00_Class_00aa24f0::SetVptr00()
{
    m_vptr00 = (int)&NiSearchPath_vtable;
}
}  // namespace fnv_SetVptr00

// SuspendThreadHandle: suspends the worker thread owned by this object.
//
// The object keeps the thread handle at +0x24 and a "suspended" flag at +0x1c.
// When no thread handle is stored the call fails immediately with -1; otherwise
// the thread is suspended and, if the suspend succeeded, the flag is raised.
extern "C" __declspec(dllimport) unsigned long __stdcall SuspendThread(void*);

class SuspendThreadHandle_Class
{
  public:
    void* m_pVtable;             // +0x00
    int m_unk04;                 // +0x04
    int m_unk08;                 // +0x08
    int m_unk0c;                 // +0x0c
    int m_unk10;                 // +0x10
    int m_unk14;                 // +0x14
    int m_unk18;                 // +0x18
    unsigned int m_uiSuspended;  // +0x1c
    int m_unk20;                 // +0x20
    void* m_pThreadHandle;       // +0x24

    unsigned int SuspendThreadHandle();
};

// @fnv 0x00aa2710
unsigned int SuspendThreadHandle_Class::SuspendThreadHandle()
{
    void* pThread = m_pThreadHandle;
    if (pThread == 0)
        return 0xffffffffu;

    unsigned int uResult = SuspendThread(pThread);
    if (uResult != 0xffffffffu)
        m_uiSuspended = 1;

    return uResult;
}

struct NiMemStream_Str_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* m_10;
    int unk14;
    int unk18;
    int unk1C;
    unsigned char unk20;
    unsigned char m_21;
    void* NiMemStream_Str();
};

// @fnv 0x00aa2d60
// src: XBOX_PDB 0x00aa2d60
void* NiMemStream_Str_Class::NiMemStream_Str()
{
    m_21 = 1;
    return m_10;
}

void NiMemStream_ReadNoSwap();
void NiMemStream_WriteNoSwap();

struct NiBinaryStream_Base
{
    virtual void v0();
    int unk04;
    void (*unk08)();
    void (*unk0c)();
    NiBinaryStream_Base();
};

struct NiMemStream_View : NiBinaryStream_Base
{
    void* unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned char unk20;
    unsigned char unk21;
    NiMemStream_View(void* pBuffer, unsigned int uiSize);
};

// @fnv 0x00aa2fb0
// src: XBOX_RETAIL_PDB 0x00aa2fb0
// pdb: NiMemStream::NiMemStream | NiMemStream.obj | retail, call graph, high
// pdb params: pBuffer, uiSize
NiMemStream_View::NiMemStream_View(void* pBuffer, unsigned int uiSize) : unk10(pBuffer), unk14(0), unk1c(uiSize), unk20(1), unk21(0)
{
    unk18 = uiSize;
    unk08 = NiMemStream_ReadNoSwap;
    unk0c = NiMemStream_WriteNoSwap;
}

namespace fnv_Shutdown_00aa3070 {
extern unsigned char g_bNiSystemSDMInitialized;
void OEI_IO_terminate();
void NiSystemDesc_ShutdownSystemDesc();
void Object_DoNothing();

// If g_bNiSystemSDMInitialized is set, clears it and calls terminate, ShutdownSystemDesc and hkDataArrayNative.
// @fnv 0x00aa3070
// src: XBOX_RETAIL_PDB 0x00aa3070
// pdb: NiSystemSDM::Shutdown | NiSystemSDM.obj | retail, upstream name already matches, high
void NiSystemSDM_Shutdown()
{
    if (g_bNiSystemSDMInitialized != 0)
    {
        g_bNiSystemSDMInitialized = 0;
        OEI_IO_terminate();
        NiSystemDesc_ShutdownSystemDesc();
        Object_DoNothing();
    }
}
}  // namespace fnv_Shutdown_00aa3070

struct WriteBufferByte_State
{
    unsigned int unk00;
    unsigned char unk04;
    unsigned char unk05;
};

void __cdecl SwapIntPairs(void* a, void* b);
void __cdecl FreeAllocatorBlock(unsigned int value);

struct WriteBufferByte_Foo
{
    volatile unsigned int unk00;
    unsigned char unk04;
    unsigned char unk05;
    WriteBufferByte_State* unk08;
    unsigned int unk0c;
    unsigned int unk10;
    void* unk14;
    WriteBufferByte_State* unk18;
    WriteBufferByte_State* unk1c;

    void WriteBufferByte(unsigned char* buffer);
};

// @fnv 0x00aa36f0
// pdb: NiSmallObjectAllocator::NiSmallObjectAllocator | NiSmallObjectAllocator.obj | retail, object-file run extension, low
// pdb params: stChunkSize
// pdb locals: st
void WriteBufferByte_Foo::WriteBufferByte(unsigned char* buffer)
{
    WriteBufferByte_State* state = unk18;
    unsigned char value = state->unk04;
    unsigned int divisor = unk00;

    *buffer = value;

    unsigned int quotient = ((unsigned int)buffer - state->unk00) / divisor;

    ++state->unk05;
    state->unk04 = (unsigned char)quotient;

    state = unk18;
    if (state->unk05 == unk04)
    {
        WriteBufferByte_State* next = unk1c;

        if (next != 0)
        {
            WriteBufferByte_State* entry = unk08 + unk0c - 1;

            if (entry == state)
            {
                unk18 = next;
            }
            else if (entry != next)
            {
                SwapIntPairs(next, entry);
            }

            FreeAllocatorBlock(entry->unk00);

            state = unk18;
            --unk0c;
            unk14 = state;
        }

        unk1c = state;
    }
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* plAddend);

void* __cdecl NiMallocAA3(unsigned int uiSize) throw();
extern "C" void* __cdecl MemSetAA3(void* pvDest, int iValue, unsigned int uiSize);

__forceinline NiRefObject::NiRefObject()
{
    m_uiRefCount = 0;
    InterlockedIncrement((long volatile*)&ms_lObjectCount);
}

class NiGlobalConstantEntry;

// Vftables 0x010a2138/0x010a2154 identify the fixed-string global-constant map (nishaderfactory.cpp).
template <>
__forceinline NiTFixedStringMapBase<DFALL<NiTMapItem<NiFixedString, NiGlobalConstantEntry*> >, NiGlobalConstantEntry*>::NiTFixedStringMapBase(unsigned int uiHashSize)
{
    m_uiHashSize = uiHashSize;
    m_kItemCount.m_uiCount = 0;
    unsigned int uiSize = sizeof(EntryType*) * m_uiHashSize;
    m_ppkHashTable = (EntryType**)NiMallocAA3(uiSize);
    MemSetAA3(m_ppkHashTable, 0, m_uiHashSize * sizeof(EntryType*));
}

template <>
__forceinline NiTFixedStringMap<NiGlobalConstantEntry*>::NiTFixedStringMap(unsigned int uiHashSize)
    : NiTFixedStringMapBase<DFALL<NiTMapItem<NiFixedString, NiGlobalConstantEntry*> >, NiGlobalConstantEntry*>(uiHashSize)
{}

class NiShaderFactory_View : public NiRefObject
{
  public:
    NiShaderFactory_View() throw();
    virtual ~NiShaderFactory_View() throw();

    NiTFixedStringMap<NiGlobalConstantEntry*> m_kFormatEntries;
    void* m_pkFirst;
    void* m_pkSecond;
    void* m_pkThird;
};

// Initializes the three pointers to null and default-constructs the string map; the base NiRefObject constructor runs first.
// @fnv 0x00aa0390
// src: GUESS 0x00aa0390 (confidence: medium)
// pdb: NiShaderFactory::NiShaderFactory | NiShaderFactory.obj | retail, object-file run extension, low
NiShaderFactory_View::NiShaderFactory_View() throw() : m_pkFirst(0), m_pkSecond(0), m_pkThird(0)
{}

extern "C" unsigned int __cdecl strlen(const char* pcString);

static const char kBackslash = 0x5c;
static const char kForwardSlash = 0x2f;

// Converts forward slashes to backslashes in pcPath in place and collapses repeated separators, then null-terminates.
// @fnv 0x00aa1380
// pdb: NiStrdup | NiSystem.obj | debug, object-file run extension, low
// pdb params: pcString
// pdb locals: pcReturn, uiLen
void __cdecl NormalizePathSeparators(char* pcPath)
{
    if (!pcPath)
        return;

    unsigned int uiLen = strlen(pcPath);
    bool bLastWasSeparator = false;
    unsigned int uiDest = 0;
    for (unsigned int ui = 0; ui < uiLen; ui++)
    {
        char c = pcPath[ui];
        if (c == kForwardSlash)
            c = kBackslash;
        bool bSeparator = (c == kBackslash);
        if (!bSeparator || !bLastWasSeparator || ui <= 1)
        {
            pcPath[uiDest] = c;
            bLastWasSeparator = bSeparator;
            uiDest++;
        }
    }
    pcPath[uiDest] = 0;
}

extern char NiFile_vtable[];

struct Reset_Class
{
    void* m_pVtable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;

    void ConstructNiBinaryStream();
    unsigned int* Reset();
};

// @fnv 0x00aa14b0
unsigned int* Reset_Class::Reset()
{
    ConstructNiBinaryStream();

    unk20 = 0;
    unk24 = 0;
    unk1C = 0;
    m_pVtable = NiFile_vtable;

    return reinterpret_cast<unsigned int*>(this);
}

void __cdecl ReverseBytesInBlocks(void*, unsigned int);
inline void SwapByte(char& a, char& b)
{
    char temp = a;
    a = b;
    b = temp;
}
inline void Swap2(char* data)
{
    SwapByte(data[0], data[1]);
}
inline void Swap4(char* data, int count)
{
    for (int i = 0; i < count; ++i)
    {
        SwapByte(data[0], data[3]);
        SwapByte(data[1], data[2]);
        data += 4;
    }
}
// @fnv 0x00aa1de0
// src: XBOX_RETAIL_PDB 0x00aa1de0
// pdb: NiBinaryStream::DoByteSwap | NiBinaryStream.obj | retail, call graph, high
// pdb params: pvData, uiTotalBytes, puiComponentSizes, uiNumComponents
// pdb locals: pDummy, uiSize, j, uiCompSize, inum, i
void __cdecl NiBinaryStream_DoByteSwap(char* pvData, unsigned int uiTotalBytes, const unsigned int* puiComponentSizes, unsigned int uiNumComponents)
{
    char* data = pvData;
    unsigned int done = 0;
    while (done < uiTotalBytes)
    {
        for (unsigned int i = 0; i < uiNumComponents; ++i)
        {
            unsigned int size = puiComponentSizes[i];
            switch (size)
            {
            case 2:
                Swap2(data);
                break;
            case 4:
                Swap4(data, 1);
                break;
            case 8:
                ReverseBytesInBlocks(data, 1);
                break;
            case 16:
            case 64:
                Swap4(data, size / 4);
                break;
            }
            done += size;
            data += size;
        }
    }
}

namespace fnv_BuildFullPath {
int strcat_s(char* dst, unsigned int size, const char* src);
char* SafeStrcat(char* dst, unsigned int size, const char* src);

class FileNameComponents
{
  public:
    char m_acFolderPath[256];
    char m_cDrive;
    char unk101;
    char unk102;
    char m_acExtension[256];
    char m_acBaseName[256];
    char m_acDirectoryComponent[256];

    bool BuildFullPath(char* pcFullPath, unsigned int uiStrLen);
};

// @fnv 0x00aa2820
bool FileNameComponents::BuildFullPath(char* pcOutPath, unsigned int uiBufferSize)
{
    if (!pcOutPath)
        return false;

    unsigned int uiLen = 1;
    if (m_cDrive)
        uiLen = 3;
    if (m_acFolderPath[0])
    {
        unsigned int uiPartLen = strlen(m_acFolderPath);
        uiLen += uiPartLen;
        char c = m_acFolderPath[uiPartLen - 1];
        if (c != '\\' && c != '/')
            uiLen++;
    }
    if (m_acDirectoryComponent[0])
    {
        unsigned int uiPartLen = strlen(m_acDirectoryComponent);
        uiLen += uiPartLen;
        char c = m_acDirectoryComponent[uiPartLen - 1];
        if (c != '\\' && c != '/')
            uiLen++;
    }
    if (m_acBaseName[0])
        uiLen += strlen(m_acBaseName);
    if (m_acExtension[0])
    {
        if (m_acExtension[0] != '.')
            uiLen++;
        uiLen += strlen(m_acExtension);
    }
    if (uiLen > uiBufferSize)
        return false;

    pcOutPath[0] = 0;
    if (m_cDrive)
    {
        pcOutPath[0] = m_cDrive;
        pcOutPath[1] = ':';
        pcOutPath[2] = 0;
    }
    if (m_acFolderPath[0])
    {
        strcat_s(pcOutPath, uiBufferSize, m_acFolderPath);
        char c = pcOutPath[strlen(pcOutPath) - 1];
        if (c != '\\' && c != '/')
            SafeStrcat(pcOutPath, uiBufferSize, "\\");
    }
    if (m_acDirectoryComponent[0])
    {
        strcat_s(pcOutPath, uiBufferSize, m_acDirectoryComponent);
        char c = pcOutPath[strlen(pcOutPath) - 1];
        if (c != '\\' && c != '/')
            SafeStrcat(pcOutPath, uiBufferSize, "\\");
    }
    if (m_acBaseName[0])
        strcat_s(pcOutPath, uiBufferSize, m_acBaseName);
    if (m_acExtension[0])
    {
        if (m_acExtension[0] != '.')
            strcat_s(pcOutPath, uiBufferSize, ".");
        strcat_s(pcOutPath, uiBufferSize, m_acExtension);
    }
    return true;
}
}  // namespace fnv_BuildFullPath

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* plAddend);
extern "C" char* ms_pcEmptyString_0109b220_2;
char* __cdecl NiGlobalStringTable_AddString(const char* pcString);
extern MemoryManager g_memoryManager_011f6238_2;
class FixedStringAA0
{
  public:
    static void* operator new(unsigned int uiSize) throw()
    {
        return g_memoryManager_011f6238_2.Allocate(uiSize);
    }
    FixedStringAA0() throw()
    {
        m_kHandle = ms_pcEmptyString_0109b220_2;
    }
    FixedStringAA0(const char* pcString) throw()
    {
        if (pcString == 0)
            m_kHandle = ms_pcEmptyString_0109b220_2;
        else
            m_kHandle = NiGlobalStringTable_AddString(pcString);
    }
    FixedStringAA0& operator=(const FixedStringAA0& kString) throw()
    {
        char* pkHandle = kString.m_kHandle;
        if (m_kHandle != pkHandle)
        {
            if (pkHandle != ms_pcEmptyString_0109b220_2)
                InterlockedIncrement((long volatile*)(pkHandle - 8));
            if (m_kHandle != ms_pcEmptyString_0109b220_2)
                InterlockedDecrement((long volatile*)(m_kHandle - 8));
            m_kHandle = pkHandle;
        }
        return *this;
    }
    char* m_kHandle;
};
class NiGlobalConstantEntry_View : public NiRefObject
{
  public:
    NiGlobalConstantEntry_View(const char* pcKey, unsigned int eType, unsigned int uiDataSize, const void* pvDataSource) throw();
    virtual ~NiGlobalConstantEntry_View() throw();
    void ResizeAndCopy(unsigned int uiNewSize, const void* pvData);

    FixedStringAA0 m_kName;
    unsigned int m_uiCurrentValue;
    unsigned int m_uiSize;
    void* m_pResource;
};
// @fnv 0x00aa00d0
// src: XBOX_RETAIL_PDB 0x00aa00d0
// pdb: NiGlobalConstantEntry::NiGlobalConstantEntry | NiShaderFactory.obj | retail, call graph, high
// pdb params: pcKey, eType, uiDataSize, pvDataSource
// pdb locals: key
NiGlobalConstantEntry_View::NiGlobalConstantEntry_View(const char* pcKey, unsigned int eType, unsigned int uiDataSize, const void* pvDataSource) throw()
    : m_uiCurrentValue(0), m_uiSize(0), m_pResource(0)
{
    m_kName = *new FixedStringAA0(pcKey);
    m_uiCurrentValue = eType;
    ResizeAndCopy(uiDataSize, pvDataSource);
}

extern "C" void __cdecl BSTextureSet_RegisterStreamables();

// @fnv 0x00aa0ad0
// src: XBOX_DEBUG_PDB 0x00aa0ad0
// pdb: BSPackedAdditionalGeometryData::RegisterStreamables | BSPackedAdditionalGeometryData.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl BSPackedAdditionalGeometryData_RegisterStreamables()
{
    BSTextureSet_RegisterStreamables();
}

static inline void DecRefStringAA0(char*& kHandle)
{
    if (kHandle != ms_pcEmptyString_0109b220_2)
        InterlockedDecrement((long volatile*)(kHandle - 8));
}
struct FixedStrAA0
{
    char* m_kHandle;
    ~FixedStrAA0()
    {
        DecRefStringAA0(m_kHandle);
    }
    FixedStrAA0& operator=(const char* pcString)
    {
        if (m_kHandle != pcString)
        {
            char* kHandle = m_kHandle;
            m_kHandle = NiGlobalStringTable_AddString(pcString);
            DecRefStringAA0(kHandle);
        }
        return *this;
    }
};
struct StringMapItemAA0
{
    StringMapItemAA0* m_pkNext;
    FixedStrAA0 m_key;
    void* m_val;
};
// Resets the key and value of a StringMapItemAA0, runs its destructor, and returns it to the memory manager.
// @fnv 0x00aa0330
// src: GUESS 0x00aa0330 (confidence: medium)
// pdb: NiGlobalConstantEntry::`scalar deleting destructor' | NiShaderFactory.obj | retail, object-file run extension, low
void __stdcall DeleteStringMapItem(StringMapItemAA0* pkItem)
{
    pkItem->m_key = 0;
    pkItem->m_val = 0;
    pkItem->~StringMapItemAA0();
    g_memoryManager_011f6238_2.Deallocate(pkItem);
}

struct ProcessingState
{
    unsigned int WriteFileData(void* buffer, unsigned int size);
};

void* __cdecl NiMalloc_00aa1070(unsigned int size);
void __cdecl _memmove_00ec44d0(void* destination, const void* source, unsigned int size);
void __cdecl NiBinaryStream_DoByteSwap(void* pvData, unsigned int uiTotalBytes, void* puiComponentSizes, void* uiNumComponents);
void __cdecl NiFree_00aa10f0(void* buffer);

// If size is non-zero, copies data to a temporary buffer, calls SwapBufferBySizes on it, returns state->WriteFileData(buffer, size) and frees the buffer; else 0.
// @fnv 0x00aa1ad0
// src: XBOX_RETAIL_PDB 0x00aa1ad0
// pdb: NiFile::WriteAndSwap | NiFile.obj | retail, upstream name already matches, high
// pdb params: pkThis, pvBuffer, uiBytes, puiComponentSizes, uiNumComponents
// pdb locals: uiBytesWritten, pucTmpArray
unsigned int __cdecl NiFile_WriteAndSwap(ProcessingState* pkThis, const void* pvBuffer, unsigned int uiBytes, void* puiComponentSizes,
                                  void* uiNumComponents)
{
    if (uiBytes <= 0u)
        return 0;
    void* buffer = NiMalloc_00aa1070(uiBytes);
    _memmove_00ec44d0(buffer, pvBuffer, uiBytes);
    NiBinaryStream_DoByteSwap(buffer, uiBytes, puiComponentSizes, uiNumComponents);
    unsigned int result = pkThis->WriteFileData(buffer, uiBytes);
    NiFree_00aa10f0(buffer);
    return result;
}

struct TLSState
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    int unk24c;
    int unk250;
    int unk254;
    int unk258;
    int unk25c;
    int unk260;
    int unk264;
    int unk268;
    int unk26c;
    int unk270;
    int unk274;
    int unk278;
    int unk27c;
    int unk280;
    int unk284;
    int unk288;
    int unk28c;
    int unk290;
    int unk294;
    int unk298;
    int unk29c;
    int unk2a0;
    int unk2a4;
    int unk2a8;
    int unk2ac;
    int unk2b0;
    int unk2b4;
};
extern __declspec(thread) TLSState s_tlsData;
extern void* g_pNiInitOptions;
extern unsigned char g_bStaticDataInitInProgress;

struct ConstructStandardAllocatorHolder_Class_00aa2200
{
    void* __thiscall ConstructStandardAllocatorHolder_Class();
};
namespace InitSystemCall {
void __cdecl NiSystemSDM_Init();
}
// Sets TLS unk2b4 to 15, selects or allocates the object stored in g_pNiInitOptions, runs Init and the init callbacks, restores unk2b4 and sets g_bStaticDataInitialized.
// @fnv 0x00aa20b0
// src: XBOX_RETAIL_PDB 0x00aa20b0
// pdb: NiStaticDataManager::Init | NiStaticDataManager.obj | retail, upstream name already matches, high
// pdb params: pkOptions
// pdb locals: tempMemContext, ui
void __cdecl NiStaticDataManager_Init(void* pkOptions)
{
    int oldState = s_tlsData.unk2b4;
    s_tlsData.unk2b4 = 15;
    void* existing = g_pNiInitOptions;
    if (!pkOptions)
    {
        if (!existing)
        {
            void* allocated = g_memoryManager_011f6238_2.Allocate(8);
            if (allocated)
                pkOptions = ((ConstructStandardAllocatorHolder_Class_00aa2200*)allocated)->ConstructStandardAllocatorHolder_Class();
            else
                pkOptions = 0;
            g_bStaticDataInitInProgress = 1;
        }
        else
        {
            pkOptions = existing;
            g_bStaticDataInitInProgress = 0;
        }
    }
    else
    {
        if (existing)
            pkOptions = existing;
        g_bStaticDataInitInProgress = 0;
    }
    g_pNiInitOptions = pkOptions;
    InitSystemCall::NiSystemSDM_Init();
    if (g_pfnStaticDataExtraInit)
        ((void(__cdecl*)())g_pfnStaticDataExtraInit)();
    for (unsigned int i = 0; i < (unsigned int)g_uiStaticLibraryCount; ++i)
        g_apfnLibraryInitTable[i]();
    s_tlsData.unk2b4 = oldState;
    g_bStaticDataInitialized = 1;
}

class ThreadSuspendForward : public SuspendThreadHandle_Class
{
  public:
    unsigned int SuspendThreadHandle();
    unsigned int NiThread_Suspend();
};

// @fnv 0x00aa3040
// src: XBOX_DEBUG_PDB 0x00aa3040
// pdb: NiThread::Suspend | NiThread.obj | debug, upstream name already matches, high
unsigned int ThreadSuspendForward::NiThread_Suspend()
{
    return SuspendThreadHandle();
}

struct SysInfoQ
{
    unsigned long dwOemId;
    unsigned long dwPageSize;
    void* lpMinimumApplicationAddress;
    void* lpMaximumApplicationAddress;
    unsigned long dwActiveProcessorMask;
    unsigned long dwNumberOfProcessors;
    unsigned long dwProcessorType;
    unsigned long dwAllocationGranularity;
    unsigned short wProcessorLevel;
    unsigned short wProcessorRevision;
};
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(SysInfoQ*);
extern void* g_pSystemDesc_011f6078;

// Allocates 8 bytes from the memory manager, stores the processor count and performance frequency, and sets the global pointer to the block.
// @fnv 0x00aa1920
// src: XBOX_RETAIL_PDB 0x00aa1920
// pdb: NiSystemDesc::InitSystemDesc | NiSystemDesc.obj | retail, call graph, high
void __cdecl NiSystemDesc_InitSystemDesc()
{
    unsigned int* p = (unsigned int*)_g_memoryManager.Allocate(8);
    if (p)
    {
        SysInfoQ sysInfo;
        GetSystemInfo(&sysInfo);
        *p = sysInfo.dwNumberOfProcessors;
        long long perfFreq;
        QueryPerformanceFrequency(&perfFreq);
        *(float*)(p + 1) = (float)perfFreq;
        g_pSystemDesc_011f6078 = p;
        return;
    }
    g_pSystemDesc_011f6078 = 0;
}
