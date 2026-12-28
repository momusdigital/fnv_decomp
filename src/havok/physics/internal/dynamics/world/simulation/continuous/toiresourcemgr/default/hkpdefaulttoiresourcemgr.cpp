
// src/havok/physics/internal/dynamics/world/simulation/continuous/toiresourcemgr/default/hkpdefaulttoiresourcemgr.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/build/20091222_000100_aianbecldeph/source/physics/internal/dynamics/world/simulation/continuous/toiresourcemgr/default/hkpdefaulttoiresourcemgr.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../../../../include/hkArray.h"
#include "../../../../../../../../../../include/hkBool.h"
#include "../../../../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../../../../include/hkResult.h"
#include "../../../../../../../../../../include/MemoryManager.h"
#include "../../../../../../../../../../include/hkMemoryRouter.h"

extern char hkpDefaultToiResourceMgrClass_arg0;

// Calls two virtual functions on self: one with a pointer to hkpDefaultToiResourceMgrClass_arg0, then one with no arguments.
// @fnv 0x00d9fb50
// src: XBOX_RETAIL_PDB 0x00d9fb50
// pdb: hkpDefaultToiResourceMgr::calcContentStatistics | hkpDefaultToiResourceMgr.obj | retail, string-set bridge, high
// pdb params: collector, cls
void __stdcall hkpDefaultToiResourceMgr_calcContentStatistics(void* collector, int cls)
{
    (*(void(__thiscall**)(void*, char*))(*(char**)collector + 0x18))(collector, &hkpDefaultToiResourceMgrClass_arg0);
    (*(void(__thiscall**)(void*))(*(char**)collector + 0x1c))(collector);
}

struct hkpToiEvent;

// Local until include/hkpToiResources.h exists; the resource buffer is at +0x18.
// pdb: structure hkpToiResources, size 0x20, 8 members
struct hkpToiResources
{
    int m_minPriorityToProcess; // src: XBOX_RETAIL_PDB +0x0 (old: m_iFirstValue)
    int m_maxNumEntities; // src: XBOX_RETAIL_PDB +0x4 (old: m_iSecondInteger)
    int m_maxNumActiveEntities; // src: XBOX_RETAIL_PDB +0x8 (old: m_iThirdValue)
    int m_maxNumConstraints; // src: XBOX_RETAIL_PDB +0xc (old: m_iFourthValue)
    int m_numToiSolverIterations; // src: XBOX_RETAIL_PDB +0x10 (old: m_iFifthInteger)
    int m_numForcedToiFinalSolverIterations; // src: XBOX_RETAIL_PDB +0x14 (old: m_numRequiredStepsForSolver)
    char* m_scratchpad; // src: XBOX_RETAIL_PDB +0x18 (old: m_pCharacterBuffer)
    int m_scratchpadSize; // src: XBOX_RETAIL_PDB +0x1c (old: m_iCharacterBufferSize)
};

// Local until include/hkpDefaultToiResourceMgr.h exists; reflected size is 0x10.
// pdb: class hkpDefaultToiResourceMgr, size 0x10, bases: hkpToiResourceMgr, 2 members
class hkpDefaultToiResourceMgr
{
  public:
    hkpDefaultToiResourceMgr();
    virtual ~hkpDefaultToiResourceMgr();
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    int m_scratchPadCapacity; // src: XBOX_RETAIL_PDB +0x8 (old: m_iNumToiResources)
    int m_defaultScratchpadSize; // src: XBOX_RETAIL_PDB +0xc (old: m_iMaxNumToiResources)

    void* AllocateMemory(int, int, hkpToiResources*);
    void* ScalarDeletingDestructor(unsigned char flag);

    hkBool SetOutputFlagTrue(const hkpToiEvent& event) throw();
    hkResult AllocateToiResources(const hkpToiEvent& event, const hkArray<hkpToiEvent>& otherEvents,
                                    hkpToiResources& resourcesOut);
};

extern int hkpDefaultToiResourceMgr_vtable;

// @fnv 0x00d9fb90
// src: GUESS 0x00d9fb90 (confidence: high)
hkpDefaultToiResourceMgr::hkpDefaultToiResourceMgr()
{
    m_sReferenceCount = 1;
    *(void**)this = (void*)&hkpDefaultToiResourceMgr_vtable;
    m_defaultScratchpadSize = 0x20000;
}

hkMemoryRouter* __cdecl _D1A0E0GetMemoryRouter();

// Returns the resource buffer through the solver allocator, using the allocated byte count.
// @fnv 0x00d9fc30
// src: XBOX_RETAIL_PDB 0x00d9fc30
// pdb: hkpDefaultToiResourceMgr::endToiAndFreeResources | hkpDefaultToiResourceMgr.obj | retail, vtable slot, high
// pdb params: event, otherEvents, resources
void* hkpDefaultToiResourceMgr::AllocateMemory(int, int, hkpToiResources* resources)
{
    int size = m_scratchPadCapacity;
    char* buffer = resources->m_scratchpad;
    hkMemoryRouter* pRouter = _D1A0E0GetMemoryRouter();
    // The solver allocator occupies the router slot at 0x18.
    MemoryManager* manager = *(MemoryManager**)((char*)pRouter + 0x18);
    typedef void* (__thiscall* ReturnBufferFunction)(MemoryManager*, char*, int);
    return (*(ReturnBufferFunction**)manager)[4](manager, buffer, size);
}

typedef void(__thiscall* ScalarDeletingDestructor_Callback)(MemoryManager*, void*, unsigned short);

// Destroys the manager, optionally releases its storage, and returns this.
// @fnv 0x00d9fc70
// src: EXE 0x00d9fc70
// pdb: hkpDefaultToiResourceMgr::`scalar deleting destructor' | hkpDefaultToiResourceMgr.obj | debug, vtable slot, medium
void* hkpDefaultToiResourceMgr::ScalarDeletingDestructor(unsigned char flag)
{
    this->hkpDefaultToiResourceMgr::~hkpDefaultToiResourceMgr();

    if (flag & 1)
    {
        hkMemoryRouter* router = _D1A0E0GetMemoryRouter();
        MemoryManager* memoryManager = reinterpret_cast<MemoryManager*>(router->m_heap);
        unsigned short size = m_usMemSizeAndFlags;
        ScalarDeletingDestructor_Callback callback = (*(ScalarDeletingDestructor_Callback**)memoryManager)[2];

        callback(memoryManager, this, size);
    }

    return this;
}

// @fnv 0x00d9fb70
// src: XBOX_DEBUG_PDB 0x00d9fb70
// pdb: hkpDefaultToiResourceMgr::resourcesDepleted | hkpDefaultToiResourceMgr.obj | debug, vtable slot, medium
// pdb locals: assertBuf, ostr
int __cdecl hkpDefaultToiResourceMgr_ReturnOne()
{
    return 1;
}

// ScalarDeletingDestructor
// Returns the address of the global registration object that lives at
// hkpDefaultToiResourceMgrClass.  The startup code fills that object (13 dwords) through a
// constructor call, and this getter hands out its address.
extern int hkpDefaultToiResourceMgrClass; // src: XBOX_RETAIL_PDB 0x0126955c (old: DAT_0126955c/g_0126955c)

// @fnv 0x00d9fc60
// src: EXE 0x00d9fc60
int* __cdecl hkReferencedObject_ScalarDeletingDestructor()
{
    return &hkpDefaultToiResourceMgrClass;
}

// @fnv 0x00d9fb80
// src: GUESS 0x00d9fb80 (confidence: low)
int __stdcall ReturnZeroForToiResources(int arg0)
{
    return 0;
}

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();

inline hkMemoryAllocator& solverAllocator(hkMemoryRouter& router)
{
    return **(hkMemoryAllocator**)((char*)&router + 0x18);
}

template <class T> inline T* hkMemoryAllocator::_bufAlloc(int& n)
{
    int nb = n * sizeof(T);
    T* p = static_cast<T*>(bufAlloc(nb));
    n = nb / sizeof(T);
    return p;
}

// @fnv 0x00d9fbb0
// src: XBOX_RETAIL_PDB 0x00d9fbb0
// pdb: hkpDefaultToiResourceMgr::beginToiAndSetupResources | hkpDefaultToiResourceMgr.obj | retail, vtable slot, high
// pdb params: event, otherEvents, resourcesOut
// pdb locals: assertBuf, ostr
hkResult hkpDefaultToiResourceMgr::AllocateToiResources(const hkpToiEvent& event,
                                                       const hkArray<hkpToiEvent>& otherEvents,
                                                       hkpToiResources& resourcesOut)
{
    if (SetOutputFlagTrue(event))
    {
        m_scratchPadCapacity = resourcesOut.m_scratchpadSize = m_defaultScratchpadSize;
        resourcesOut.m_scratchpad = solverAllocator(hkMemoryRouter_getInstance())._bufAlloc<char>(m_scratchPadCapacity);
        resourcesOut.m_maxNumActiveEntities = 1000;
        resourcesOut.m_maxNumConstraints = 1000;
        resourcesOut.m_maxNumEntities = 1000;
        resourcesOut.m_numToiSolverIterations = 3;
        resourcesOut.m_numForcedToiFinalSolverIterations = 4;
        resourcesOut.m_minPriorityToProcess = 3;
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}
