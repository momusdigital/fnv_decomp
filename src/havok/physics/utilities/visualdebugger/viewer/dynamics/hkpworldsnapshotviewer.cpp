
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/dynamics/hkpworldsnapshotviewer.cpp

#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"


extern int hkpWorldSnapshotViewer_vftable_20; // src: EXE 0x010d16f0 (old: DAT_010d16f0)
extern int hkpWorldSnapshotViewer_vftable_8; // src: EXE 0x010d1700 (old: DAT_010d1700)
extern int hkpWorldSnapshotViewer_vftable; // src: EXE 0x010d1720 (old: DAT_010d1720)
extern void __cdecl hkpWorldViewerBase_Destructor();

struct hkpWorldSnapshotViewer_View5 // src: XBOX_RETAIL_PDB 0x82a52808 (old: FUN_00d62fe0_cls)
{
    void __thiscall hkpWorldSnapshotViewer_Destructor();
};

// @fnv 0x00d62fe0
// src: XBOX_RETAIL_PDB 0x82a52808
void __thiscall hkpWorldSnapshotViewer_View5::hkpWorldSnapshotViewer_Destructor()
{
    *(int*)this = (int)&hkpWorldSnapshotViewer_vftable;
    *(int*)((char*)this + 8) = (int)&hkpWorldSnapshotViewer_vftable_8;
    *(int*)((char*)this + 0x20) = (int)&hkpWorldSnapshotViewer_vftable_20;
    hkpWorldViewerBase_Destructor();
}

extern int hkpWorldSnapshotViewer_m_tagPC; // src: XBOX_RETAIL_PDB 0x830ff630 (old: DAT_01268fc0)
extern int hkpWorldSnapshotViewer_m_tagNative; // src: XBOX_RETAIL_PDB 0x830ff634 (old: DAT_01268fc4)

struct hkpWorldSnapshotViewer_View7 // src: XBOX_RETAIL_PDB 0x82a52b58 (old: FUN_00d63210_class)
{
    int GetValueByFlag();
};

// @fnv 0x00d63210
int hkpWorldSnapshotViewer_View7::GetValueByFlag()
{
    if (*(char*)((char*)this + 0x20))
        return hkpWorldSnapshotViewer_m_tagPC;
    return hkpWorldSnapshotViewer_m_tagNative;
}

typedef void(__cdecl* SnapshotFn)();

struct ProfileRegistry
{
    int hkProcessFactory_registerProcess(const char* viewerName, SnapshotFn creationFunction);
};

extern ProfileRegistry* hkSingleton_s_instance_12; // src: XBOX_RETAIL_PDB 0x831002b0 (old: DAT_01269cd0)
extern int hkpWorldSnapshotViewer_m_tagNative; // src: XBOX_RETAIL_PDB 0x830ff634 (old: DAT_01268fc4)
extern int hkpWorldSnapshotViewer_m_tagPC; // src: XBOX_RETAIL_PDB 0x830ff630 (old: DAT_01268fc0)

void __cdecl hkpWorldSnapshotViewer_createNative();
void __cdecl hkpWorldSnapshotViewer_createPC();

// Registers the two world-snapshot commands with the profile registry, storing their returned handles in hkpWorldSnapshotViewer_m_tagNative and hkpWorldSnapshotViewer_m_tagPC.
// @fnv 0x00d63000
// src: XBOX_RETAIL_PDB 0x00d63000
// pdb: hkpWorldSnapshotViewer::registerViewer | hkpWorldSnapshotViewer.obj | retail, string-set bridge, high
void __cdecl hkpWorldSnapshotViewer_registerViewer()
{
    hkpWorldSnapshotViewer_m_tagNative = hkSingleton_s_instance_12->hkProcessFactory_registerProcess("* Grab World Snapshot Native", hkpWorldSnapshotViewer_createNative);
    hkpWorldSnapshotViewer_m_tagPC = hkSingleton_s_instance_12->hkProcessFactory_registerProcess("* Grab World Snapshot PC", hkpWorldSnapshotViewer_createPC);
}

struct bhkRagdollController_View20;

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

struct bhkRagdollController_View20 // src: XBOX_RETAIL_PDB 0x8294ce10 (old: FUN_00c7be20_cls)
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
void bhkRagdollController_View20::CopySourceArray(FUN_00c7be20_arr* out)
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

struct hkpWorldSnapshotViewer_View4 // src: XBOX_RETAIL_PDB 0x82a52798 (old: FUN_00d62fa0_class)
{
    char pad[0x18];
    SubObj m_subObj;
    Container* m_container;

    void __thiscall ProcessContainerItems();
};

// @fnv 0x00d62fa0
// pdb: hkpWorldSnapshotViewer::init | hkpWorldSnapshotViewer.obj | retail, vtable slot, high
void __thiscall hkpWorldSnapshotViewer_View4::ProcessContainerItems()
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
struct hkpWorldSnapshotViewer_View // src: XBOX_RETAIL_PDB 0x82a52808 (old: FUN_00d63250_cls)
{
    int unk00;
    unsigned short m_uSize;
    unsigned short m_u06;

    void hkpWorldSnapshotViewer_Destructor();

    hkpWorldSnapshotViewer_View* Destroy(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};

// Calls FUN_00d62fe0, then if acFlags bit 0 is set frees this via the allocator from FUN_00c85750 using m_uSize, and returns this.
// @fnv 0x00d63250
// pdb: hkpWorldSnapshotViewer::`scalar deleting destructor' | hkpWorldSnapshotViewer.obj | retail, vtable slot, high
hkpWorldSnapshotViewer_View* hkpWorldSnapshotViewer_View::Destroy(unsigned char acFlags)
{
    hkpWorldSnapshotViewer_Destructor();
    if (acFlags & 1)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(this, m_uSize);
    }
    return this;
}
}  // namespace fnv_00d63250

extern int hkpWorldMemoryViewer_vftable; // src: EXE 0x010d1794 (old: DAT_010d1794)
extern int hkpWorldMemoryViewer_vftable_8; // src: EXE 0x010d1774 (old: DAT_010d1774)
extern int hkpWorldMemoryViewer_vftable_20; // src: EXE 0x010d1764 (old: DAT_010d1764)

struct SubObject
{
    void Init(int vtblReg, int memSize);
};

struct hkpWorldMemoryViewer_View // src: XBOX_RETAIL_PDB 0x82a52c50 (old: FUN_00d63280_cls)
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
    hkpWorldMemoryViewer_View* hkpWorldMemoryViewer_hkpWorldMemoryViewer(int vtlbReg, int contexts);
};

// @fnv 0x00d63280
// src: HAVOK_LIB 0x00d63280
// pdb: hkpWorldMemoryViewer::hkpWorldMemoryViewer | hkpWorldMemoryViewer.obj | retail, upstream name already matches, high
// pdb params: vtlbReg, contexts
hkpWorldMemoryViewer_View* hkpWorldMemoryViewer_View::hkpWorldMemoryViewer_hkpWorldMemoryViewer(int vtlbReg, int contexts)
{
    Setup(contexts);
    m_vtbl0 = (void*)&hkpWorldMemoryViewer_vftable;
    m_vtbl8 = (void*)&hkpWorldMemoryViewer_vftable_8;
    m_vtbl20 = (void*)&hkpWorldMemoryViewer_vftable_20;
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

struct hkpWorldSnapshotViewer : D63240Primary, D63240Secondary // src: XBOX_RETAIL_PDB 0x82a52b90 (old: D63240Object)
{
    hkpWorldSnapshotViewer();

// @fnv 0x00d63240
// src: GUESS 0x00d63240 (confidence: low)
    virtual void AdjustThisAndForward_00d63240();
};

hkpWorldSnapshotViewer::hkpWorldSnapshotViewer()
{}
