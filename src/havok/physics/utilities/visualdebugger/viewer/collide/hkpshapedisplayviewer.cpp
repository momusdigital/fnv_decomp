#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/BSAudio.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkProcessFactory.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkArray.h"

// src/havok/physics/utilities/visualdebugger/viewer/collide/hkpshapedisplayviewer.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/collide/hkpshapedisplayviewer.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct addWorld_Class
{
    void hkpShapeDisplayViewer_addWorld(int);
};
struct init_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    void hkpShapeDisplayViewer_init();
};
// If m_1c is set, iterates its count at offset 0x70 and calls addWorld on each entry from the array at 0x6c.
// @fnv 0x00d65f70
// src: XBOX_RETAIL_PDB 0x00d65f70
// pdb: hkpShapeDisplayViewer::init | hkpShapeDisplayViewer.obj | retail, vtable slot, high
void init_Class::hkpShapeDisplayViewer_init()
{
    if (m_1c)
    {
        for (int i = 0; i < *(int*)(m_1c + 0x70); ++i)
            ((addWorld_Class*)((char*)this - 8))->hkpShapeDisplayViewer_addWorld(*(*(int**)(m_1c + 0x6c) + i));
    }
}

struct FindEntry_Pair
{
    int m_kPointA;
    int m_kPointB;
    FindEntry_Pair(int a, int b) : m_kPointA(a), m_kPointB(b)
    {}
};

struct FindEntry_Entry
{
    int m_key;
    int unk04;
    FindEntry_Pair m_uiFilterValue;
};

struct FindEntry_Class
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
    FindEntry_Entry* m_entries;
    int m_uiItemCount;
    FindEntry_Pair FindEntry(int key, int unused);
};

// @fnv 0x00c6d840
// pdb: bhkCharacterStateClimbing::bhkCharacterStateClimbing | bhkCharacterController.obj | debug, object-file run extension, low
FindEntry_Pair FindEntry_Class::FindEntry(int key, int unused)
{
    for (int i = 0; i < m_uiItemCount; i++)
    {
        if (m_entries[i].m_key == key)
        {
            return m_entries[i].m_uiFilterValue;
        }
    }
    return FindEntry_Pair(0, 0);
}

struct clear_Class
{
    void ResetEntries();
};

struct ResetViewerSubobjectAt54_Class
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
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    clear_Class sub54;
    void ResetEntries_Thunk();
};

// @fnv 0x00d653e0
// src: GUESS 0x00d653e0 (confidence: medium)
void ResetViewerSubobjectAt54_Class::ResetEntries_Thunk()
{
    sub54.ResetEntries();
}

struct FindItemIndex_Item
{
    int key;
};
struct FindItemIndex_Class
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
    FindItemIndex_Item** items30;
    int count34;
    int FindItemIndex(int key);
};
// Scans the items array for an entry whose key equals key and returns its index, or -1 if none matches.
// @fnv 0x00d655e0
int FindItemIndex_Class::FindItemIndex(int key)
{
    for (int i = 0; i < count34; ++i)
        if (items30[i]->key == key)
            return i;
    return -1;
}

struct Allocator
{
    virtual void reserved();
    virtual void* allocate(unsigned int);
};
void* __cdecl hkMemoryRouter_getInstance();
struct hkpShapeDisplayViewer_Class_00d657d0
{
    hkpShapeDisplayViewer_Class_00d657d0* hkpShapeDisplayViewer_hkpShapeDisplayViewer(int);
};
// Allocates a 0x74-byte object from the audio allocator, initializes it with context, and returns a pointer 8 bytes into it, or null on failure.
// @fnv 0x00d65910
// src: XBOX_RETAIL_PDB 0x00d65910
// pdb: hkpShapeDisplayViewer::create | hkpShapeDisplayViewer.obj | retail, upstream name already matches, high
// pdb params: contexts
void* __cdecl hkpShapeDisplayViewer_create(void* contexts)
{
    hkMemoryRouter* audio = (hkMemoryRouter*)hkMemoryRouter_getInstance();
    hkpShapeDisplayViewer_Class_00d657d0* result = (hkpShapeDisplayViewer_Class_00d657d0*)audio->m_heap->blockAlloc(0x74);
    *(unsigned short*)((char*)result + 4) = 0x74;
    result = result->hkpShapeDisplayViewer_hkpShapeDisplayViewer((int)contexts);
    if (result)
        return (char*)result + 8;
    return 0;
}

struct hkClass_GlobalObjectO2
{
};
extern hkProcessFactory* hkProcessFactory_registerProcess;
extern hkClass_GlobalObjectO2 g_kSnapshotSuperClass;
extern void* __cdecl hkpShapeDisplayViewer_create(void*);

// @fnv 0x00d65950
// src: XBOX_RETAIL_PDB 0x00d65950
// pdb: hkpShapeDisplayViewer::registerViewer | hkpShapeDisplayViewer.obj | retail, string-set bridge, high
void hkpShapeDisplayViewer_registerViewer()
{
    void* process = hkProcessFactory_registerProcess->RegisterProcess("Shapes", (void*)&hkpShapeDisplayViewer_create);
    *(void**)((char*)&g_kSnapshotSuperClass + 0xB4) = process;
}

struct Target
{
    void hkpShapeDisplayViewer_addWorld();
};
struct Adjustor
{
    void worldAddedCallback();
};
// @fnv 0x00d65fb0
// src: XBOX_RETAIL_PDB 0x00d65fb0
void Adjustor::worldAddedCallback()
{
    ((Target*)((char*)this - 0x20))->hkpShapeDisplayViewer_addWorld();
}

extern int g_D661D0Value;

// @fnv 0x00d661d0
// src: GUESS 0x00d661d0 (confidence: low)
int __cdecl Hkpshapedisplayviewer_GetD661D0Value()
{
    return g_D661D0Value;
}

struct hkpShapeDisplayViewer_View
{
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10(int a, int b) = 0;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    void hkpShapeDisplayViewer_synchronizeTransforms(int arg);
};

// @fnv 0x00d652a0
// src: XBOX_RETAIL_PDB 0x00d652a0
// pdb: hkpShapeDisplayViewer::synchronizeTransforms | hkpShapeDisplayViewer.obj | retail, upstream name already matches, high
// pdb params: displayHandler, world
// pdb locals: transform
void hkpShapeDisplayViewer_View::hkpShapeDisplayViewer_synchronizeTransforms(int arg)
{
    v10(m_18, arg);
}

extern int vftbl_hkpShapeDisplayViewer_vtable_010d1b04;
extern int vftbl_hkpShapeDisplayViewer_vtable_010d1ae4;
extern int vftbl_hkpShapeDisplayViewer_vtable_010d1ad4;
extern int vftbl_hkpShapeDisplayViewer_vtable_010d1ab8;
extern int vftbl_hkpShapeDisplayViewer_vtable;
extern int vftbl_hkpWorldPostSimulationListener_vtable;
extern int vftbl_hkpEntityListener_vtable;




struct SpawnedBuf
{
    int unk00;
    int unk04;
    int unk08;

    void ProcessArgument(hkMemoryAllocator* apAlloc);
    void Object_DoNothing();
};

struct hkpShapeDisplayViewer_Class
{
    int m_vptr00;
    int unk04;
    int m_vptr08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int m_vptr20;
    int unk24;
    int m_vptr28;
    int m_vptr2c;
    int* m_pData;
    int m_iArrayLength;
    unsigned int m_uiObjectFlags;
    SpawnedBuf m_buf3c;
    SpawnedBuf m_buf48;
    SpawnedBuf m_buf54;

    void hkpShapeDisplayViewer_removeWorld(int i);
    void hkpWorldViewerBase_View();
    void hkpShapeDisplayViewer_dtor();
};

// @fnv 0x00d66080
// src: XBOX_RETAIL_PDB 0x00d66080
// pdb: hkpShapeDisplayViewer::~hkpShapeDisplayViewer | hkpShapeDisplayViewer.obj | retail, object-file run extension, high
void hkpShapeDisplayViewer_Class::hkpShapeDisplayViewer_dtor()
{
    m_vptr00 = (int)&vftbl_hkpShapeDisplayViewer_vtable_010d1b04;
    m_vptr08 = (int)&vftbl_hkpShapeDisplayViewer_vtable_010d1ae4;
    m_vptr20 = (int)&vftbl_hkpShapeDisplayViewer_vtable_010d1ad4;
    m_vptr28 = (int)&vftbl_hkpShapeDisplayViewer_vtable_010d1ab8;
    m_vptr2c = (int)&vftbl_hkpShapeDisplayViewer_vtable;

    for (int i = m_iArrayLength - 1; i >= 0; --i)
    {
        hkpShapeDisplayViewer_removeWorld(i);
    }

    {
        SpawnedBuf* pBuf = &m_buf54;
        hkMemoryRouter* pHolder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
        pBuf->ProcessArgument(reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap));
        pBuf->Object_DoNothing();
    }
    {
        SpawnedBuf* pBuf = &m_buf48;
        hkMemoryRouter* pHolder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
        pBuf->ProcessArgument(reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap));
        pBuf->Object_DoNothing();
    }
    {
        SpawnedBuf* pBuf = &m_buf3c;
        hkMemoryRouter* pHolder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
        pBuf->ProcessArgument(reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap));
        pBuf->Object_DoNothing();
    }

    hkMemoryRouter* pHolder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
    unsigned int uiFlags = m_uiObjectFlags;
    m_iArrayLength = 0;
    if ((uiFlags & 0x80000000u) == 0)
    {
        ((hkMemoryAllocator*)pAllocator)->bufFree(m_pData, (int)((uiFlags & 0x3fffffffu) * 4));
    }
    m_pData = 0;
    // the original stores the new flag value AFTER the m_pData=0 store and
    // BEFORE the pop edi; writing it through a reference keeps MSVC from
    // sinking the constant store past the register restore.
    {
        unsigned int& ruiFlags = m_uiObjectFlags;
        ruiFlags = 0x80000000u;
    }
    m_vptr2c = (int)&vftbl_hkpWorldPostSimulationListener_vtable;
    m_vptr28 = (int)&vftbl_hkpEntityListener_vtable;
    hkpWorldViewerBase_View();
}

struct OwnerObject
{
    int FindItemIndex(int);
    void hkpShapeDisplayViewer_removeWorld(int);
};

struct worldRemovedCallback_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    void worldRemovedCallback(int arg);
};

// Calls FindItemIndex on the owner object at this-0x20 and, if the result is non-negative, passes it to removeWorld.
// @fnv 0x00d66160
// src: XBOX_DEBUG_PDB 0x00d66160
// pdb: hkpShapeDisplayViewer::worldRemovedCallback | hkpShapeDisplayViewer.obj | debug, vtable slot, medium
// pdb params: world
void worldRemovedCallback_Class::worldRemovedCallback(int arg)
{
    OwnerObject* pOwner = (OwnerObject*)((char*)this - 0x20);
    int result = pOwner->FindItemIndex(arg);
    if (result >= 0)
    {
        pOwner->hkpShapeDisplayViewer_removeWorld(result);
    }
}

struct D66180PropertyValue
{
    void* m_ptr;
    int m_extra;

    D66180PropertyValue()
    {}
};

struct D66180Property
{
    unsigned int m_key;
    int m_uiAlignmentPadding;
    int m_value0;
    int m_value1;
};

struct D66180Entity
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
    D66180Property* m_kProperties;
    int m_iPropertyCount;

    D66180PropertyValue getProperty(unsigned int key, void* lockCheck = 0) const;
};

// Scans the entity's property array for key 0x1134 and returns that property's pointer, or a pointer to unk10 if not found.
// @fnv 0x00d66180
void* __cdecl GetProperty1134(D66180Entity* entity)
{
    for (int i = 0; i < entity->m_iPropertyCount; i++)
    {
        if (entity->m_kProperties[i].m_key == 0x1134)
            return entity->getProperty(0x1134).m_ptr;
    }
    return &entity->unk10;
}


struct SpawnSub
{
    virtual void v00();
    virtual void v04(void* p);
};

struct SpawnList
{
    void** m_data;
    int m_uiItemCount;
    unsigned int m_capBits;
};

struct SpawnOwner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    char* m_20;
    int unk24;
    char** m_28;
    int m_2c;
    int unk30;
    char** m_34;
    int m_38;

    void hkpWorld_addEntityListener(void* worldListener);
    void hkpWorld_addWorldPostSimulationListener(void* worldListener);
};

struct SpawnSublist
{
    void** m_data;
    int m_uiItemCount;
};

void __cdecl ResizeAudioStream(void* mem, void* array, unsigned int sizeElem);

struct PendingNode
{
    SpawnOwner* m_pSharedOwner;
    int m_04;
    int m_08;
    unsigned int m_0c;

    PendingNode()
    {
        m_04 = 0;
        m_08 = 0;
        m_0c = 0x80000000u;
    }
    void* operator new(unsigned int size) throw()
    {
        hkMemoryRouter* holder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
        Allocator* alloc = reinterpret_cast<Allocator*>(holder->m_heap);
        return alloc->allocate(size);
    }
};

template <class T> inline void hkArrayConstruct(T* p, int n, const T& t)
{
    for (int i = 0; i < n; ++i)
        p[i] = t;
}

struct hkpSweptTransformDisplayViewer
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
    SpawnSub m_28;
    int m_2c;
    SpawnList m_30;

    void hkpSweptTransformDisplayViewer_addWorld(SpawnOwner* world);
};

// @fnv 0x00d64650
// src: XBOX_RETAIL_PDB 0x00d64650
// pdb: hkpSweptTransformDisplayViewer::addWorld | hkpSweptTransformDisplayViewer.obj | retail, upstream name already matches, high
// pdb params: world
// pdb locals: wed
void hkpSweptTransformDisplayViewer::hkpSweptTransformDisplayViewer_addWorld(SpawnOwner* world)
{
    void* pSubA;
    if (this != 0)
    {
        pSubA = &m_28;
    }
    else
    {
        pSubA = 0;
    }
    world->hkpWorld_addEntityListener(pSubA);
    void* pSubB;
    if (this != 0)
    {
        pSubB = &m_2c;
    }
    else
    {
        pSubB = 0;
    }
    world->hkpWorld_addWorldPostSimulationListener(pSubB);

    PendingNode* node = new PendingNode();
    node->m_pSharedOwner = world;

    SpawnList* list = &m_30;
    hkMemoryRouter* holder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
    if (list->m_uiItemCount == (int)(list->m_capBits & 0x3fffffffu))
    {
        ResizeAudioStream(holder->m_heap, list, 4);
    }
    hkArrayConstruct((PendingNode**)list->m_data + list->m_uiItemCount, 1, node);
    list->m_uiItemCount++;

    for (int i = 0; i < world->m_2c; i++)
    {
        char* item = world->m_28[i];
        SpawnSublist* pSublist = (SpawnSublist*)(item + 0x48);
        for (int j = 0; j < pSublist->m_uiItemCount; j++)
        {
            m_28.v04(pSublist->m_data[j]);
        }
    }

    for (int i = 0; i < world->m_38; i++)
    {
        char* item = world->m_34[i];
        SpawnSublist* pSublist = (SpawnSublist*)(item + 0x48);
        for (int j = 0; j < pSublist->m_uiItemCount; j++)
        {
            m_28.v04(pSublist->m_data[j]);
        }
    }

    SpawnSublist* tail = (SpawnSublist*)(world->m_20 + 0x48);
    for (int j = 0; j < tail->m_uiItemCount; j++)
    {
        m_28.v04(tail->m_data[j]);
    }
}

extern int g_D661D0Value_01268fe0_2;
struct D65610Obj
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10(void* a, void* b, int c);
};
struct D65610Prim
{
    virtual void p00();
    D65610Obj* m_pEntryObject;
    int unk08, unk0c, unk10, unk14;
};
struct D65610Sec
{
    virtual void hkpShapeDisplayViewer_inactiveEntityMovedCallback(D66180Entity* e);
};
struct D65610Self : D65610Prim, D65610Sec
{
    void hkpShapeDisplayViewer_inactiveEntityMovedCallback(D66180Entity* entity);
};

// Calls v10 on the stored object with the entity's offset 0xf0 pointer, the result of GetProperty1134(e), and g_D661D0Value_01268fe0_2.
// @fnv 0x00d65610
// src: XBOX_RETAIL_PDB 0x00d65610
// pdb: hkpShapeDisplayViewer::inactiveEntityMovedCallback | hkpShapeDisplayViewer.obj | retail, upstream name already matches, high
// pdb params: entity
void D65610Self::hkpShapeDisplayViewer_inactiveEntityMovedCallback(D66180Entity* entity)
{
    D65610Obj* obj = m_pEntryObject;
    char* p = (char*)entity;
    obj->v10(p + 0xf0, GetProperty1134(entity), g_D661D0Value_01268fe0_2);
}

static inline bool HasProperty(const FindEntry_Class* props, int key)
{
    for (int i = 0; i < props->m_uiItemCount; i++)
    {
        if (props->m_entries[i].m_key == key)
            return true;
    }
    return false;
}

// Returns the value of the first present entry among 0x1234 (if checkOverride), 0x1235 and 0x1135; sets *usedDefault and returns 0 if that value is 0.
// @fnv 0x00d652c0
// src: XBOX_RETAIL_PDB 0x00d652c0
// pdb: _getProxyShape | hkpShapeDisplayViewer.obj | retail, upstream name already matches, high
// pdb params: entity, forLocal, ignoreWholeObject
static int _getProxyShape(FindEntry_Class* entity, bool forLocal, bool* ignoreWholeObject)
{
    int base = entity->FindEntry(0x1135, 0).m_kPointA;
    int level = entity->FindEntry(0x1235, 0).m_kPointA;
    int iOverride = entity->FindEntry(0x1234, 0).m_kPointA;
    int result = 0;
    *ignoreWholeObject = false;
    if (forLocal && HasProperty(entity, 0x1234))
    {
        if (iOverride == 0)
        {
            *ignoreWholeObject = true;
            return 0;
        }
        result = iOverride;
    }
    else if (HasProperty(entity, 0x1235))
    {
        if (level == 0)
        {
            *ignoreWholeObject = true;
            return 0;
        }
        result = level;
    }
    else if (HasProperty(entity, 0x1135))
    {
        if (base == 0)
        {
            *ignoreWholeObject = true;
            return 0;
        }
        result = base;
    }
    return result;
}

int PropertyQueryCaller(FindEntry_Class* props, bool checkOverride, bool* usedDefault)
{
    return _getProxyShape(props, checkOverride, usedDefault);
}

struct ShapeList
{
    struct ShapeItem** data;
    int count;
};

struct ShapeItem
{
    virtual void v00()
    {}
    virtual void* GetDesc()
    {
        return 0;
    }
};

struct ShapeSub
{
    int m_00;
    int m_04;
    int m_08;
    void EnsureCapacity(int value, int zero);
};

extern char hkpEntityListener_vtable[];
extern char hkpWorldPostSimulationListener_vtable[];
extern char hkpShapeDisplayViewer_vtable_010d1b04[];
extern char hkpShapeDisplayViewer_vtable_010d1ae4[];
extern char hkpShapeDisplayViewer_vtable_010d1ad4[];
extern char hkpShapeDisplayViewer_vtable_010d1ab8[];
extern char hkpShapeDisplayViewer_vtable[];
extern float kFloat_m1_01012054;
extern int g_iShapeDisplayViewerSecondSetting;
extern int g_iShapeDisplayViewerFirstSetting;

void* __cdecl hkMemoryRouter_getInstance();
int __cdecl hkString_strCmp(const char* name, void* obj);

struct hkpWorldViewerBase
{
    void* m_vptr00;
    int unk04;
    void* m_vptr08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    void* m_vptr20;
    int unk24;
    void* m_vptr28;
    void* m_vptr2c;
    int m_30;
    int m_34;
    unsigned int m_38;
    ShapeSub m_3c;
    ShapeSub m_48;
    ShapeSub m_54;
    unsigned char m_60;
    unsigned char m_61;
    unsigned char m_62;
    unsigned char m_63;
    unsigned char m_64;
    unsigned char m_65;
    unsigned char m_66;
    float m_68;
    int m_6c;
    int m_70;

    void hkpWorldViewerBase_Class(ShapeList* contexts);
    hkpWorldViewerBase* hkpShapeDisplayViewer_hkpShapeDisplayViewer(ShapeList* contexts);
};

// Initializes vtables, ShapeSub members, and flags, then searches a1 for a ShapeDisplayViewerOptions item to set m_60.
// @fnv 0x00d657d0
// src: XBOX_RETAIL_PDB 0x00d657d0
// pdb: hkpShapeDisplayViewer::hkpShapeDisplayViewer | hkpShapeDisplayViewer.obj | retail, upstream name already matches, high
// pdb params: contexts
hkpWorldViewerBase* hkpWorldViewerBase::hkpShapeDisplayViewer_hkpShapeDisplayViewer(ShapeList* contexts)
{
    int i;
    hkpWorldViewerBase_Class(contexts);
    *(void* volatile*)&m_vptr28 = (void*)hkpEntityListener_vtable;
    *(void* volatile*)&m_vptr2c = (void*)hkpWorldPostSimulationListener_vtable;
    m_vptr00 = (void*)hkpShapeDisplayViewer_vtable_010d1b04;
    m_vptr08 = (void*)hkpShapeDisplayViewer_vtable_010d1ae4;
    m_vptr20 = (void*)hkpShapeDisplayViewer_vtable_010d1ad4;
    *(void* volatile*)&m_vptr28 = (void*)hkpShapeDisplayViewer_vtable_010d1ab8;
    *(void* volatile*)&m_vptr2c = (void*)hkpShapeDisplayViewer_vtable;
    *(int volatile*)&m_30 = 0;
    *(int volatile*)&m_34 = 0;
    m_38 = 0x80000000;
    ShapeSub* pShapeSub1 = &m_3c;
    pShapeSub1->m_00 = 0;
    pShapeSub1->m_04 = 0;
    pShapeSub1->m_08 = -1;
    {
        void* h1 = hkMemoryRouter_getInstance();
        int val1 = ((int*)h1)[4];
        pShapeSub1->EnsureCapacity(val1, 0);
    }
    ShapeSub* pShapeSub2 = &m_48;
    pShapeSub2->m_00 = 0;
    pShapeSub2->m_04 = 0;
    pShapeSub2->m_08 = -1;
    {
        void* h2 = hkMemoryRouter_getInstance();
        int val2 = ((int*)h2)[4];
        pShapeSub2->EnsureCapacity(val2, 0);
    }
    ShapeSub* pShapeSub3 = &m_54;
    pShapeSub3->m_00 = 0;
    pShapeSub3->m_04 = 0;
    pShapeSub3->m_08 = -1;
    {
        void* h3 = hkMemoryRouter_getInstance();
        int val3 = ((int*)h3)[4];
        pShapeSub3->EnsureCapacity(val3, 0);
    }

    hkpWorldViewerBase* __restrict self = this;
    *(unsigned char volatile*)&self->m_60 = 1;
    *(unsigned char volatile*)&self->m_61 = 0;
    *(unsigned char volatile*)&self->m_62 = 0;
    *(unsigned char volatile*)&self->m_63 = 1;
    *(unsigned char volatile*)&self->m_64 = 1;
    *(unsigned char volatile*)&self->m_65 = 1;
    *(unsigned char volatile*)&self->m_66 = 0;
    *(float volatile*)&self->m_68 = -1.0f;
    *(int volatile*)&self->m_6c = g_iShapeDisplayViewerSecondSetting;
    m_70 = g_iShapeDisplayViewerFirstSetting;
    int count = contexts->count;
    for (i = 0; i < count; ++i)
    {
        ShapeItem* item = contexts->data[i];
        void* desc = item->GetDesc();
        if (hkString_strCmp("ShapeDisplayViewerOptions", desc) == 0)
            goto found;
    }
    return this;
found: {
    char* o = (char*)contexts->data[i];
    m_60 = ((o != 0) ? o - 8 : (char*)0)[0x58];
}
    return this;
}


inline void memCpy4_d65f(void* dst, const void* src, int nbytes)
{
    for (int i = 0; i < nbytes; i += 4)
        *(unsigned int*)((char*)dst + i) = *(const unsigned int*)((const char*)src + i);
}

template <class T, class Allocator> __forceinline hkArray<T, Allocator>::~hkArray() throw()
{
    hkMemoryAllocator& mem = reinterpret_cast<hkMemoryAllocator&>(hkMemoryRouter::getInstance().heap());
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        mem.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

template <class T> __forceinline void hkArrayBase<T>::removeAt(int index)
{
    m_iElementCount--;
    if (m_iElementCount != index)
        memCpy4_d65f(m_data + index, m_data + m_iElementCount, sizeof(T));
}

struct Listener_d65f;
struct Watch2_d65f
{
    virtual void w00();
};

struct Agent_d65f
{
    void hkpWorld_removeEntityListener(Listener_d65f* worldListener);
    void ClearValue(Watch2_d65f* watch);
};

struct Node_d65f
{
    Agent_d65f* m_pCollisionAgent;
    hkArray<int> m_items;
    static void operator delete(void* p) throw()
    {
        reinterpret_cast<hkMemoryAllocator&>(hkMemoryRouter::getInstance().heap()).blockFree(p, sizeof(Node_d65f));
    }
};

struct Base_d65f
{
    virtual void v00();
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24;
};

struct Listener_d65f
{
    virtual void l00();
};

struct Watch_d65f
{
    int unk00;
};

struct Phantom_d65f : Base_d65f, Listener_d65f, Watch2_d65f
{
    hkArray<Node_d65f*> m_kNodeCollection;
    void hkpShapeDisplayViewer_removeAllGeometries(int worldIndex);
    void hkpShapeDisplayViewer_removeWorld(int i);
};

// Calls removeEntityListener and ClearValue on the node's collision agent with this, calls removeAllGeometries, then deletes the node and removes it from m_kNodeCollection.
// @fnv 0x00d65fc0
// src: XBOX_RETAIL_PDB 0x00d65fc0
// pdb: hkpShapeDisplayViewer::removeWorld | hkpShapeDisplayViewer.obj | retail, upstream name already matches, high
// pdb params: i
void Phantom_d65f::hkpShapeDisplayViewer_removeWorld(int i)
{
    m_kNodeCollection[i]->m_pCollisionAgent->hkpWorld_removeEntityListener(this);
    m_kNodeCollection[i]->m_pCollisionAgent->ClearValue(this);
    hkpShapeDisplayViewer_removeAllGeometries(i);
    delete m_kNodeCollection[i];
    m_kNodeCollection.removeAt(i);
}

extern "C" void _ReadWriteBarrier(void);
extern "C" unsigned __int64 __rdtsc(void);
struct TtShapeDisplayBase : hkpShapeDisplayViewer_View
{
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
};

struct TtShapeDisplayOuter;

struct TtTlsRecord
{
    const char* m_name;
    unsigned int m_uiCommandId;
    int m_spare;
};

struct TtTlsData
{
    int unk00;
    TtTlsRecord* m_cur;
    int unk08;
    TtTlsRecord* m_kRayEnd;
};

extern unsigned int g_pMonitorStream;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

struct TtShapeDisplayInner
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
    bool m_flag34;

    TtShapeDisplayOuter* GetOuter();
    void hkpShapeDisplayViewer_postSimulationCallback(int world);
};

struct TtShapeDisplayOuter : TtShapeDisplayBase, TtShapeDisplayInner
{
};

__forceinline TtShapeDisplayOuter* TtShapeDisplayInner::GetOuter()
{
    return (TtShapeDisplayOuter*)((char*)this - 0x2c);
}

static void __forceinline TtPushEvent(const char* name)
{
    TtTlsData* data = (TtTlsData*)TlsGetValue(g_pMonitorStream);
    TtTlsRecord* rec = data->m_cur;
    if (rec < data->m_kRayEnd)
    {
        rec->m_name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        rec->m_uiCommandId = t;
        data->m_cur = rec + 1;
    }
}

// Pushes a TthkpShapeDisplayViewer event, returns early if m_flag34 is false, otherwise calls GetOuter()->v10 with m_18 and arg, then pushes an Et event.
// @fnv 0x00d65520
// src: XBOX_RETAIL_PDB 0x00d65520
// pdb: hkpShapeDisplayViewer::postSimulationCallback | hkpShapeDisplayViewer.obj | retail, string-set bridge, high
// pdb params: world
void TtShapeDisplayInner::hkpShapeDisplayViewer_postSimulationCallback(int world)
{
    TtPushEvent("TthkpShapeDisplayViewer");
    if (!m_flag34)
    {
        TtPushEvent("Et");
        return;
    }
    GetOuter()->v10(GetOuter()->m_18, world);
    TtPushEvent("Et");
}

struct D661E0Primary
{
    virtual void vfunc00();
    virtual void hkpPhysicsContextWorldListener_ScalarDeletingDestructor();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

struct D661E0Secondary
{
    virtual void hkpPhysicsContextWorldListener_ScalarDeletingDestructor();
};

struct D661E0Object : D661E0Primary, D661E0Secondary
{
    D661E0Object();

// @fnv 0x00d661e0
// src: EXE 0x00d661e0
    virtual void hkpPhysicsContextWorldListener_ScalarDeletingDestructor();
};

D661E0Object::D661E0Object()
{}

// sub ecx,8; jmp ScalarDeletingDestructor_00d661f0: adjustor thunk from multiple inheritance.
struct PrimaryBase
{
    virtual void ScalarDeletingDestructor_00d661f0();
    int unk04;
};

struct SecondaryBase
{
    virtual void ScalarDeletingDestructor_00d661f0();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d661f0
// src: EXE 0x00d661f0
    virtual void ScalarDeletingDestructor_00d661f0();
};

Derived::Derived()
{}

// ScalarDeletingDestructor : MSVC this-adjusting thunk  (sub ecx, 0x28 ; jmp <impl>)
//
// Two bases declare the same virtual, so the derived class overrides one
// function for both of them and the compiler emits one adjustor thunk per
// secondary base.  The first base is padded to 40 bytes so the second
// base lands at +0x28.  The override is DECLARED ONLY, so this thunk
// is the single defined function symbol carrying the name ScalarDeletingDestructor; a defined
// key function makes the vftable that references the thunk be emitted here.
struct hkpEntityListener_A1
{
    hkpEntityListener_A1();
    virtual void hkpEntityListener_ScalarDeletingDestructor();
    char pad[0x24];
};

struct hkpEntityListener_A2
{
    hkpEntityListener_A2();
// @fnv 0x00d66200
// src: EXE 0x00d66200
    virtual void hkpEntityListener_ScalarDeletingDestructor();
};

struct hkBaseObject_Own : hkpEntityListener_A1, hkpEntityListener_A2
{
    hkBaseObject_Own();
    virtual void key_fn();  // key function - defined, so the vftable is emitted
    void hkpEntityListener_ScalarDeletingDestructor();    // the shared override - declared only
};

hkBaseObject_Own::hkBaseObject_Own()
{}
void hkBaseObject_Own::key_fn()
{}

hkBaseObject_Own* ScalarDeletingDestructor()
{
    static hkBaseObject_Own o;
    return &o;
}

namespace fnv_ScalarDeletingDestructor {
// sub ecx,0x2c; jmp target == MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by sizeof(PrimaryBase) = 0x2c.
struct PrimaryBase
{
    virtual void hkpWorldPostSimulationListener_ScalarDeletingDestructor();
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
};

struct SecondaryBase
{
    virtual void hkpWorldPostSimulationListener_ScalarDeletingDestructor();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d66210
// src: EXE 0x00d66210
    virtual void hkpWorldPostSimulationListener_ScalarDeletingDestructor();
};

Derived::Derived()
{}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_ScalarDeletingDestructor_00d66220 {
struct hkBaseObject_RefObject
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    virtual ~hkBaseObject_RefObject();
    static void operator delete(void* p, unsigned int)
    {
        hkBaseObject_RefObject* o = static_cast<hkBaseObject_RefObject*>(p);
        reinterpret_cast<hkMemoryAllocator&>(hkMemoryRouter::getInstance().heap()).blockFree(p, o->m_usMemSizeAndFlags);
    }
};

struct hkBaseObject_View : hkBaseObject_RefObject
{
    hkBaseObject_View();
    virtual ~hkBaseObject_View();
};

// @fnv 0x00d66220
// src: EXE 0x00d66220
// pdb: hkpShapeDisplayViewer::`scalar deleting destructor' | hkpShapeDisplayViewer.obj | retail, vtable slot, high
hkBaseObject_View::hkBaseObject_View()
{}
}  // namespace fnv_ScalarDeletingDestructor_00d66220

struct OutVec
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
    int unk34;
    int unk38;
    int unk3c;
};

struct Visitor
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04(OutVec* out, const void* item, int g);
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
};

struct S8
{
    unsigned __int64 value;
    void* getPtr() const
    {
        return (void*)(unsigned int)value;
    }
};

struct Entry16
{
    int m_type;
    int unk04;
    void* m_p8;
    int m_iThirdValue;
};

struct SubObj
{
    void SweepTransform(float f, OutVec* out);
};

struct Item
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
    Entry16* m_entries;
    int m_entryCount;
    bool hasProperty(int key) const
    {
        for (int i = 0; i < m_entryCount; ++i)
        {
            if (m_entries[i].m_type == key)
                return true;
        }
        return false;
    }
    S8 getProperty(int key) const
    {
        int n = m_entryCount;
        for (int i = 0; i < n; ++i)
        {
            if (m_entries[i].m_type == key)
            {
                return *(const S8*)&m_entries[i].m_p8;
            }
        }
        S8 s = {0};
        return s;
    }
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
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
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    SubObj m_e0;
};

struct ItemList
{
    Item** m_items;
    int m_uiItemCount;
};

struct Group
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
    ItemList m_kNode;
};

struct Node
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
    Group** m_28;
    int m_2c;
    float hkpWorld_getCurrentTime();
};

class SynchronizeShapeTransforms_Class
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
    float m_68;
    void SynchronizeShapeTransforms(Visitor* a1, Node* a2);
};

// Calls a1->v04 with each item's SweepTransform result and property pointer, using m_68 (or a2->hkpWorld_getCurrentTime() if m_68 is not positive), between v18 and v19.
// @fnv 0x00d653f0
// src: GUESS 0x00d653f0 (confidence: high)
void SynchronizeShapeTransforms_Class::SynchronizeShapeTransforms(Visitor* apVisitor, Node* apNode)
{
    float f = (m_68 > 0.0f) ? m_68 : apNode->hkpWorld_getCurrentTime();
    apVisitor->v18();
    int i = 0;
    if (apNode->m_2c > 0)
    {
        do
        {
            ItemList* pItemList = &apNode->m_28[i]->m_kNode;
            int j = 0;
            if (pItemList->m_uiItemCount > 0)
            {
                do
                {
                    Item* pItem = pItemList->m_items[j];

                    const void* p =
                        pItem->hasProperty(0x1134) ? pItem->getProperty(0x1134).getPtr() : (char*)pItem + 0x10;
                    __declspec(align(16)) OutVec sweptTransform;
                    pItem->m_e0.SweepTransform(f, &sweptTransform);
                    apVisitor->v04(&sweptTransform, p, g_D661D0Value_01268fe0_2);
                    ++j;
                } while (j < pItemList->m_uiItemCount);
            }
            ++i;
        } while (i < apNode->m_2c);
    }
    apVisitor->v19();
}

namespace fnv_removeAllGeometries {
struct ArrayStruct
{
    void** m_pData;
    int m_iArrayLength;
    int m_iCapacity;
};

struct Entry
{
    int m_00;
    ArrayStruct m_aiIndexedValues;
};

struct Listener
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void FUN_v5(void* a, void* b, int c);
};

struct Singleton
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    void* volatile m_10;
};

extern void* g_D661D0Value_01268fe0;
Singleton* __cdecl hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(void* mem, ArrayStruct* array, int numElem, int sizeElem);

struct Shell
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Listener* m_pListener;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    Entry** m_pTable;
    void hkpShapeDisplayViewer_removeAllGeometries(int worldIndex);
};

// Invokes m_pListener->FUN_v5 for each item in m_pTable[index]->m_aiIndexedValues, then resets the array count to 0.
// @fnv 0x00d65750
// src: XBOX_RETAIL_PDB 0x00d65750
// pdb: hkpShapeDisplayViewer::removeAllGeometries | hkpShapeDisplayViewer.obj | retail, upstream name already matches, high
// pdb params: worldIndex
void Shell::hkpShapeDisplayViewer_removeAllGeometries(int worldIndex)
{
    Entry* entry = m_pTable[worldIndex];
    for (int i = 0; i < entry->m_aiIndexedValues.m_iArrayLength; i++)
    {
        int nItem = (int)entry->m_aiIndexedValues.m_pData[i];
        m_pListener->FUN_v5(entry->m_aiIndexedValues.m_pData[i], g_D661D0Value_01268fe0, *(int*)nItem);
    }
    ArrayStruct* arr = &entry->m_aiIndexedValues;
    Singleton* holder = hkMemoryRouter_getInstance();
    void* pContext = holder->m_10;
    int iCapacity = arr->m_iCapacity & 0x3fffffff;
    if (iCapacity < 0)
    {
        hkArrayUtil__reserve(pContext, arr, (iCapacity * 2) > 0 ? iCapacity * 2 : 0, 4);
    }
    arr->m_iArrayLength = 0;
}
}  // namespace fnv_removeAllGeometries

// Remove a displayed entity and its cached display geometry.
extern "C" void _ReadWriteBarrier();
// The voice object that receives the finished sample.
struct AudioVoiceHost
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14(int iKey, int iGlobal, int iResult);
};
// The channel that owns a playback buffer.
struct AudioChannel
{
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(int iResult);
};
// The playback buffer itself.
struct AudioBuffer
{
    int LookupHashEntry(int iResult, int iUnused);
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(hkMemoryAllocator* pAlloc, int iResult, int iCount);
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(int iResult);
};
// One list of played items.
struct AudioItemList
{
    int unk00;
    int* m_pItems;
    int m_iArrayLength;

    __forceinline int find(int key) const
    {
        int count = m_iArrayLength;
        for (int i = 0; i < count; ++i)
        {
            if (m_pItems[i] == key)
                return i;
        }
        return -1;
    }
    __forceinline void removeAt(int i)
    {
        --m_iArrayLength;
        if (m_iArrayLength != i)
        {
            memCpy4_d65f(m_pItems + i, m_pItems + m_iArrayLength, sizeof(int));
        }
    }
};
// The sound that is being played.
struct AudioParam
{
    int unk00;
    int unk04;
    int m_i08;
    int unk0c;
    int m_i10;
    int unk14;
    int unk18;
    int unk1c;
};
// The flag the helper is given: it is a single byte but the helper reads it
// as a whole word.
union AudioFlag
{
    int m_iValue;
    char m_cValue;
};
// The sub object this method belongs to.
struct AudioNodeSub
{
    int unk00;
    int unk04;
    AudioItemList** m_pItemLists;
    int unk0c;
    int unk10;
    AudioChannel m_channel;
    int unk18;
    int unk1c;
    AudioBuffer m_buffer;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    unsigned char unk38;
    unsigned char m_bPlayed;

    void hkpShapeDisplayViewer_entityRemovedCallback(AudioParam* entity);
};
struct DisplayPrimary
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int m_override10;
    int m_override14;
    AudioVoiceHost* m_display;
    int unk1c;
    int unk20;
    int unk24;
};
struct DisplayOuter : DisplayPrimary, AudioNodeSub
{
};
static DisplayOuter* GetDisplayOuter(AudioNodeSub* p)
{
    return (DisplayOuter*)((char*)p - sizeof(DisplayPrimary));
}
extern int g_D661D0Value_01268fe0_2;
struct FindEntry_Q : FindEntry_Class
{
    FindEntry_Pair FindEntry(int key, int unused);
};
struct FindItemIndex_Q : FindItemIndex_Class
{
    int FindItemIndex(int key);
};
void* __cdecl GetProperty1134(D66180Entity* e);
// Module local helper: it is called from exactly one place, so the compiler
// hands it the sound in EAX and keeps the two other arguments on the stack.
// Resolves a display result for pParam, notifies the voice host, adjusts the audio buffer, and removes the matching item from the item list.
// @fnv 0x00d65640
// src: XBOX_RETAIL_PDB 0x00d65640
// pdb: hkpShapeDisplayViewer::entityRemovedCallback | hkpShapeDisplayViewer.obj | retail, upstream name already matches, high
// pdb params: entity
// pdb locals: ignoreObject
void AudioNodeSub::hkpShapeDisplayViewer_entityRemovedCallback(AudioParam* entity)
{
    AudioNodeSub* self = this;
    int iResult;
    bool checkOverride = GetDisplayOuter(self)->m_override10 == 0 && GetDisplayOuter(self)->m_override14 == 0;
    bool usedDefault;
    iResult = _getProxyShape((FindEntry_Class*)entity, checkOverride, &usedDefault);

    FindItemIndex_Q* pList = (FindItemIndex_Q*)((char*)self - 0x28);
    int iIndex = pList->FindItemIndex(entity->m_i08);
    if (iIndex < 0)
    {
        return;
    }

    AudioItemList* pItems = self->m_pItemLists[iIndex];
    int displayResult = iResult;
    if (!displayResult)
        displayResult = entity->m_i10;

    iResult = displayResult;
    int iKey = (int)(size_t)GetProperty1134((D66180Entity*)entity);
    AudioVoiceHost* pVoiceHost = GetDisplayOuter(self)->m_display;
    pVoiceHost->v14(iKey, g_D661D0Value_01268fe0_2, iResult);

    if (self->m_bPlayed && iResult)
    {
        int iCount = self->m_buffer.LookupHashEntry(iResult, 0);
        iCount = iCount - 1;
        if (iCount == 0)
        {
            self->m_channel.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(iResult);
            self->m_buffer.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(iResult);
        }
        else
        {
            hkMemoryRouter* pHolder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
            self->m_buffer.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap), iResult, iCount);
        }
    }

    int i = pItems->find(iKey);
    if (i >= 0)
    {
        _ReadWriteBarrier();
        pItems->removeAt(i);
    }
}

struct hkpShapeDisplayViewer_Item;

inline void* __cdecl operator new(unsigned int, void* where) throw()
{
    return where;
}



struct hkpShapeDisplayViewer_Elem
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
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    hkArray<hkpShapeDisplayViewer_Item*> items;
};

struct hkpShapeDisplayViewer_B28;
struct hkpShapeDisplayViewer_B2c;

struct hkpWorld_Arg
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    hkpShapeDisplayViewer_Elem* unk20;
    int unk24;
    hkpShapeDisplayViewer_Elem** unk28;
    int unk2c;
    int unk30;
    hkpShapeDisplayViewer_Elem** unk34;
    int unk38;
    void hkpWorld_addEntityListener(hkpShapeDisplayViewer_B28* worldListener);
    void hkpWorld_addWorldPostSimulationListener(hkpShapeDisplayViewer_B2c* worldListener);
};

struct hkpShapeDisplayViewer_Node
{
    hkpWorld_Arg* arg;
    hkArray<hkpShapeDisplayViewer_Item*> arr;
    hkpShapeDisplayViewer_Node()
    {}
};



void ResizeAudioStream(hkMemoryAllocator* mem, void* array, int sizeElem);

struct hkpShapeDisplayViewer_Base0
{
    virtual void vfn0();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
};

struct hkpShapeDisplayViewer_B28
{
    virtual void vfn0();
    virtual void vfn1(hkpShapeDisplayViewer_Item* item);
};

struct hkpShapeDisplayViewer_B2c
{
    int unk00;
};

struct hkpShapeDisplayViewer : hkpShapeDisplayViewer_Base0, hkpShapeDisplayViewer_B28, hkpShapeDisplayViewer_B2c
{
    hkArray<hkpShapeDisplayViewer_Node*> nodes;
    void hkpShapeDisplayViewer_addWorld(hkpWorld_Arg* world);
};

// Creates a node from arg, appends it to the nodes array, and calls vfn1 on all items in arg's element arrays.
// @fnv 0x00d65970
// src: XBOX_RETAIL_PDB 0x00d65970
// pdb: hkpShapeDisplayViewer::addWorld | hkpShapeDisplayViewer.obj | retail, upstream name already matches, high
// pdb params: world
// pdb locals: wed
void hkpShapeDisplayViewer::hkpShapeDisplayViewer_addWorld(hkpWorld_Arg* world)
{
    world->hkpWorld_addEntityListener(this);
    world->hkpWorld_addWorldPostSimulationListener(this);
    hkMemoryAllocator& heap = reinterpret_cast<hkMemoryAllocator&>(hkMemoryRouter::getInstance().heap());
    void* mem = heap.blockAlloc(0x10);
    hkpShapeDisplayViewer_Node* node = new (mem) hkpShapeDisplayViewer_Node;
    node->arg = world;
    hkArray<hkpShapeDisplayViewer_Node*>& arr = nodes;
    hkMemoryRouter* router = &hkMemoryRouter::getInstance();
    if (arr.m_iElementCount == (arr.m_iCapacityState & 0x3fffffff))
        ResizeAudioStream(&reinterpret_cast<hkMemoryAllocator&>(router->heap()), &arr, 4);
    hkpShapeDisplayViewer_Node** p = arr.m_data + arr.m_iElementCount;
    for (int k = 0; k < 1; k++)
        p[k] = node;
    arr.m_iElementCount++;
    for (int i = 0; i < world->unk2c; i++)
    {
        hkArray<hkpShapeDisplayViewer_Item*>& items = world->unk28[i]->items;
        for (int j = 0; j < items.m_iElementCount; j++)
            vfn1(items.m_data[j]);
    }
    for (int i = 0; i < world->unk38; i++)
    {
        hkArray<hkpShapeDisplayViewer_Item*>& items = world->unk34[i]->items;
        for (int j = 0; j < items.m_iElementCount; j++)
            vfn1(items.m_data[j]);
    }
    hkpShapeDisplayViewer_Elem* e = world->unk20;
    if (e)
    {
        for (int j = 0; j < e->items.m_iElementCount; j++)
            vfn1(e->items.m_data[j]);
    }
}
