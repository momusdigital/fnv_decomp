#include "../../../../../../../include/hkProcessHandler.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkBool.h"
#include "../../../../../../../include/hkpPhysicsContext.h"
#include "../../../../../../../include/hkArrayStreamWriter.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkCharArray.h"

// src/havok/physics/utilities/visualdebugger/viewer/dynamics/hkpworldsnapshotviewer_ehsc_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/dynamics/hkpworldsnapshotviewer.cpp
extern int hkpWorldSnapshotViewer_vftable_20; // src: EXE 0x010d16f0 (old: DAT_010d16f0)
extern int hkpWorldSnapshotViewer_vftable_8; // src: EXE 0x010d1700 (old: DAT_010d1700)
extern int hkpWorldSnapshotViewer_vftable; // src: EXE 0x010d1720 (old: DAT_010d1720)
extern void __cdecl hkpWorldViewerBase_Destructor();
struct hkpWorldSnapshotViewer_View5 // src: XBOX_RETAIL_PDB 0x82a52808 (old: FUN_00d62fe0_cls)
{
    void __thiscall hkpWorldSnapshotViewer_Destructor();
};
extern int hkpWorldSnapshotViewer_m_tagPC; // src: XBOX_RETAIL_PDB 0x830ff630 (old: DAT_01268fc0)
extern int hkpWorldSnapshotViewer_m_tagNative; // src: XBOX_RETAIL_PDB 0x830ff634 (old: DAT_01268fc4)
struct hkpWorldSnapshotViewer_View7 // src: XBOX_RETAIL_PDB 0x82a52b58 (old: FUN_00d63210_class)
{
    int GetValueByFlag();
};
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
void __cdecl hkpWorldSnapshotViewer_registerViewer();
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
void* __cdecl hkMemoryRouter_getInstance() throw();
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
struct SubObj
{
    virtual void vfunc0();
    virtual void vfunc1(void* item);
};
struct hkpWorldSnapshotViewer_View4 // src: XBOX_RETAIL_PDB 0x82a52798 (old: FUN_00d62fa0_class)
{
    char pad[0x18];
    SubObj m_subObj;
    hkpPhysicsContext* m_container;

    void __thiscall ProcessContainerItems();
};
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


void* __cdecl hkMemoryRouter_getInstance() throw();

struct FUN_00c7be20_arr;

inline hkMemoryAllocator& containerHeap()
{
    return ((hkMemoryRouter*)hkMemoryRouter_getInstance())->heap();
}

inline hkCharArray::~hkCharArray()
{
    hkMemoryAllocator& alloc = containerHeap();
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
    {
        alloc.bufFree(m_data, m_iCapacityState & 0x3fffffff);
    }
}

inline void hkCharArray::reserve(int n)
{
    hkMemoryAllocator& alloc = containerHeap();
    const int capacity = getCapacity();
    if (capacity < n)
    {
        int cap2 = 2 * capacity;
        int newSize = (n < cap2) ? cap2 : n;
        hkArrayUtil__reserve(alloc, this, newSize, 1);
    }
}

inline void hkCharArray::SetSizeAndGrow(int n)
{
    reserve(n);
    m_iElementCount = n;
}


struct StructureLayoutRules
{
    unsigned char m_ucBytesInPointer;
    unsigned char m_bLittleEndian;
    unsigned char m_bReusePaddingOptimization;
    unsigned char m_bEmptyBaseClassOptimization;
};

extern StructureLayoutRules DAT_010d6ae8;
extern StructureLayoutRules hkStructureLayout_HostLayoutRules; // src: XBOX_RETAIL_PDB 0x8303c3a0 (old: DAT_011b7b88)
extern int hkpWorldSnapshotViewer_m_tagPC; // src: XBOX_RETAIL_PDB 0x830ff630 (old: DAT_01268fc0)
extern int hkpWorldSnapshotViewer_m_tagNative; // src: XBOX_RETAIL_PDB 0x830ff634 (old: DAT_01268fc4)

hkBool __cdecl hkpHavokSnapshot_save_4(hkpWorld* world, hkArrayStreamWriter* writer, hkBool binary,
                            const StructureLayoutRules* rules, int aiFlags);

// pdb: class hkDisplaySerializeOStream, size 0x10 (here 0x1), bases: hkOArchive, 0 members
struct hkDisplaySerializeOStream
{
    void hkOArchive_write32u(int u);
    void hkOArchive_write8u(unsigned int b);
    void WriteInt(int n);
    void hkOArchive_writeRaw(const char* buf, int n);
};

inline int hkpPhysicsContext::getNumWorlds() const
{
    return m_numWorlds;
}

inline hkpWorld* hkpPhysicsContext::getWorld(int i) const
{
    return m_ppWorlds[i];
}

struct hkpWorldSnapshotViewer_View6 // src: XBOX_RETAIL_PDB 0x82a528d0 (old: FUN_00d63040_cls)
{
    int unk00;
    int unk04;
    int unk08;
    hkDisplaySerializeOStream* m_pDisplayStream;
    int unk10;
    hkProcessHandler* m_pProcessHandler;
    int unk18;
    hkpPhysicsContext* m_iValueAtOffset0C;
    hkBool m_convertToPC;

    void hkpWorldSnapshotViewer_step(float frameTimeInMs);
};

// @fnv 0x00d63040
// src: HAVOK_LIB 0x00d63040
// pdb: hkpWorldSnapshotViewer::step | hkpWorldSnapshotViewer.obj | retail, upstream name already matches, high
// pdb params: frameTimeInMs
// pdb locals: sw, storage
void hkpWorldSnapshotViewer_View6::hkpWorldSnapshotViewer_step(float frameTimeInMs)
{
    if (m_pDisplayStream)
    {
        hkCharArray storage;
        storage.reserve(100 * 1024);
        hkArrayStreamWriter sw(&storage, 1);

        const StructureLayoutRules& rules = m_convertToPC.m_cBooleanValue ? DAT_010d6ae8 : hkStructureLayout_HostLayoutRules;
        for (int wi = 0; wi < m_iValueAtOffset0C->getNumWorlds(); ++wi)
        {
            storage.SetSizeAndGrow(0);
            hkpHavokSnapshot_save_4(m_iValueAtOffset0C->getWorld(wi), &sw, true, &rules, 0);
            int length = storage.GetLogicalSize();
            if (length >= 1)
            {
                m_pDisplayStream->hkOArchive_write32u(length + 9);
                m_pDisplayStream->hkOArchive_write8u(0xd0);
                m_pDisplayStream->hkOArchive_write8u(rules.m_ucBytesInPointer);
                m_pDisplayStream->hkOArchive_write8u(rules.m_bLittleEndian);
                m_pDisplayStream->hkOArchive_write8u(rules.m_bReusePaddingOptimization);
                m_pDisplayStream->hkOArchive_write8u(rules.m_bEmptyBaseClassOptimization);
                m_pDisplayStream->WriteInt(length);
                m_pDisplayStream->hkOArchive_writeRaw(storage.begin(), length);
            }
        }
    }

    if (m_pProcessHandler)
    {
        m_pProcessHandler->deleteProcess(m_convertToPC.m_cBooleanValue ? hkpWorldSnapshotViewer_m_tagPC : hkpWorldSnapshotViewer_m_tagNative);
    }
}
