
// src/havok/physics/utilities/visualdebugger/viewer/dynamics/hkpworldsnapshotviewer.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/dynamics/hkpworldsnapshotviewer.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"


extern int hkpWorldSnapshotViewer_vtable;
extern int hkpWorldSnapshotViewer_vtable_010d1700;
extern int hkpWorldSnapshotViewer_vtable_010d1720;
extern void __cdecl hkpWorldViewerBase_View();

struct DestroyWorldSnapshotViewer_Class
{
    void __thiscall DestroyWorldSnapshotViewer();
};

// @fnv 0x00d62fe0
// src: GUESS 0x00d62fe0 (confidence: medium)
void __thiscall DestroyWorldSnapshotViewer_Class::DestroyWorldSnapshotViewer()
{
    *(int*)this = (int)&hkpWorldSnapshotViewer_vtable_010d1720;
    *(int*)((char*)this + 8) = (int)&hkpWorldSnapshotViewer_vtable_010d1700;
    *(int*)((char*)this + 0x20) = (int)&hkpWorldSnapshotViewer_vtable;
    hkpWorldViewerBase_View();
}

extern int g_iSnapshotViewerPCTag;
extern int g_iSnapshotViewerNativeTag;

struct GetValueByFlag_Class
{
    int GetValueByFlag();
};

// @fnv 0x00d63210
int GetValueByFlag_Class::GetValueByFlag()
{
    if (*(char*)((char*)this + 0x20))
        return g_iSnapshotViewerPCTag;
    return g_iSnapshotViewerNativeTag;
}

typedef void(__cdecl* SnapshotFn)();

struct ProfileRegistry
{
    int hkProcessFactory_registerProcess(const char* viewerName, SnapshotFn creationFunction);
};

extern ProfileRegistry* hkProcessFactory_registerProcess_01269cd0;
extern int g_iSnapshotViewerNativeTag;
extern int g_iSnapshotViewerPCTag;

void __cdecl hkpWorldSnapshotViewer_createNative();
void __cdecl hkpWorldSnapshotViewer_createPC();

// Registers the two world-snapshot commands with the profile registry, storing their returned handles in g_iSnapshotViewerNativeTag and g_iSnapshotViewerPCTag.
// @fnv 0x00d63000
// src: XBOX_RETAIL_PDB 0x00d63000
// pdb: hkpWorldSnapshotViewer::registerViewer | hkpWorldSnapshotViewer.obj | retail, string-set bridge, high
void __cdecl hkpWorldSnapshotViewer_registerViewer()
{
    g_iSnapshotViewerNativeTag = hkProcessFactory_registerProcess_01269cd0->hkProcessFactory_registerProcess("* Grab World Snapshot Native", hkpWorldSnapshotViewer_createNative);
    g_iSnapshotViewerPCTag = hkProcessFactory_registerProcess_01269cd0->hkProcessFactory_registerProcess("* Grab World Snapshot PC", hkpWorldSnapshotViewer_createPC);
}

struct CopySourceArray_Class;

struct CopySourceArray_src
{
    int unk00;
    int unk04;
    int* m_08;
    int m_0c;
};

struct CopySourceArray_arr
{
    int* m_data;
    int m_uiItemCount;
    unsigned int m_capFlags;
};

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();
void __cdecl hkArrayUtil__reserve(void* mem, CopySourceArray_arr* array, unsigned int numElem, int sizeElem);

struct CopySourceArray_Class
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
    CopySourceArray_src* m_48;

    void CopySourceArray(CopySourceArray_arr* out);
};

// Grows the output array to hold m_48's element count, sets its size, then copies the elements from m_48->m_08 into it.
// @fnv 0x00c7be20
// pdb: bhkRagdollController::GetRBForBones | bhkRagdollController.obj | retail, object-file run extension, low
// pdb params: arBoneRBA
void CopySourceArray_Class::CopySourceArray(CopySourceArray_arr* out)
{
    CopySourceArray_src* pSource = m_48;
    if (pSource != 0)
    {
        int iCount = pSource->m_0c;
        hkMemoryRouter* pAllocHolder = hkMemoryRouter_getInstance();
        void* allocator = pAllocHolder->m_heap;
        unsigned int uiCapacity = out->m_capFlags & 0x3fffffffu;
        if ((int)uiCapacity < iCount)
        {
            int newCap = (int)(uiCapacity + uiCapacity);
            if (iCount >= newCap)
            {
                newCap = iCount;
            }
            hkArrayUtil__reserve(allocator, out, (unsigned int)newCap, 4);
        }
        *(volatile int*)&out->m_uiItemCount = iCount;
        int iRemaining = m_48->m_0c;
        int* pSrcData = m_48->m_08;
        int* pDstData = *(int* volatile*)&out->m_data;
        if (iRemaining > 0)
        {
            int iByteDelta = (int)pSrcData - (int)pDstData;
            do
            {
                *pDstData = *(int*)((char*)pDstData + iByteDelta);
                ++pDstData;
            } while (--iRemaining != 0);
        }
    }
}

struct SubObj
{
    virtual void vfunc0();
    virtual void vfunc1(void* item);
};

struct Container
{
    char pad[0x6c];
    void** m_data;
    int m_iElementCount;
};

struct hkpWorldSnapshotViewer_View
{
    char pad[0x18];
    SubObj m_subObj;
    Container* m_container;

    void __thiscall ProcessContainerItems();
};

// @fnv 0x00d62fa0
// src: XBOX_RETAIL_PDB 0x00d62fa0
// pdb: hkpWorldSnapshotViewer::init | hkpWorldSnapshotViewer.obj | retail, vtable slot, high
void __thiscall hkpWorldSnapshotViewer_View::ProcessContainerItems()
{
    if (m_container)
    {
        for (int iIndex = 0; iIndex < m_container->m_iElementCount; iIndex++)
        {
            m_subObj.vfunc1(m_container->m_data[iIndex]);
        }
    }
}

namespace fnv_Destroy {
struct Destroy_Class
{
    int unk00;
    unsigned short m_uSize;
    unsigned short m_u06;

    void DestroyWorldSnapshotViewer();

    Destroy_Class* Destroy(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};

// Calls DestroyWorldSnapshotViewer, then if acFlags bit 0 is set frees this via the allocator from hkMemoryRouter_getInstance using m_uSize, and returns this.
// @fnv 0x00d63250
// pdb: hkpWorldSnapshotViewer::`scalar deleting destructor' | hkpWorldSnapshotViewer.obj | retail, vtable slot, high
Destroy_Class* Destroy_Class::Destroy(unsigned char acFlags)
{
    DestroyWorldSnapshotViewer();
    if (acFlags & 1)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(this, m_uSize);
    }
    return this;
}
}  // namespace fnv_Destroy

extern int hkpWorldMemoryViewer_vtable_010d1794;
extern int hkpWorldMemoryViewer_vtable_010d1774;
extern int hkpWorldMemoryViewer_vtable;

struct SubObject
{
    void Init(int vtblReg, int memSize);
};

struct hkpWorldViewerBase
{
    void* m_vtbl0;
    int unk04;
    void* m_vtbl8;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    void* m_vtbl20;
    int unk24;
    SubObject m_sub28;

    void Setup(int contexts);
    hkpWorldViewerBase* hkpWorldMemoryViewer_hkpWorldMemoryViewer(int vtlbReg, int contexts);
};

// @fnv 0x00d63280
// src: XBOX_RETAIL_PDB 0x00d63280
// pdb: hkpWorldMemoryViewer::hkpWorldMemoryViewer | hkpWorldMemoryViewer.obj | retail, upstream name already matches, high
// pdb params: vtlbReg, contexts
hkpWorldViewerBase* hkpWorldViewerBase::hkpWorldMemoryViewer_hkpWorldMemoryViewer(int vtlbReg, int contexts)
{
    Setup(contexts);
    m_vtbl0 = (void*)&hkpWorldMemoryViewer_vtable_010d1794;
    m_vtbl8 = (void*)&hkpWorldMemoryViewer_vtable_010d1774;
    m_vtbl20 = (void*)&hkpWorldMemoryViewer_vtable;
    m_sub28.Init(vtlbReg, 0x7a120);
    return this;
}

// Adjustor thunk for virtual hkProcess_ScalarDeletingDestructor (sub ecx,8; jmp to the Derived implementation).
struct PrimaryBase
{
    virtual void hkProcess_ScalarDeletingDestructor();
    int unk04;
};

struct SecondaryBase
{
    virtual void hkProcess_ScalarDeletingDestructor();
};

struct ThunkOwner : PrimaryBase, SecondaryBase
{
    ThunkOwner();
// @fnv 0x00d63230
// src: EXE 0x00d63230
    virtual void hkProcess_ScalarDeletingDestructor();
};

ThunkOwner::ThunkOwner()
{}

struct D63240Primary
{
    virtual void vfunc00();
    virtual void ScalarDeletingDestructor();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

struct D63240Secondary
{
    virtual void ScalarDeletingDestructor();
};

struct D63240Object : D63240Primary, D63240Secondary
{
    D63240Object();

// @fnv 0x00d63240
// src: EXE 0x00d63240
    virtual void ScalarDeletingDestructor();
};

D63240Object::D63240Object()
{}
