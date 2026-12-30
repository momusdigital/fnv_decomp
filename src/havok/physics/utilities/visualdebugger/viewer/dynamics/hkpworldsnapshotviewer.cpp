
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/dynamics/hkpworldsnapshotviewer.cpp

#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"


extern int DAT_010d16f0;
extern int DAT_010d1700;
extern int DAT_010d1720;
extern void __cdecl FUN_00ddcc60();

struct FUN_00d62fe0_cls
{
    void __thiscall UpdateFields_00d62fe0();
};

// @fnv 0x00d62fe0
// src: GUESS 0x00d62fe0 (confidence: low)
void __thiscall FUN_00d62fe0_cls::UpdateFields_00d62fe0()
{
    *(int*)this = (int)&DAT_010d1720;
    *(int*)((char*)this + 8) = (int)&DAT_010d1700;
    *(int*)((char*)this + 0x20) = (int)&DAT_010d16f0;
    FUN_00ddcc60();
}

extern int DAT_01268fc0;
extern int DAT_01268fc4;

struct FUN_00d63210_class
{
    int GetValueByFlag();
};

// @fnv 0x00d63210
int FUN_00d63210_class::GetValueByFlag()
{
    if (*(char*)((char*)this + 0x20))
        return DAT_01268fc0;
    return DAT_01268fc4;
}

typedef void(__cdecl* SnapshotFn)();

struct ProfileRegistry
{
    int hkProcessFactory_registerProcess(const char* viewerName, SnapshotFn creationFunction);
};

extern ProfileRegistry* DAT_01269cd0;
extern int DAT_01268fc4;
extern int DAT_01268fc0;

void __cdecl hkpWorldSnapshotViewer_createNative();
void __cdecl hkpWorldSnapshotViewer_createPC();

// Registers the two world-snapshot commands with the profile registry, storing their returned handles in DAT_01268fc4 and DAT_01268fc0.
// @fnv 0x00d63000
// src: XBOX_RETAIL_PDB 0x00d63000
// pdb: hkpWorldSnapshotViewer::registerViewer | hkpWorldSnapshotViewer.obj | retail, string-set bridge, high
void __cdecl hkpWorldSnapshotViewer_registerViewer()
{
    DAT_01268fc4 = DAT_01269cd0->hkProcessFactory_registerProcess("* Grab World Snapshot Native", hkpWorldSnapshotViewer_createNative);
    DAT_01268fc0 = DAT_01269cd0->hkProcessFactory_registerProcess("* Grab World Snapshot PC", hkpWorldSnapshotViewer_createPC);
}

struct FUN_00c7be20_cls;

struct FUN_00c7be20_src
{
    int unk00;
    int unk04;
    int* m_08;
    int m_0c;
};

struct FUN_00c7be20_arr
{
    int* m_data;
    int m_uiItemCount;
    unsigned int m_capFlags;
};

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();
void __cdecl hkArrayUtil__reserve(void* mem, FUN_00c7be20_arr* array, unsigned int numElem, int sizeElem);

struct FUN_00c7be20_cls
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
    FUN_00c7be20_src* m_48;

    void CopySourceArray(FUN_00c7be20_arr* out);
};

// Grows the output array to hold m_48's element count, sets its size, then copies the elements from m_48->m_08 into it.
// @fnv 0x00c7be20
// pdb: bhkRagdollController::GetRBForBones | bhkRagdollController.obj | retail, object-file run extension, low
// pdb params: arBoneRBA
void FUN_00c7be20_cls::CopySourceArray(FUN_00c7be20_arr* out)
{
    FUN_00c7be20_src* pSource = m_48;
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
        *(int*)&out->m_uiItemCount = iCount;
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

struct FUN_00d62fa0_class
{
    char pad[0x18];
    SubObj m_subObj;
    Container* m_container;

    void __thiscall ProcessContainerItems();
};

// @fnv 0x00d62fa0
// pdb: hkpWorldSnapshotViewer::init | hkpWorldSnapshotViewer.obj | retail, vtable slot, high
void __thiscall FUN_00d62fa0_class::ProcessContainerItems()
{
    if (m_container)
    {
        for (int iIndex = 0; iIndex < m_container->m_iElementCount; iIndex++)
        {
            m_subObj.vfunc1(m_container->m_data[iIndex]);
        }
    }
}

namespace fnv_00d63250 {
struct FUN_00d63250_cls
{
    int unk00;
    unsigned short m_uSize;
    unsigned short m_u06;

    void UpdateFields_00d62fe0();

    FUN_00d63250_cls* Destroy(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};

// Calls FUN_00d62fe0, then if acFlags bit 0 is set frees this via the allocator from FUN_00c85750 using m_uSize, and returns this.
// @fnv 0x00d63250
// pdb: hkpWorldSnapshotViewer::`scalar deleting destructor' | hkpWorldSnapshotViewer.obj | retail, vtable slot, high
FUN_00d63250_cls* FUN_00d63250_cls::Destroy(unsigned char acFlags)
{
    UpdateFields_00d62fe0();
    if (acFlags & 1)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(this, m_uSize);
    }
    return this;
}
}  // namespace fnv_00d63250

extern int DAT_010d1794;
extern int DAT_010d1774;
extern int DAT_010d1764;

struct SubObject
{
    void Init(int vtblReg, int memSize);
};

struct FUN_00d63280_cls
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
    FUN_00d63280_cls* hkpWorldMemoryViewer_hkpWorldMemoryViewer(int vtlbReg, int contexts);
};

// @fnv 0x00d63280
// src: HAVOK_LIB 0x00d63280
// pdb: hkpWorldMemoryViewer::hkpWorldMemoryViewer | hkpWorldMemoryViewer.obj | retail, upstream name already matches, high
// pdb params: vtlbReg, contexts
FUN_00d63280_cls* FUN_00d63280_cls::hkpWorldMemoryViewer_hkpWorldMemoryViewer(int vtlbReg, int contexts)
{
    Setup(contexts);
    m_vtbl0 = (void*)&DAT_010d1794;
    m_vtbl8 = (void*)&DAT_010d1774;
    m_vtbl20 = (void*)&DAT_010d1764;
    m_sub28.Init(vtlbReg, 0x7a120);
    return this;
}

// Adjustor thunk for virtual FUN_00d63230 (sub ecx,8; jmp to the Derived implementation).
struct PrimaryBase
{
    virtual void FUN_00d63230();
    int unk04;
};

struct SecondaryBase
{
    virtual void FUN_00d63230();
};

struct ThunkOwner : PrimaryBase, SecondaryBase
{
    ThunkOwner();
// @fnv 0x00d63230
    virtual void FUN_00d63230();
};

ThunkOwner::ThunkOwner()
{}

struct D63240Primary
{
    virtual void vfunc00();
    virtual void AdjustThisAndForward_00d63240();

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
    virtual void AdjustThisAndForward_00d63240();
};

struct D63240Object : D63240Primary, D63240Secondary
{
    D63240Object();

// @fnv 0x00d63240
// src: GUESS 0x00d63240 (confidence: low)
    virtual void AdjustThisAndForward_00d63240();
};

D63240Object::D63240Object()
{}
