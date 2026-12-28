#include "../../../../../../../include/hkProcessHandler.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkBool.h"
#include "../../../../../../../include/hkpPhysicsContext.h"
#include "../../../../../../../include/hkArrayStreamWriter.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkCharArray.h"

// src/havok/physics/utilities/visualdebugger/viewer/dynamics/hkpworldsnapshotviewer_ehsc_noehsc_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /EHs-c- /Gy (unit src/havok/physics/utilities/visualdebugger/viewer/dynamics/hkpworldsnapshotviewer.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/havok/physics/utilities/visualdebugger/viewer/dynamics/hkpworldsnapshotviewer.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/dynamics/hkpworldsnapshotviewer.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
extern int hkpWorldSnapshotViewer_vtable;
extern int hkpWorldSnapshotViewer_vtable_010d1700;
extern int hkpWorldSnapshotViewer_vtable_010d1720;
extern void __cdecl hkpWorldViewerBase_View();
struct DestroyWorldSnapshotViewer_Class
{
    void __thiscall DestroyWorldSnapshotViewer();
};
extern int g_iSnapshotViewerPCTag;
extern int g_iSnapshotViewerNativeTag;
struct GetValueByFlag_Class
{
    int GetValueByFlag();
};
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
void __cdecl hkpWorldSnapshotViewer_registerViewer();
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
void* __cdecl hkMemoryRouter_getInstance() throw();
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
struct SubObj
{
    virtual void vfunc0();
    virtual void vfunc1(void* item);
};
struct hkpWorldSnapshotViewer_View
{
    char pad[0x18];
    SubObj m_subObj;
    hkpPhysicsContext* m_container;

    void __thiscall ProcessContainerItems();
};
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


void* __cdecl hkMemoryRouter_getInstance() throw();

struct CopySourceArray_arr;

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

extern StructureLayoutRules g_kPCLayoutRules;
extern StructureLayoutRules g_kHostLayoutRules;
extern int g_iSnapshotViewerPCTag;
extern int g_iSnapshotViewerNativeTag;

hkBool __cdecl save_00cc0d60(hkpWorld* world, hkArrayStreamWriter* writer, hkBool binary,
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

struct hkpWorldSnapshotViewer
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
// src: XBOX_RETAIL_PDB 0x00d63040
// pdb: hkpWorldSnapshotViewer::step | hkpWorldSnapshotViewer.obj | retail, upstream name already matches, high
// pdb params: frameTimeInMs
// pdb locals: sw, storage
void hkpWorldSnapshotViewer::hkpWorldSnapshotViewer_step(float frameTimeInMs)
{
    if (m_pDisplayStream)
    {
        hkCharArray storage;
        storage.reserve(100 * 1024);
        hkArrayStreamWriter sw(&storage, 1);

        const StructureLayoutRules& rules = m_convertToPC.m_cBooleanValue ? g_kPCLayoutRules : g_kHostLayoutRules;
        for (int wi = 0; wi < m_iValueAtOffset0C->getNumWorlds(); ++wi)
        {
            storage.SetSizeAndGrow(0);
            save_00cc0d60(m_iValueAtOffset0C->getWorld(wi), &sw, true, &rules, 0);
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
        m_pProcessHandler->deleteProcess(m_convertToPC.m_cBooleanValue ? g_iSnapshotViewerPCTag : g_iSnapshotViewerNativeTag);
    }
}
