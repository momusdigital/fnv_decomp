#define FNV64_HKVECTOR4_OWN_DEFAULT
#define FNV64_HKVECTOR4_OWN_ASSIGN
#include "../../../../../../../include/hkVector4.h"
#include "../../../../../../../include/hkArray.h"
#include "../../../../../../../include/BSAudio.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkBool.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../include/hkpEntityListener.h"
#include "../../../../../../../include/hkpPhantomListener.h"

// These vectors have no default initialization in the original code.
inline hkVector4::hkVector4() {}

template <typename T> inline T& routerHeap(hkMemoryRouter& router)
{
    return *reinterpret_cast<T*>(router.m_heap);
}

// src/havok/physics/dynamics/world/util/kdtree/hkpkdtreeworldmanager.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/util/kdtree/hkpkdtreeworldmanager.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// pdb: class hkpKdTreeWorldManager, size 0x24 (here 0x10), bases: hkpTreeWorldManager, hkpEntityListener, hkpPhantomListener, 3 members
struct hkpKdTreeWorldManager
{
    int m_kPointA;
    int m_kPointB;
    char m_iThirdValue;
    char m_iFourthElementInteger;
    char m_usTrailingValue;
    char m_f;
    char m_g;
    char m_h;
    void __thiscall phantomAddedCallback(void* p);
};

// @fnv 0x00d0a2b0
// src: HAVOK_LIB 0x00d0a2b0
void __thiscall hkpKdTreeWorldManager::phantomAddedCallback(void* p)
{
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x10))
        m_iThirdValue = 1;
}

// @fnv 0x00d0ad90
// src: HAVOK_LIB 0x00d0ad90
void __fastcall hkpKdTreeWorldManager_setUpToDate(char* self, int unused, char flag)
{
    self[0x20] = flag == 0;
}

struct ClearEntryForOffsetKey_Class
{
    void __thiscall ClearEntryByKey_Thunk(int);
};

struct SetFlagOrForward_Class
{
    int m_kPointA;
    int m_kPointB;
    char m_iThirdValue;
    char m_iFourthElementInteger;
    char m_usTrailingValue;
    char m_f;
    char m_g;
    char m_h;

    void __thiscall SetFlagOrForward(int);
};

// @fnv 0x00d0a340
void __thiscall SetFlagOrForward_Class::SetFlagOrForward(int arg)
{
    if (m_h == 0)
    {
        m_g = 1;
        return;
    }

    return reinterpret_cast<ClearEntryForOffsetKey_Class*>(reinterpret_cast<char*>(this) - 0x14)->ClearEntryByKey_Thunk(arg);
}

struct hkpWorld
{
    void hkpWorld_removeEntityListener(void*);
};

struct hkpWorld_View
{
    void hkpWorld_removePhantomListener(void*);
};

struct hkKdTree_View
{
    void hkKdTree_dtor();
};

void* __cdecl _D1A0E0GetMemoryRouter();

extern int hkpKdTreeWorldManager_vtable_010cd278;
extern int hkpKdTreeWorldManager_vtable_010cd25c;
extern int hkpKdTreeWorldManager_vtable;
extern int hkBaseObject_vtable;
extern int hkpPhantomListener_vtable;
extern int $SG5957;

struct hkpKdTreeWorldManager_View
{
    void* m_ppVirtualMethodTable;  // +0x00
    char pad[0x0c];  // +0x04..0x0f
    void* m_ptr10;   // +0x10
    void* m_ptr14;   // +0x14
    void* m_ptr18;   // +0x18
    void* m_ptr1c;   // +0x1c
    ~hkpKdTreeWorldManager_View();
};

// @fnv 0x00d0a4f0
// src: XBOX_RETAIL_PDB 0x00d0a4f0
// pdb: hkpKdTreeWorldManager::~hkpKdTreeWorldManager | hkpKdTreeWorldManager.obj | retail, object-file gap fill, high
hkpKdTreeWorldManager_View::~hkpKdTreeWorldManager_View()
{
    *(int*)this = (int)&hkpKdTreeWorldManager_vtable_010cd278;
    *(int*)((char*)this + 0x14) = (int)&hkpKdTreeWorldManager_vtable_010cd25c;
    *(int*)((char*)this + 0x18) = (int)&hkpKdTreeWorldManager_vtable;

    ((hkpWorld*)*(void**)((char*)this + 0x1c))->hkpWorld_removeEntityListener((char*)this + 0x14);
    ((hkpWorld_View*)*(void**)((char*)this + 0x1c))->hkpWorld_removePhantomListener((char*)this + 0x18);

    void* p = *(void**)((char*)this + 0x10);
    if (p)
    {
        ((hkKdTree_View*)p)->hkKdTree_dtor();
        void* router = _D1A0E0GetMemoryRouter();
        void* mgr = *(void**)((char*)router + 0x10);
        void** vtbl = *(void***)mgr;
        void(__thiscall * fn)(void*, void*, int) = *(void(__thiscall**)(void*, void*, int))(vtbl + 2);
        fn(mgr, p, 0x50);
    }

    *(int*)this = (int)&hkBaseObject_vtable;
    *(int*)((char*)this + 0x18) = (int)&hkpPhantomListener_vtable;
    *(int*)((char*)this + 0x14) = (int)&$SG5957;
}

struct SetFlag0C_Class
{
    int unk00;
    int unk04;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char unk0B;
    unsigned char m_flag0C;

    void SetFlag0C(int unused);
};

// @fnv 0x00d0a290
void SetFlag0C_Class::SetFlag0C(int unused)
{
    m_flag0C = 1;
}

struct hkpTreeWorldManager
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    char unk20;
};

class hkpTreeWorldManager_View : public hkpTreeWorldManager
{
  public:
    bool __thiscall ScalarDeletingDestructor();
};

// @fnv 0x00d0ad80
// src: EXE 0x00d0ad80
bool hkpTreeWorldManager_View::ScalarDeletingDestructor()
{
    return this->unk20 == '\0';
}

struct HandleArg_Arg
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

struct HandleArg_Owner
{
    int unk00;
    int unk04;
    unsigned char unk08;
    unsigned char unk09;

    void __thiscall HandleArg(int arg);
};

// If the argument's field at offset 0x10 is nonzero, sets unk08 when unk09 is zero, otherwise calls ClearEntryForOffsetKey on the object 0x18 bytes before this.
// @fnv 0x00d0a360
void __thiscall HandleArg_Owner::HandleArg(int arg)
{
    HandleArg_Arg* p = reinterpret_cast<HandleArg_Arg*>(arg);
    if (p->unk10 != 0)
    {
        if (unk09 == 0)
        {
            unk08 = 1;
        }
        else
        {
            reinterpret_cast<ClearEntryForOffsetKey_Class*>(reinterpret_cast<char*>(this) - 0x18)->ClearEntryByKey_Thunk(arg);
        }
    }
}

template <typename T> inline void D0A6A0_constructWithCopy(T* p, int n, const T& t)
{
    for (int i = 0; i < n; ++i)
    {
        p[i] = t;
    }
}

struct D0A6A0_Entity;

struct D0A6A0_EntityArray
{
    D0A6A0_Entity** m_data;
    int m_iElementCount;
};

struct D0A6A0_Collidable
{
    int unk00;
};

struct D0A6A0_Entity
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    D0A6A0_Collidable m_kCollidable;
};

struct D0A6A0_Island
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
    D0A6A0_Entity** m_kActorEntries;
    int m_iActorEntryCount;
};

struct D0A6A0_IslandArray
{
    D0A6A0_Island** m_data;
    int m_iElementCount;
};

struct D0A6A0_Broadphase
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual int GetBroadphaseType();
};

struct D0A6A0_World
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    D0A6A0_Island* m_pFixedIsland;
    D0A6A0_Entity* m_pFixedRigidBody;
    D0A6A0_IslandArray m_activeIslands;
    int unk30;
    D0A6A0_IslandArray m_inactiveIslands;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    D0A6A0_Broadphase* m_pJobSemaphore;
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
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    D0A6A0_EntityArray m_kPhantoms;
};

void hkArrayUtil__reserve(hkMemoryAllocator& mem, void* array, int numElem, int sizeElem);

static __forceinline void D0A6A0_CollidableArray_reserve(hkArrayBase<D0A6A0_Collidable*>& self, hkMemoryAllocator& alloc, int n)
{
        const int capacity = self.getCapacity();
        if (capacity < n)
        {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil__reserve(alloc, (&self), newSize, 4);
        }
    }

static __forceinline void D0A6A0_CollidableArray_pushBackUnchecked(hkArrayBase<D0A6A0_Collidable*>& self, D0A6A0_Collidable* c)
{
        D0A6A0_constructWithCopy<D0A6A0_Collidable*>(self.m_data + self.m_iElementCount, 1, c);
        self.m_iElementCount++;
    }

hkMemoryRouter& hkMemoryRouter_getInstance();

struct D0A6A0_Manager
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    D0A6A0_World* m_pOwningWorld;

    void hkpKdTreeWorldManager_gatherCollidablesFromWorld(hkArrayBase<D0A6A0_Collidable*>& collidables);
};

// @fnv 0x00d0a6a0
// src: XBOX_RETAIL_PDB 0x00d0a6a0
// pdb: hkpKdTreeWorldManager::gatherCollidablesFromWorld | hkpKdTreeWorldManager.obj | retail, object-file gap fill, high
// pdb params: collidables
void D0A6A0_Manager::hkpKdTreeWorldManager_gatherCollidablesFromWorld(hkArrayBase<D0A6A0_Collidable*>& collidables)
{
    collidables.m_iElementCount = 0;
    int n = m_pOwningWorld->m_pJobSemaphore->GetBroadphaseType();
    D0A6A0_CollidableArray_reserve(collidables, routerHeap<hkMemoryAllocator>(hkMemoryRouter_getInstance()), n);

    {
        D0A6A0_IslandArray& islands = m_pOwningWorld->m_activeIslands;
        for (int i = 0; i < islands.m_iElementCount; i++)
        {
            for (int j = 0; j < islands.m_data[i]->m_iActorEntryCount; j++)
            {
                D0A6A0_CollidableArray_pushBackUnchecked(collidables, &islands.m_data[i]->m_kActorEntries[j]->m_kCollidable);
            }
        }
    }
    {
        D0A6A0_IslandArray& islands = m_pOwningWorld->m_inactiveIslands;
        for (int i = 0; i < islands.m_iElementCount; i++)
        {
            for (int j = 0; j < islands.m_data[i]->m_iActorEntryCount; j++)
            {
                D0A6A0_CollidableArray_pushBackUnchecked(collidables, &islands.m_data[i]->m_kActorEntries[j]->m_kCollidable);
            }
        }
    }
    {
        D0A6A0_EntityArray& phantoms = m_pOwningWorld->m_kPhantoms;
        for (int i = 0; i < phantoms.m_iElementCount; i++)
        {
            D0A6A0_Collidable* c = &phantoms.m_data[i]->m_kCollidable;
            if (c->unk00 != 0)
            {
                D0A6A0_CollidableArray_pushBackUnchecked(collidables, c);
            }
        }
    }
    {
        D0A6A0_Island* pFixedIsland = m_pOwningWorld->m_pFixedIsland;
        D0A6A0_Entity* fixedBody = m_pOwningWorld->m_pFixedRigidBody;
        for (int i = 0; i < pFixedIsland->m_iActorEntryCount; i++)
        {
            D0A6A0_Entity* pEntity = pFixedIsland->m_kActorEntries[i];
            if (pEntity != fixedBody)
            {
                D0A6A0_CollidableArray_pushBackUnchecked(collidables, &pEntity->m_kCollidable);
            }
        }
    }
}

struct hkpKdTreeWorldManager_buildTree_Owner
{
    void hkpKdTreeWorldManager_buildTreeDistributed(int a, int collidables, int jobQueue, int jobThreadPool);
    void hkpKdTreeWorldManager_buildTreeSingleThreaded(int tree, int collidables);
    void hkpKdTreeWorldManager_buildTree(int a, int b, int c, int d);
};
// Calls buildTreeDistributed with all four arguments when c and d are both nonzero, otherwise calls buildTreeSingleThreaded with a and b.
// @fnv 0x00d0ac40
// src: HAVOK_LIB 0x00d0ac40
void hkpKdTreeWorldManager_buildTree_Owner::hkpKdTreeWorldManager_buildTree(int aiArg1, int aiArg2, int aiArg3, int aiArg4)
{
    if (aiArg3 && aiArg4)
    {
        hkpKdTreeWorldManager_buildTreeDistributed(aiArg1, aiArg2, aiArg3, aiArg4);
    }
    else
    {
        hkpKdTreeWorldManager_buildTreeSingleThreaded(aiArg1, aiArg2);
    }
}

namespace fnv_ScalarDeletingDestructor {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();

class hkObjD0AD : public hkpKdTreeWorldManager_View
{
  public:
    hkObjD0AD* ScalarDeletingDestructor(unsigned int uiFlags) throw();

    static void operator delete(void* p) throw()
    {
        routerHeap<hkMemoryAllocator>(hkMemoryRouter_getInstance()).blockFree(p, static_cast<hkObjD0AD*>(p)->GetAllocationSize());
    }
    int GetAllocationSize() const
    {
        return reinterpret_cast<const unsigned short*>(this)[2];
    }
};

// Runs the base destructor, and if bit 0 of uiFlags is set, frees this object through the heap allocator; returns this.
// @fnv 0x00d0adc0
// src: EXE 0x00d0adc0
// pdb: hkpKdTreeWorldManager::`scalar deleting destructor' | hkpKdTreeWorldManager.obj | retail, vtable slot, high
hkObjD0AD* hkObjD0AD::ScalarDeletingDestructor(unsigned int uiFlags) throw()
{
    this->hkpKdTreeWorldManager_View::~hkpKdTreeWorldManager_View();
    if (uiFlags & 1)
        hkObjD0AD::operator delete(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_GetAudioPair {
BSAudio* __cdecl hkMemoryRouter_getInstance();

// Allocates two buffers of index * 16 bytes through the router heap and stores their addresses in paiOut.
// @fnv 0x00d9d800
// pdb: hkKdTreeBuildingUtils::allocateBuffers | hkKdTreeBuildingUtils.obj | retail, call graph, low
// pdb params: buffersOut, numPrimitives
void __cdecl GetAudioPair(int* paiOut, int index)
{
    BSAudio* a = hkMemoryRouter_getInstance();
    paiOut[0] = reinterpret_cast<int>(reinterpret_cast<hkMemoryAllocator*>(a->pListener)->blockAlloc(index * 16));
    BSAudio* b = hkMemoryRouter_getInstance();
    paiOut[1] = reinterpret_cast<int>(reinterpret_cast<hkMemoryAllocator*>(b->pListener)->blockAlloc(index * 16));
}
}  // namespace fnv_GetAudioPair

struct hkBase0D0A3
{
    int unk00[4];
};
struct hkBaseBD0A3
{
    int unk00;
};
struct hkBaseAD0A3
{
    int unk00;
};

class hkPhantomD0A3 : public hkBase0D0A3, public hkBaseBD0A3, public hkBaseAD0A3
{
};

struct hkInputD0A3
{
    int unk00[4];
    int m_10;
};

class hkCollectorD0A3
{
  public:
    hkCollectorD0A3(hkInputD0A3* input, hkPhantomD0A3* phantom, int filter)
    {
        m_iFilter = filter;
        m_bHasHit = 0;
        m_pRayCastInput = input;
        m_kPointA = phantom;
        m_kPointB = phantom;
    }
    virtual void AddHit(void* hit);

    hkInputD0A3* m_pRayCastInput;
    hkBaseAD0A3* m_kPointA;
    hkBaseBD0A3* m_kPointB;
    int m_iFilter;
    int m_bHasHit;
};

// This is the same hkBool-returning query used by CastRay below; hkResult is an enum, with a different return ABI.
hkBool __cdecl hkKdTreeUtils_castRayIterative(void* world, hkInputD0A3* input, int* inputBody, hkCollectorD0A3* collector);

class hkQueryD0A3
{
  public:
    int unk00[4];
    void* m_pOwningWorld;

    void RayCast(hkInputD0A3* input, hkPhantomD0A3* phantom, int output);
};

// Creates a collector with the given input, phantom and filter, then calls castRayIterative on m_pOwningWorld to perform the ray cast.
// @fnv 0x00d0a390
// src: XBOX_RETAIL_PDB 0x00d0a390
// pdb: hkpKdTreeWorldManager::castRay | hkpKdTreeWorldManager.obj | retail, vtable slot, high
// pdb params: input, filter, output
// pdb locals: rayCaster
void hkQueryD0A3::RayCast(hkInputD0A3* input, hkPhantomD0A3* phantom, int output)
{
    hkCollectorD0A3 collector(input, phantom, output);
    hkKdTreeUtils_castRayIterative(m_pOwningWorld, input, &input->m_10, &collector);
}

struct __declspec(align(16)) RayCastOutputD0A4
{
    RayCastOutputD0A4()
    {
        m_fHitFraction = 1.0f;
        m_iExtraInfo = -1;
        m_uiShapeKeys[0] = -1;
        m_uiShapeKeyIndex = 0;
        m_pRootCollidable = 0;
    }
    __declspec(align(16)) hkVector4 m_vHitNormal;
    float m_fHitFraction;
    int m_iExtraInfo;
    int unk18;
    int unk1c;
    int m_uiShapeKeys[8];
    int m_uiShapeKeyIndex;
    int unk44;
    int unk48;
    int unk4c;
    const void* m_pRootCollidable;
};

struct QueryFilterD0A4
{
    int m_iFilter;
};
struct CdBodyD0A4
{
    int m_kCollisionBody;
};
struct QueryOwnerD0A4
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct QueryD0A4 : QueryOwnerD0A4, CdBodyD0A4, QueryFilterD0A4
{
};

struct RayInputD0A4
{
    __declspec(align(16)) hkVector4 m_vFrom;
    __declspec(align(16)) hkVector4 m_vTo;
};

class RayCollectorD0A4
{
  public:
    RayCollectorD0A4(const RayInputD0A4* pkInput, QueryD0A4* pkQuery, int iUser, RayCastOutputD0A4* pkOutput)
    {
        m_pkInput = pkInput;
        m_iUser = iUser;
        m_pkFilter = pkQuery;
        m_pkBody = pkQuery;
        m_pkOutput = pkOutput;
    }
    virtual void CollectRayHit();
    const RayInputD0A4* m_pkInput;
    QueryFilterD0A4* m_pkFilter;
    CdBodyD0A4* m_pkBody;
    RayCastOutputD0A4* m_pkOutput;
    int m_iUser;
};

hkBool __cdecl hkKdTreeUtils_castRayIterative(void* pkShape, const RayInputD0A4* pkInput, const hkVector4* pkTo,
                                RayCollectorD0A4* pkCollector);

struct RayCasterD0A4
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void* m_pkShape;
    void CastRay(const RayInputD0A4* input, QueryD0A4* filter, int collector);
};

// Creates a RayCollectorD0A4 and RayCastOutputD0A4, then calls castRayIterative to cast a ray against m_pkShape using pkInput and pkQuery.
// @fnv 0x00d0a400
// src: XBOX_RETAIL_PDB 0x00d0a400
// pdb: hkpKdTreeWorldManager::castRay | hkpKdTreeWorldManager.obj | retail, vtable slot, high
// pdb params: input, filter, output
// pdb locals: rayCaster
void RayCasterD0A4::CastRay(const RayInputD0A4* input, QueryD0A4* filter, int collector)
{
    RayCollectorD0A4 kCollector(input, filter, collector, 0);
    RayCastOutputD0A4 kOutput;
    kCollector.m_pkOutput = &kOutput;
    hkKdTreeUtils_castRayIterative(m_pkShape, input, &input->m_vTo, &kCollector);
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
extern unsigned long g_pMonitorStream_0126835c;
extern const char str_LtkdTreeUpdate[];
extern const char str_Stgather[];
extern const char str_Strebuild[];
extern const char str_Lt_01076f38[];
struct D0AMon
{
    int unk00;
    char* m_kRayEnd;
    int unk08;
    char* m_pFreeList;
};
struct D0ATimer12
{
    const char* m_name;
    unsigned int m_ticks;
    unsigned int unk08;
};
struct D0ATimer16
{
    const char* m_name;
    unsigned int m_ticks;
    unsigned int unk08;
    const char* m_name2;
};
struct D0ARange
{
    void* m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
};
namespace fnvc_adapt {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
}
struct D0ASub
{
    int unk00;
};
struct D0AObj
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    D0ASub m_sub;
    int unk14;
    int unk18;
    int unk1c;
    char m_flag;
    void hkpKdTreeWorldManager_gatherCollidablesFromWorld(D0ARange*);
    void hkpKdTreeWorldManager_buildTree(D0ASub*, D0ARange*, int, int);
    void CollectAndProcessCollidables(int jobQueue, int jobThreadPool);
};
// Records timing markers, collects collidables into a range, processes them via hkpKdTreeWorldManager_buildTree, and frees the result buffer if it was heap-allocated.
// @fnv 0x00d0ac70
// src: XBOX_RETAIL_PDB 0x00d0ac70
// pdb: hkpKdTreeWorldManager::updateFromWorld | hkpKdTreeWorldManager.obj | retail, string-set bridge, high
// pdb params: jobQueue, jobThreadPool
// pdb locals: collidables
void D0AObj::CollectAndProcessCollidables(int jobQueue, int jobThreadPool)
{
    {
        D0AMon* mon = (D0AMon*)TlsGetValue(g_pMonitorStream_0126835c);
        char* pos = mon->m_kRayEnd;
        if (pos < mon->m_pFreeList)
        {
            volatile unsigned int ticks;
            D0ATimer16* t = (D0ATimer16*)pos;
            t->m_name = str_LtkdTreeUpdate;
            t->m_name2 = str_Stgather;
            _ReadWriteBarrier();
            ticks = (unsigned int)__rdtsc();
            t->m_ticks = ticks;
            mon->m_kRayEnd = pos + sizeof(D0ATimer16);
        }
    }
    D0ARange r;
    r.m_kPointA = 0;
    r.m_kPointB = 0;
    r.m_iThirdValue = (int)0x80000000;
    hkpKdTreeWorldManager_gatherCollidablesFromWorld(&r);
    {
        D0AMon* mon = (D0AMon*)TlsGetValue(g_pMonitorStream_0126835c);
        char* pos = mon->m_kRayEnd;
        if (pos < mon->m_pFreeList)
        {
            volatile unsigned int ticks;
            D0ATimer12* t = (D0ATimer12*)pos;
            t->m_name = str_Strebuild;
            _ReadWriteBarrier();
            ticks = (unsigned int)__rdtsc();
            t->m_ticks = ticks;
            mon->m_kRayEnd = pos + sizeof(D0ATimer12);
        }
    }
    hkpKdTreeWorldManager_buildTree(&m_sub, &r, jobQueue, jobThreadPool);
    m_flag = 0;
    {
        D0AMon* mon = (D0AMon*)TlsGetValue(g_pMonitorStream_0126835c);
        char* pos = mon->m_kRayEnd;
        if (pos < mon->m_pFreeList)
        {
            volatile unsigned int ticks;
            D0ATimer12* t = (D0ATimer12*)pos;
            t->m_name = str_Lt_01076f38;
            _ReadWriteBarrier();
            ticks = (unsigned int)__rdtsc();
            t->m_ticks = ticks;
            mon->m_kRayEnd = pos + sizeof(D0ATimer12);
        }
    }
    hkMemoryRouter* router = fnvc_adapt::hkMemoryRouter_getInstance();
    hkMemoryAllocator* heap = reinterpret_cast<hkMemoryAllocator*>(router->m_heap);
    int cap = r.m_iThirdValue;
    r.m_kPointB = 0;
    if ((cap & 0x80000000) == 0)
        heap->bufFree(r.m_kPointA, (cap & 0x3fffffff) * 4);
}



class ConstructKdTreeWorldManager_Class;

// The primary base ends at 0x14 (entity-listener vfptr); hkpAction has an additional name field at 0x14.
class KdTreeStorageBase : public hkReferencedObject
{
  public:
    KdTreeStorageBase() throw() : m_pCurrentSimulationIsland(0), m_ulUserData(0)
    {}
    virtual ~KdTreeStorageBase() throw();

    ConstructKdTreeWorldManager_Class* m_pOwningWorld;
    void* m_pCurrentSimulationIsland;
    unsigned int m_ulUserData;
};

class WorldD0A;

class WorldHolderD0A
{
  public:
    WorldHolderD0A(WorldD0A* pkWorld) throw() : m_pkWorld(pkWorld)
    {}

    WorldD0A* m_pkWorld;
};

class WorldD0A
{
  public:
    void hkpWorld_addEntityListener(hkpEntityListener* worldListener);
    void hkpWorld_addPhantomListener(hkpPhantomListener* worldListener);
};

class ConstructKdTreeWorldManager_Class : public WorldD0A
{
};

class ListenerMgrD0A : public KdTreeStorageBase, public hkpEntityListener, public hkpPhantomListener
{
  public:
    ListenerMgrD0A(ConstructKdTreeWorldManager_Class* pkWorld, bool bFlag) throw();
    virtual ~ListenerMgrD0A() throw();

    WorldD0A* m_pkWorld;
    bool m_bModifierActive;
    bool m_bFlag;
};

// @fnv 0x00d0a2d0
// src: GUESS 0x00d0a2d0 (confidence: high)
ListenerMgrD0A::ListenerMgrD0A(ConstructKdTreeWorldManager_Class* pkWorld, bool bFlag) throw()
    : m_pkWorld(pkWorld), m_bModifierActive(true), m_bFlag(bFlag)
{
    *(ConstructKdTreeWorldManager_Class* volatile*)&m_pOwningWorld = 0;
    m_pkWorld->hkpWorld_addEntityListener(this);
    m_pkWorld->hkpWorld_addPhantomListener(this);
}

namespace fnv_buildTreeSingleThreaded {
struct hkpKdTreeWorldManager_IfaceB
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16(void* a, void* b);
};

inline hkMemoryAllocator& audioHeap(BSAudio* audio)
{
    return *reinterpret_cast<hkMemoryAllocator*>(audio->pListener);
}

namespace fnvc_adapt {
BSAudio* __cdecl hkMemoryRouter_getInstance(void);
}

struct hkpCollidableMediator
{
    int unk00;
    void InitWalker(int a1, void* a2);
};

struct hkpCollidableMediator_getNumPrimitives_Class
{
    int unk00;
    int unk04;
    int hkpCollidableMediator_getNumPrimitives();
};

struct hkKdTreeCinfo_hkKdTreeCinfo_Class
{
    void hkKdTreeCinfo_hkKdTreeCinfo();
};

struct hkKdTree
{
    void hkKdTree_dtor();
};

struct Init_Class
{
    int Init(void* p);
};

struct hkpKdTreeWorldManager_Holder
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
    hkpKdTreeWorldManager_IfaceB* unk58;
};

struct __declspec(align(16)) hkpKdTreeWorldManager_Scratch
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

struct __declspec(align(16)) hkpKdTreeWorldManager_S30
{
    int unk00;
    char unk04;
    char unk05;
    short unk06;
    int unk08;
    int unk0C;
};

struct hkpKdTreeWorldManager_Combo
{
    hkpCollidableMediator_getNumPrimitives_Class a;
    hkpCollidableMediator b;
};

struct __declspec(align(16)) hkpKdTreeWorldManager_Frame
{
    int unk10;
    int unk14;
    volatile unsigned int tk;
    hkpCollidableMediator_getNumPrimitives_Class l1c;
    hkpCollidableMediator_getNumPrimitives_Class s24;
    hkpKdTreeWorldManager_S30 s30;
    hkpKdTreeWorldManager_Scratch s44;
    hkpKdTreeWorldManager_Scratch s50;
};

struct hkpKdTreeWorldManager_Timer
{
    int name;
    unsigned int tick;
    int unk08;
};

struct hkpKdTreeWorldManager_TimerBuf
{
    int unk00;
    hkpKdTreeWorldManager_Timer* cur;
    int unk08;
    hkpKdTreeWorldManager_Timer* end;
};

extern "C" void _ReadWriteBarrier(void);
extern unsigned long g_pMonitorStream_0126835c;
extern int str_TtbuildTreeSingleThreaded;
extern int g_CFFCF0TimerEnd_010c41f8_2;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

void __cdecl GetAudioPair(void* out, int n);
void __cdecl FreeBufferPair(void* out, int n);
void __cdecl DrawIfCountPositive(void* p, int v);
void __cdecl FillAabbArray(void* p, int a, int b, int c);

struct hkpKdTreeWorldManager_Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    hkpKdTreeWorldManager_Holder* unk1C;

    void __thiscall hkpKdTreeWorldManager_buildTreeSingleThreaded(int* tree, int collidables);
};

// Frees the object at *out, builds a new one via Init, then calls GetAudioPair, FillAabbArray, DrawIfCountPositive and FreeBufferPair between two timer records.
// @fnv 0x00d0a560
// src: XBOX_RETAIL_PDB 0x00d0a560
// pdb: hkpKdTreeWorldManager::buildTreeSingleThreaded | hkpKdTreeWorldManager.obj | retail, string-set bridge, high
// pdb params: tree, collidables
// pdb locals: mediator, cinfo, set
void hkpKdTreeWorldManager_Owner::hkpKdTreeWorldManager_buildTreeSingleThreaded(int* tree, int collidables)
{
    hkpKdTreeWorldManager_Frame f;
    ((hkpCollidableMediator*)&f.s24)->InitWalker(collidables, unk1C);
    hkKdTree* v = (hkKdTree*)*tree;
    if (v != 0)
    {
        v->hkKdTree_dtor();
        audioHeap(fnvc_adapt::hkMemoryRouter_getInstance()).blockFree(v, 0x50);
    }
    int t2 = f.s24.hkpCollidableMediator_getNumPrimitives();
    ((hkKdTreeCinfo_hkKdTreeCinfo_Class*)&f.s30)->hkKdTreeCinfo_hkKdTreeCinfo();
    unk1C->unk58->slot16(&f.s44, &f.s50);
    f.s30.unk00 = t2;
    f.s30.unk05 = 0;
    Init_Class* p = (Init_Class*)audioHeap(fnvc_adapt::hkMemoryRouter_getInstance()).blockAlloc(0x50);
    *tree = p ? p->Init(&f.s30) : 0;
    hkpKdTreeWorldManager_TimerBuf* pTimerBuf = (hkpKdTreeWorldManager_TimerBuf*)TlsGetValue(g_pMonitorStream_0126835c);
    hkpKdTreeWorldManager_Timer* c = pTimerBuf->cur;
    if (c < pTimerBuf->end)
    {
        c->name = (int)&str_TtbuildTreeSingleThreaded;
        _ReadWriteBarrier();
        f.tk = (unsigned int)__rdtsc();
        c->tick = f.tk;
        pTimerBuf->cur = c + 1;
    }
    GetAudioPair(&f.l1c, t2);
    FillAabbArray(&f.s24, 0, t2, f.l1c.unk00);
    DrawIfCountPositive(&f.l1c, *tree);
    FreeBufferPair(&f.l1c, t2);
    pTimerBuf = (hkpKdTreeWorldManager_TimerBuf*)TlsGetValue(g_pMonitorStream_0126835c);
    c = pTimerBuf->cur;
    if (c < pTimerBuf->end)
    {
        c->name = (int)&g_CFFCF0TimerEnd_010c41f8_2;
        _ReadWriteBarrier();
        f.tk = (unsigned int)__rdtsc();
        c->tick = f.tk;
        pTimerBuf->cur = c + 1;
    }
}
}  // namespace fnv_buildTreeSingleThreaded

// sub ecx,0x14; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x14).
struct PrimaryBase
{
    virtual void ScalarDeletingDestructor_00d0ada0();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

struct SecondaryBase
{
    virtual void ScalarDeletingDestructor_00d0ada0();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d0ada0
// src: EXE 0x00d0ada0
    virtual void ScalarDeletingDestructor_00d0ada0();
};

Derived::Derived()
{}

struct ThunkPrim
{
    virtual void ScalarDeletingDestructor();
    int p04;
    int p08;
    int p0C;
    int p10;
    int p14;
};

struct ThunkSec
{
    virtual void ScalarDeletingDestructor();
};

struct ThunkOwner : ThunkPrim, ThunkSec
{
// @fnv 0x00d0adb0
// src: EXE 0x00d0adb0
    virtual void ScalarDeletingDestructor();
};

static ThunkOwner g_thunk;

// Adds typed-array helpers to the shared allocator without redeclaring its virtual interface.
struct IntArrayAllocator : hkMemoryAllocator
{
    __forceinline IntArrayAllocator* same()
    {
        return this;
    }
    int* allocArray(int& bytes, int n)
    {
        return static_cast<int*>(bufAlloc(bytes = n * 4));
    }
    void freeArray(int*& data, int& cap)
    {
        if ((cap & 0x80000000) == 0)
            bufFree(data, (cap & 0x3fffffff) * 4);
    }
};
__forceinline hkMemoryRouter* getRouter()
{
    return reinterpret_cast<hkMemoryRouter*>(&::hkMemoryRouter_getInstance());
}
struct TreeInfo
{
    int count;
    unsigned char mode, enabled;
    short field06;
    int field08, field0c;
    __declspec(align(16)) hkVector4 minimum, maximum;
    void hkKdTreeCinfo_hkKdTreeCinfo();
};
struct Tree
{
    void* nodes;
    int field04, field08, field0c;
    int* indices;
    int size, extra, root;
    int total() const
    {
        return extra + size;
    }
    void hkKdTree_dtor();
    Tree* Init(TreeInfo*);
};
// hkpWorld::m_broadPhase (World +0x58): an hkpBroadPhase seen through its extents getter (virtual slot 16,
// getExtents(min, max)) with this unit's hkVector4. Not the shared AABB Bounds.
struct BroadPhaseView
{
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void getBounds(hkVector4*, hkVector4*);
};
struct World
{
    int field00, field04, field08, field0c, field10, field14, field18, field1c;
    int field20, field24, field28, field2c, field30, field34, field38, field3c;
    int field40, field44, field48, field4c, field50, field54;
    BroadPhaseView* bounds;
    int field5c, field60, field64, field68, field6c, field70, field74;
    void* context;
};
struct Input
{
    void* objects;
    int count;
};
struct Scratch
{
    void* first;
    void* second;
};
void __cdecl GetAudioPair(Scratch*, int);
void __cdecl FreeBufferPair(Scratch*, int);
void __cdecl hkKdTreeBuildingUtils_completeDistributedBuild(Tree*, int, int*, int*);
struct Counter
{
    int value;
};
struct Semaphore
{
    void* handle;
    Semaphore* hkSemaphore_ctor(int, int);
    void CloseSemaphoreHandle();
    void hkSemaphore_acquire();
};
struct BuildJob
{
    unsigned char type, subtype, cpu;
    unsigned char field03;
    short bytes, affinity;
    int field08, field0c;
    Semaphore* volatile semaphore;
    Counter* counter;
    int field18;
    void* context;
    void* scratchFirst;
    void* scratchSecond;
    void* nodes;
    int root;
    int* volatile first;
    int* second;
    int* indices;
    int totalSize, extra;
    int field44, field48, field4c;
    void* objects;
    int field54, field58, field5c;
};
struct Queue
{
    void hkJobQueue_addJob(BuildJob*, int);
    void hkJobQueue_processAllJobs();
};
struct Workers
{
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void start(Queue*, int);
    virtual void wait();
};
struct TimerRecord
{
    const char* name;
    unsigned int clock;
    int field08;
    const char* object;
};
struct TimerStream
{
    int field00;
    char* current;
    char* begin;
    char* end;
};
extern const char str_LtbuildTreeDistributed[];
extern const char str_Stqueue[];
extern const char str_Ststart[];
extern const char str_StwaitForCompletion[];
extern const char str_StwaitSemaphore[];
extern const char str_StfinishPpu[];
inline void timerEvent(const char* name)
{
    TimerStream* stream = static_cast<TimerStream*>(TlsGetValue(g_pMonitorStream_0126835c));
    TimerRecord* record = reinterpret_cast<TimerRecord*>(stream->current);
    if (stream->current < stream->end)
    {
        record->name = name;
        _ReadWriteBarrier();
        volatile unsigned int tick = (unsigned int)__rdtsc();
        record->clock = tick;
        stream->current = reinterpret_cast<char*>(record) + 12;
    }
}
struct IntBuffer
{
    int* data;
    int capacity;
    void allocate(int count)
    {
        int bytes = count * 4;
        data = static_cast<int*>(reinterpret_cast<hkMemoryAllocator*>(getRouter()->m_temp)->bufAlloc(bytes));
        capacity = bytes / 4;
        if (capacity == 0)
            capacity = 0x80000000;
    }
    void release()
    {
        hkMemoryAllocator* allocator = reinterpret_cast<hkMemoryAllocator*>(getRouter()->m_temp);
        if (capacity >= 0)
            allocator->bufFree(data, (capacity & 0x3fffffff) * 4);
    }
};
__forceinline int* AllocateBufferWithSize(int& bytes, int n)
{
    return static_cast<int*>(reinterpret_cast<IntArrayAllocator*>(getRouter()->m_temp)->allocArray(bytes, n));
}
__forceinline void bufCap(int& cap, int bytes)
{
    cap = bytes / 4;
    if (cap == 0)
        cap = 0x80000000;
}
__forceinline void ReturnMemory(int*& data, int& cap)
{
    reinterpret_cast<IntArrayAllocator*>(getRouter()->m_temp)->freeArray(data, cap);
}
struct Manager
{
    int field00, field04, field08, field0c, field10, field14, field18;
    World* world;
    void hkpKdTreeWorldManager_buildTreeDistributed(Tree**, Input*, Queue*, Workers*);
};
// @fnv 0x00d0a810
// src: XBOX_RETAIL_PDB 0x00d0a810
// pdb: hkpKdTreeWorldManager::buildTreeDistributed | hkpKdTreeWorldManager.obj | retail, string-set bridge, high
// pdb params: tree, collidables, jobQueue, jobThreadPool
// pdb locals: buildJob, cinfo, set
void Manager::hkpKdTreeWorldManager_buildTreeDistributed(Tree** tree, Input* collidables, Queue* jobQueue, Workers* jobThreadPool)
{
    Tree* oldTree = *tree;
    if (oldTree)
    {
        oldTree->hkKdTree_dtor();
        reinterpret_cast<hkMemoryAllocator*>(getRouter()->m_heap)->blockFree(oldTree, 0x50);
    }
    struct Frame
    {
        TreeInfo job;
        BuildJob info;
    } f;
    TreeInfo& job = f.job;
    BuildJob& info = f.info;
    struct Early
    {
        Scratch scratch;
        int secondCap;
        int* secondData;
        int firstCap;
        int secondBytes;
        int firstBytes;
        char* volatile rec30;
    } early;
    struct Tail
    {
        volatile int count;
        Counter* volatile counter;
        int* volatile firstData;
    } tail;
    int count = collidables->count;
    tail.count = count;
    job.hkKdTreeCinfo_hkKdTreeCinfo();
    job.count = count;
    job.enabled = 1;
    world->bounds->getBounds(&job.minimum, &job.maximum);
    void* storage = reinterpret_cast<hkMemoryAllocator*>(getRouter()->m_heap)->blockAlloc(0x50);
    *tree = storage ? static_cast<Tree*>(storage)->Init(&job) : 0;
    Scratch& scratch = early.scratch;
    GetAudioPair(&scratch, count);
    Counter* counter = static_cast<Counter*>(reinterpret_cast<hkMemoryAllocator*>(getRouter()->m_heap)->blockAlloc(16));
    tail.counter = counter;
    counter->value = 4;
    IntArrayAllocator* __restrict firstAllocator = reinterpret_cast<IntArrayAllocator*>(getRouter()->m_temp)->same();
    int* firstData = firstAllocator->allocArray(early.firstBytes, 4);
    tail.firstData = firstData;
    bufCap(early.firstCap, early.firstBytes);
    IntArrayAllocator* __restrict secondAllocator = reinterpret_cast<IntArrayAllocator*>(getRouter()->m_temp)->same();
    early.secondData = secondAllocator->allocArray(early.secondBytes, 4);
    bufCap(early.secondCap, early.secondBytes);
    Semaphore* semaphore;
    storage = reinterpret_cast<hkMemoryAllocator*>(getRouter()->m_heap)->blockAlloc(4);
    if (storage)
        semaphore = static_cast<Semaphore*>(storage)->hkSemaphore_ctor(0, 1000);
    else
        semaphore = 0;
    info.affinity = -1;
    info.semaphore = 0;
    info.first = 0;
    info.field18 = 0;
    info.subtype = 3;
    info.cpu = 1;
    info.counter = counter;
    info.type = 6;
    info.bytes = 0x60;
    info.context = world->context;
    info.objects = collidables->objects;
    info.scratchFirst = scratch.first;
    info.first = firstData;
    info.semaphore = semaphore;
    info.scratchSecond = scratch.second;
    info.second = early.secondData;
    info.indices = (*tree)->indices;
    info.nodes = (*tree)->nodes;
    info.totalSize = (*tree)->total();
    info.root = (*tree)->root;
    info.extra = (*tree)->extra;
    {
        TimerStream* stream = static_cast<TimerStream*>(TlsGetValue(g_pMonitorStream_0126835c));
        TimerRecord* record = reinterpret_cast<TimerRecord*>(stream->current);
        if (stream->current < stream->end)
        {
            record->name = str_LtbuildTreeDistributed;
            record->object = str_Stqueue;
            _ReadWriteBarrier();
            volatile unsigned int tick = (unsigned int)__rdtsc();
            record->clock = tick;
            stream->current = reinterpret_cast<char*>(record) + 16;
        }
    }
    jobQueue->hkJobQueue_addJob(&info, 0);
    timerEvent(str_Ststart);
    jobThreadPool->start(jobQueue, 3);
    jobQueue->hkJobQueue_processAllJobs();
    {
        TimerStream* stream = static_cast<TimerStream*>(TlsGetValue(g_pMonitorStream_0126835c));
        char* cur = stream->current;
        early.rec30 = cur;
        if (cur < stream->end)
        {
            reinterpret_cast<TimerRecord*>(cur)->name = str_StwaitForCompletion;
            _ReadWriteBarrier();
            volatile unsigned int tick = (unsigned int)__rdtsc();
            char* r = early.rec30;
            reinterpret_cast<TimerRecord*>(r)->clock = tick;
            stream->current = r + 12;
        }
    }
    jobThreadPool->wait();
    timerEvent(str_StwaitSemaphore);
    semaphore->hkSemaphore_acquire();
    timerEvent(str_StfinishPpu);
    int count2;
    hkKdTreeBuildingUtils_completeDistributedBuild(*tree, count2 = const_cast<const int&>(tail.count), info.first, info.second);
    timerEvent(str_Lt_01076f38);
    FreeBufferPair(&scratch, count2);
    reinterpret_cast<hkMemoryAllocator*>(getRouter()->m_heap)->blockFree(const_cast<Counter* const&>(tail.counter), 16);
    if (semaphore)
    {
        semaphore->CloseSemaphoreHandle();
        reinterpret_cast<hkMemoryAllocator*>(getRouter()->m_heap)->blockFree(semaphore, 4);
    }
    ReturnMemory(early.secondData, early.secondCap);
    ReturnMemory(const_cast<int*&>(tail.firstData), early.firstCap);
}
