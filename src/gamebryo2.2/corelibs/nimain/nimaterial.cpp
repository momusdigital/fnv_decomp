
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nimaterial.cpp

#include "../../../../include/NiFixedString.h"
#define FNV64_NIPOINTER_INLINE_BODIES
#include "../../../../include/NiPointer.h"
#undef FNV64_NIPOINTER_INLINE_BODIES
#include "../../../../include/NiRefObject.h"
#include <windows.h>

inline NiRefObject::NiRefObject()
{
    m_uiRefCount = 0;
    InterlockedIncrement((volatile long*)&ms_lObjectCount);
}

inline NiRefObject::~NiRefObject()
{
    InterlockedDecrement((volatile long*)&ms_lObjectCount);
}

extern "C" char const* const g_011f6048_arg1;

// @fnv 0x00a8f860
// src: COMMUNITY 0x00a8f860
char const* const* __cdecl NiMaterial_GetRTTI()
{
    return &g_011f6048_arg1;
}

struct Handler
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void run();
};
struct Registry
{
    int unk00;
    unsigned count04;
    void** entries08;
    void FUN_00a8f770(void** current, char** data, Handler** next);
};
struct CallbackState
{
    Handler* handler;
    void* current;
    char* data;
};
extern Registry* DAT_011f5e34;
extern char* DAT_0109b220;
// Finds the first non-null registry entry, then repeatedly calls FUN_00a8f770 and runs each returned handler until current becomes null.
// @fnv 0x00a8f870
void __cdecl RunRegistryHandlers()
{
    CallbackState callbackState;
    Registry* registry = DAT_011f5e34;
    unsigned index = 0;
    if (index < registry->count04)
    {
        void** ppEntry = registry->entries08;
        do
        {
            if (*ppEntry != 0)
            {
                callbackState.current = registry->entries08[index];
                goto found;
            }
            ++index;
            ++ppEntry;
        } while (index < registry->count04);
    }
    callbackState.current = 0;
found:
    callbackState.handler = 0;
    callbackState.data = DAT_0109b220;
    if (callbackState.current != 0)
    {
        do
        {
            DAT_011f5e34->FUN_00a8f770(&callbackState.current, &callbackState.data, &callbackState.handler);
            if (callbackState.handler)
            {
                callbackState.handler->run();
            }
        } while (callbackState.current != 0);
        if (callbackState.data != DAT_0109b220)
        {
            InterlockedDecrement((volatile long*)(callbackState.data - 8));
        }
    }
}

struct NiMaterial_View2;

struct ObjectRegistry
{
    void Register(NiFixedString* name, NiMaterial_View2* object) throw();
};

extern ObjectRegistry* g_pObjectRegistry;

struct NiMaterial_View2 : NiRefObject // src: EXE 0x0109f73c (old: FUN_00a8f950)
{
    NiFixedString m_name;
    NiMaterial_View2(const NiFixedString& name);
    virtual ~NiMaterial_View2();
};

// Constructs a NiRefObject-derived object holding a copy of name and registers it with g_pObjectRegistry.
// @fnv 0x00a8f950
// src: XBOX_RETAIL_PDB 0x82c1f000 (confidence: medium)
NiMaterial_View2::NiMaterial_View2(const NiFixedString& name) : m_name(name)
{
    g_pObjectRegistry->Register(&m_name, this);
}

class RegistryA8F9
{
  public:
    void NiTStringPointerMap_NiAVObject_RemoveAt(NiFixedString& kName) throw();
};

namespace a8f9 {
extern RegistryA8F9* DAT_011f5e34;
}

class NiMaterial_View3 : public NiRefObject // src: EXE 0x0109f73c (old: NamedA8F9)
{
  public:
    virtual ~NiMaterial_View3()
    {
        a8f9::DAT_011f5e34->NiTStringPointerMap_NiAVObject_RemoveAt(m_kName);
    }

    NiFixedString m_kName;

    NiMaterial_View3* ScalarDeletingDestructor(unsigned int uiFlags);
};

// Calls the destructor and, when uiFlags has bit 0 set, frees the object via operator delete, then returns this.
// @fnv 0x00a8f9b0
// src: XBOX_RETAIL_PDB 0x82c1f0d0 (confidence: medium)
NiMaterial_View3* NiMaterial_View3::ScalarDeletingDestructor(unsigned int uiFlags)
{
    this->NiMaterial_View3::~NiMaterial_View3();
    if (uiFlags & 1)
        NiMaterial_View3::operator delete(this, sizeof(NiMaterial_View3));
    return this;
}

struct MemoryManager_View10 // src: XBOX_RETAIL_PDB 0x82219368 (old: A8F910MemoryManager)
{
    void Deallocate(void* apMem);
};
extern MemoryManager_View10 g_A8F910MemoryManager;

extern "C" void __cdecl A8F910NiFree(void* pvMem);

struct FUN_00a8f910
{
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;

    FUN_00a8f910();
    virtual ~FUN_00a8f910();

    void RemoveAll();

    static void operator delete(void* pvMem)
    {
        g_A8F910MemoryManager.Deallocate(pvMem);
    }
};

// Default constructor for a hash table object that holds a hash size and an array of pointers.
// @fnv 0x00a8f910
FUN_00a8f910::FUN_00a8f910()
{}

FUN_00a8f910::~FUN_00a8f910()
{
    RemoveAll();
    A8F910NiFree(m_ppkHashTable);
}

struct ArrayStandIn
{
    int unk00;
    int unk04;
    unsigned short unk08;
    unsigned short m_usSize;
    unsigned short unk0c;

    void SetAt(unsigned int idx, const NiPointer<NiRefObject>& value) throw();
    void SetSize(unsigned int size);
};

extern "C" ArrayStandIn DAT_011ac040;
extern "C" CRITICAL_SECTION NiMetricsLayer_ms_kMutex; // src: XBOX_RETAIL_PDB 0x83107708 (confidence: medium) (old: DAT_011f600c)

// Locks NiMetricsLayer_ms_kMutex, nulls every element of DAT_011ac040, resets its size to zero, and unlocks.
// @fnv 0x00a9bb60
// src: GAMEBRYO_LIB 0x00a9bb60
// pdb: NiMetricsLayer::_SDMShutdown | NiMetricsLayer.obj | retail, upstream name already matches, high
// pdb locals: i
void __cdecl NiMetricsLayer__SDMShutdown()
{
    EnterCriticalSection(&NiMetricsLayer_ms_kMutex);
    unsigned int uiIndex = 0;
    if (uiIndex < DAT_011ac040.m_usSize)
    {
        const NiPointer<NiRefObject> value;
        do
        {
            DAT_011ac040.SetAt(uiIndex, value);
            ++uiIndex;
        } while (uiIndex < DAT_011ac040.m_usSize);
        // SetAt only reads its const argument, so the local reference stays null.
        __assume(value.m_pObject == 0);
    }

    DAT_011ac040.SetSize(0);

    LeaveCriticalSection(&NiMetricsLayer_ms_kMutex);
}
